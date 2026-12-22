'use strict';

// Draws the progress page from progress.json. It makes no other request and builds every element with textContent,
// so nothing in the data can become markup.
(function () {
  var CELL = 4096;

  function el(tag, text, className) {
    var node = document.createElement(tag);
    if (text !== undefined && text !== null) { node.textContent = String(text); }
    if (className) { node.className = className; }
    return node;
  }

  function number(n) { return Number(n).toLocaleString('en-GB'); }
  function percent(x) { return Number(x).toFixed(2) + '%'; }

  function tile(value, label) {
    var box = el('div', null, 'tile');
    box.appendChild(el('div', value, 'value'));
    box.appendChild(el('div', label, 'label'));
    return box;
  }

  function renderSummary(data) {
    var o = data.overall;
    var target = document.getElementById('summary');
    target.appendChild(tile(percent(o.matched_pct_bytes), 'of the program\'s code matched, by bytes'));
    target.appendChild(tile(number(o.matched) + ' of ' + number(o.program_functions),
      'functions matched (' + percent(o.matched_pct_functions) + ')'));
    target.appendChild(tile(number(o.matched_bytes) + ' of ' + number(o.program_bytes), 'bytes matched'));
  }

  function renderBands(data) {
    var body = document.querySelector('#bands tbody');
    data.bands.forEach(function (band) {
      var row = el('tr');
      row.appendChild(el('td', band.label));
      row.appendChild(el('td', number(band.matched), 'num'));
      row.appendChild(el('td', number(band.total), 'num'));
      var cell = el('td');
      var bar = el('div', null, 'bar');
      var fill = el('span');
      fill.style.width = (band.total ? (100 * band.matched / band.total) : 0) + '%';
      bar.appendChild(fill);
      cell.appendChild(bar);
      row.appendChild(cell);
      body.appendChild(row);
    });
  }

  function renderFlags(data) {
    var list = document.getElementById('flags');
    data.flags.forEach(function (item) {
      var li = el('li');
      li.appendChild(el('code', item.flags));
      li.appendChild(document.createTextNode(': ' + number(item.count) + ' functions'));
      list.appendChild(li);
    });
  }

  function renderRegions(data) {
    var r = data.regions;
    var section = document.getElementById('regions');
    section.appendChild(el('h2', 'What is not counted'));
    section.appendChild(el('p', 'The Borland run-time library (' + number(r.library.functions) + ' functions) and ' +
      'the import thunks (' + number(r.thunks.functions) + ' functions) are not the program\'s own code, so they ' +
      'are left out of the ' +
      'totals above. The program\'s own code is ' + number(r.program.functions) + ' functions.'));
  }

  function renderMap(data) {
    var canvas = document.getElementById('map');
    var context = canvas.getContext('2d');
    var start = data.regions.program.start;
    var cells = Math.ceil((data.regions.program.end - start) / CELL);
    var filled = new Array(cells).fill(0);
    data.ranges.forEach(function (range) {
      var from = range[0] - start;
      var to = from + range[1];
      for (var at = from; at < to;) {
        var index = Math.floor(at / CELL);
        var next = Math.min(to, (index + 1) * CELL);
        if (index >= 0 && index < cells) { filled[index] += next - at; }
        at = next;
      }
    });
    var columns = 54;
    var rows = Math.ceil(cells / columns);
    var width = canvas.width / columns;
    var height = canvas.height / rows;
    var dark = window.matchMedia && window.matchMedia('(prefers-color-scheme: dark)').matches;
    context.clearRect(0, 0, canvas.width, canvas.height);
    for (var i = 0; i < cells; i += 1) {
      var share = Math.min(1, filled[i] / CELL);
      var x = (i % columns) * width;
      var y = Math.floor(i / columns) * height;
      context.fillStyle = dark ? '#2b2c28' : '#ebe8de';
      context.fillRect(x + 1, y + 1, width - 2, height - 2);
      if (filled[i] > 0) {
        // Even one matched function must be visible, so the least shade is not the background.
        var alpha = 0.35 + 0.65 * Math.sqrt(share);
        context.fillStyle = 'rgba(' + (dark ? '92,196,168' : '31,111,92') + ',' + alpha + ')';
        context.fillRect(x + 1, y + 1, width - 2, height - 2);
      }
    }
    var touched = filled.filter(function (value) { return value > 0; }).length;
    document.getElementById('map-caption').textContent = number(touched) + ' of ' + number(cells) +
      ' cells hold at least one matched function.';
  }

  function renderMeta(data) {
    var parts = [];
    if (data.commit) { parts.push('commit ' + data.commit); }
    if (data.generated) { parts.push('generated ' + data.generated); }
    document.getElementById('meta').textContent = parts.join(', ');
  }

  function show(message) {
    var node = document.getElementById('error');
    node.textContent = message;
    node.hidden = false;
  }

  fetch('progress.json')
    .then(function (response) {
      if (!response.ok) { throw new Error('progress.json returned ' + response.status); }
      return response.json();
    })
    .then(function (data) {
      renderSummary(data);
      renderBands(data);
      renderFlags(data);
      renderRegions(data);
      renderMap(data);
      renderMeta(data);
    })
    .catch(function (error) { show('Could not load the progress data: ' + error.message); });
}());
