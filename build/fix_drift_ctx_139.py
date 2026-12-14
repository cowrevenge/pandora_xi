"""PASS 139: the drift instruments called P52.ctx() ONCE at import and then reused that `layout` object
across the artefact swap, so the station kept reading the pre-swap layout_index and the arm reported a
comfortable zero. ctx() re-reads types/layout_index.json, so it must be called AFTER each generation."""
import io
import py_compile

PAIRS = {
    'build/drift_report_139.py': [
        ("""    out = {}
    C._gen(hdr_variant == 'on')
    for e, (cls, path) in sorted(inst.items()):""",
         """    out = {}
    C._gen(hdr_variant == 'on')
    # ctx() re-reads types/layout_index.json, so it must run AFTER the swap; reusing the layout object
    # loaded before it is what made the first cut blind (it reported 0 of 495 on a sabotage that moved units)
    global layout, names, oracle
    layout, names, oracle = P52.ctx()
    for e, (cls, path) in sorted(inst.items()):"""),
    ],
    'build/drift_control_139.py': [
        ("""def render_all(mutate=None):
    C._gen(True)
    if mutate:
        mutate()
    out = {}""",
         """def render_all(mutate=None):
    C._gen(True)
    if mutate:
        mutate()
    # re-read the artefacts AFTER they were swapped, or the sabotage never reaches the station
    global layout, names, oracle
    layout, names, oracle = P52.ctx()
    out = {}"""),
    ],
}

for path, subs in PAIRS.items():
    text = io.open(path, encoding='utf-8').read()
    for before, after in subs:
        n = text.count(before)
        if n != 1:
            raise SystemExit('%s: anchor found %d times, expected 1\n%s' % (path, n, before[:80]))
        text = text.replace(before, after)
    if 'global layout, names, oracle' not in text:
        raise SystemExit('%s: the fix is not in the file' % path)
    io.open(path, 'w', encoding='utf-8', newline='').write(text)
    py_compile.compile(path, doraise=True)
    print('patched %s (py_compile ok)' % path)
