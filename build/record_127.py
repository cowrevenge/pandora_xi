"""PASS 127: record notes/last_pass.json for the harness passes 125b/126/127."""
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402
import build as B                                                # noqa: E402
import glob
import re

v = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
rows = v.get('rows', v)
from collections import Counter
tiers = Counter((r or {}).get('tier') for r in rows.values())
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()

native_entries = 0
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    if not B.classify(open(p, encoding='utf-8', errors='replace').read()):
        native_entries += 1

doc = {
    'class': ('pass 126 made the judge compile set come from the registry instead of the copy set; pass 127 '
              'stopped the object rebind reading `self == 0x34u` as an assignment and iterated the link closure '
              'to a real fixed point (+15 native)'),
    'native_delta': 15,
    'gold_delta': 0,
    'x64_before': 0,
    'x64_after': 0,
    'rows_asked': 318 + 15,
    'units_released': 15,
    'withdrawn': 0,
    'measured': {
        'pass126': ('candidates now come from notes/native_registry.json, not from the files assemble() copied '
                    '(6 of 6 missing symbols were installed units); admitted units are copied into the tree too. '
                    'Controls caught three bugs before shipping: the reference scan read only the extras, so a '
                    'name referenced solely by the row own unit never counted; PNX_CANDIDATES=copied only changed '
                    'the initialisation so OFF equalled ON; and resolving 20,908 paths through '
                    'native_files_for re-walked src/native each time - nine minutes before a chunk rendered.'),
        'pass127': ('the rebind pattern needed `=(?!=)`: if (self == 0x34u) was captured as an assignment and the '
                    'unit refused for a value that was never assigned. The cast half was REJECTED by the shape '
                    'arm (hazard says 1, text has 0) and every row compiles without it, so it was trimmed. The '
                    '18-row class was stale: 15 rows ship with the rule off too (recorded as free), and 3 are '
                    'refused by other mechanisms (literal-target indirect bridge, callee not native yet, callee '
                    'reads/writes machine registers).'),
        'fixed_point': ('link_closure rounds 4 -> 12: eight rows were still error/link_error for one installed '
                        'unit five hops down a caller chain. rounds=4 admitted its caller on the last round and '
                        'never scanned it; the chunk converges at six and all eight became fail.'),
        'prover_race': ('two prover processes sharing build/lift_pnx and the pnx tag booked all fifteen new rows '
                        'as nocompile/compile_blocked; run alone they give real verdicts. The queue and '
                        'single-row experiments now take turns.'),
        'queue': ('the 318-row error+nocompile queue drained through the fixed harness: nocompile>fail 140, '
                  'error>fail 85, error>error 37, nocompile>nocompile 35, nocompile>error 18, plus 3 hang. '
                  'Store now %s.' % dict(tiers.most_common())),
    },
    'findings': ('Three of the four blockers removed today were not unit bugs at all - they were our harness '
                 'condemning rows: a struct tag defined twice in one translation unit (pass 125), a callee copied '
                 'into the tree and never compiled (pass 125b/126), and a fixed point that stopped one hop short '
                 '(pass 127). The unifying shape is a station pre-judging a decision an authority further down '
                 'makes better - here, deciding what to compile from what a COPY happened to include rather than '
                 'from the registry that says what is installed. `error` fell 207 to 55 and `nocompile` 195 to 35 '
                 'across the queue, and judged gold rose to 4,880 in the store / 4,852 on the board.'),
    'choices': ('Kept only the earned half of the pass-127 rule: the regex guard stays, the uint32_t cast and its '
                'hazard are gone because the shipped text never contained the cast and nothing needed it to '
                'compile. Admit-what-is-referenced rather than compile-everything-copied, because a surplus object '
                'is LNK2005 and turns a good verdict into a bad one. Judge runs are serialised on the shared '
                'chunk namespace. judge_native.py is our harness (not a hashed judge file) but it decides '
                'verdicts, so every arm ends with installed-gold no-drift before anything is believed.'),
    'board': {'native': native_entries, 'universe': 21505, 'native_pct': 96.5,
              'judged_gold': 4852, 'dll': 'LINKED (21,961 objects)', 'x64_errors': 0,
              'ptrw_warnings': 0, 'x86_errors': 0, 'units_on_disk': 20923},
    'next': ('Refresh the panel census (it is stale and lied about the pass-127 class), then the named blockers: '
             '137 callee not native yet, 77 callee reads/writes machine registers, 61 guest plumbing left after '
             'rewrite, 58 esp (needs the esp-as-a-value redesign), 33 literal-target indirect bridges, 31 '
             'arity, 16 no cow_fn body, 13 writes to [sp0]. Keep the queue draining: 55 error and 35 nocompile '
             'rows remain.'),
    'recorded_at': time.strftime('%Y-%m-%d %H:%M JST'),
    'recorded_at_commit': sha,
}
json.dump(doc, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=2)
print('last_pass.json written: native %d, store tiers %s' % (native_entries, dict(tiers.most_common(6))))
