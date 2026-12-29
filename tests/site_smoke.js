'use strict';

// Runs site/main.js against a progress.json with a minimal stand-in for the browser, and prints a JSON summary of
// what it drew. usage: node tests/site_smoke.js PROGRESS_JSON
const fs = require('fs');
const path = require('path');

function node(tag) {
  return {
    tag, children: [], className: '', style: {}, hidden: false, value: '', text: '', listeners: {}, attributes: {},
    get textContent() { return this.text + this.children.map((child) => child.textContent).join(''); },
    set textContent(value) { this.text = value; this.children = []; },
    appendChild(child) { this.children.push(child); return child; },
    addEventListener(name, run) { this.listeners[name] = run; },
    setAttribute(name, value) { this.attributes[name] = value; },
    focus() {},
    showModal() { this.open = true; },
    close() { this.open = false; this.listeners.close(); },
  };
}

// Every id and table of the real page, so that an id the script needs and the page lacks fails here.
const html = fs.readFileSync(path.join(__dirname, '..', 'site', 'index.html'), 'utf8');
const byId = {};
const tbody = {};
for (const match of html.matchAll(/<(\w+)[^>]*\bid="([^"]+)"([^>]*)>/g)) {
  byId[match[2]] = node(match[1]);
  byId[match[2]].hidden = /\bhidden\b/.test(match[3]);
  if (match[1] === 'table') { tbody[`#${match[2]} tbody`] = node('tbody'); }
}
byId.repo.href = 'https://example.invalid/repo';
byId.map.width = 960;
byId.map.height = 200;
const fills = [];
byId.map.getContext = () => ({ clearRect() {}, fillRect() { fills.push(1); }, set fillStyle(_) {} });

global.document = {
  createElement: node,
  createTextNode: (text) => ({ textContent: text }),
  getElementById: (id) => byId[id] || null,
  querySelector: (selector) => tbody[selector] || null,
};
global.window = {
  matchMedia: () => ({ matches: false }),
  location: { hash: '', pathname: '/' },
  history: { replaceState(_, __, url) { global.window.lastUrl = url; } },
};

const data = JSON.parse(fs.readFileSync(process.argv[2], 'utf8'));
const requested = [];
global.fetch = (url) => {
  requested.push(url);
  return Promise.resolve({ ok: true, status: 200, json: () => Promise.resolve(data) });
};

// Run as the browser runs it: with no `module`, the script loads the report itself.
new Function('module', fs.readFileSync(path.join(__dirname, '..', 'site', 'main.js'), 'utf8'))(undefined);

// Opens the first block and searches for its last function, as a visitor would.
function visit() {
  const groups = byId.files.children;
  const blocks = groups.flatMap((group) => group.children[1].children);
  if (!blocks.length) { return { files: 0 }; }
  blocks[0].listeners.click();
  const rows = tbody['#file-functions tbody'].children;
  const drew = { files: blocks.length, opened: byId['file-name'].textContent, url: global.window.lastUrl, rows: rows.length };
  drew.links = rows.flatMap((row) => row.children[2].children).map((n) => n.href).filter(Boolean);
  const address = rows[rows.length - 1].children[0].textContent;
  byId['file-close'].listeners.click();
  drew.closed = !byId.file.open;
  byId.find.value = address.toUpperCase();
  byId.find.listeners.input();
  drew.shown = blocks.filter((block) => !block.hidden).length;
  drew.found = byId.found.textContent;
  return drew;
}

setTimeout(() => {
  console.log(JSON.stringify({
    requested,
    tiles: byId.summary.children.length,
    firstTile: byId.summary.children[0] && byId.summary.children[0].children[0].textContent,
    bandRows: tbody['#bands tbody'].children.length,
    flagItems: byId.flags.children.length,
    mapCells: fills.length,
    caption: byId['map-caption'].textContent,
    meta: byId.meta.textContent,
    parts: tbody['#parts tbody'].children.length,
    counting: byId.counting.textContent,
    help: byId.help.children.map((item) => item.children[0].textContent),
    documents: byId.documents.children.filter((n) => n.href).map((n) => n.href),
    historyLine: byId['history-line'].attributes.d || '',
    hidden: Object.keys(byId).filter((id) => byId[id].hidden),
    visit: byId.error.hidden ? visit() : null,
    error: byId.error.hidden ? '' : byId.error.textContent,
  }));
}, 50);
