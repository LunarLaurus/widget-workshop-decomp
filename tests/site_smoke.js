'use strict';

// Runs site/main.js against a progress.json with a minimal stand-in for the browser, and prints a JSON summary of
// what it drew. usage: node tests/site_smoke.js PROGRESS_JSON
const fs = require('fs');
const path = require('path');

function node(tag) {
  return {
    tag, children: [], className: '', style: {}, hidden: false, textContent: '',
    appendChild(child) { this.children.push(child); return child; },
  };
}

const byId = {};
['summary', 'bands', 'flags', 'regions', 'map', 'map-caption', 'meta', 'error'].forEach((id) => { byId[id] = node(id); });
byId.map.width = 960;
byId.map.height = 200;
const fills = [];
byId.map.getContext = () => ({ clearRect() {}, fillRect() { fills.push(1); }, set fillStyle(_) {} });
const tbody = node('tbody');
byId.bands.querySelector = () => tbody;

global.document = {
  createElement: node,
  createTextNode: (text) => ({ textContent: text }),
  getElementById: (id) => byId[id],
  querySelector: () => tbody,
};
global.window = { matchMedia: () => ({ matches: false }) };

const data = JSON.parse(fs.readFileSync(process.argv[2], 'utf8'));
const requested = [];
global.fetch = (url) => {
  requested.push(url);
  return Promise.resolve({ ok: true, status: 200, json: () => Promise.resolve(data) });
};

require(path.join(__dirname, '..', 'site', 'main.js'));

setTimeout(() => {
  console.log(JSON.stringify({
    requested,
    tiles: byId.summary.children.length,
    firstTile: byId.summary.children[0] && byId.summary.children[0].children[0].textContent,
    bandRows: tbody.children.length,
    flagItems: byId.flags.children.length,
    regionNodes: byId.regions.children.length,
    mapCells: fills.length,
    caption: byId['map-caption'].textContent,
    meta: byId.meta.textContent,
    error: byId.error.hidden ? '' : byId.error.textContent,
  }));
}, 50);
