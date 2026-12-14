"""PASS 132: fold the findings into notes/last_pass.json (class + measured + next + board), nothing else.

Same shape as build/record_130.py, and the same discipline: it reads the board numbers from the README the
status tool just wrote (build/record_pass_82.board_from_readme) rather than restating them by hand, so the
json cannot disagree with the board.
"""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()

d['class'] = ('pass 132 removed the miner\'s flat 0x20000 member-offset ceiling (a FAR offset is now believed '
              'when >=2 distinct units touch it, under a 0x400000 ceiling) which was why whole classes looked '
              'untyped, and renamed the vendor-branded class CowFrameNetClock to FrameNetClock with a guard '
              'that refuses a branded class ever coming back; pass 130 established the rt_call_indirect class '
              'is a missing shim-hoisting path')
d['native_delta'] = 4
d['gold_delta'] = 0
d['measured']['pass132'] = (
    'typing: `offset 0x.. not typed` was the ONLY blocker for 63 of 582 live panel rows (KO 39 mentions, '
    'CTkMsgWinData 24) and the cause was tools/mine_fields.py refusing off > 0x20000 in both discovery loops - '
    'so the field never entered fields.csv at all (worse than an unknown, which is at least listed). Rule: a '
    'FAR offset needs >=2 distinct citing units and stays under 0x400000; admitted 27 fields on 4 classes, '
    'rejected 134 printed not hidden; PS2 DWARF sizes were the tempting second gate and were REJECTED as a '
    'gate because they are the console layout (choice + reason in docs/WORKLOG.md). Station-level A/B in two '
    'processes: ships 4 ON, 0 OFF, all four refused OFF for a `not typed` reason, 0 free ships. no-drift: the '
    'same 15 installed units move with the typing files at HEAD, so the drift is pre-existing callee '
    'resolution, not this rule; none is judged gold. naming: class_source said vendor:structs.h - the game '
    'class table (oracle.jsonl) has 0 classes beginning Cow and 0 beginning cow_, names_lookup has 0 rows '
    'matching netclock and PS2 DWARF 0 like it, so the prefix was the disassembly project brand, never a game '
    'name. Renamed to FrameNetClock on our side only, and three sites in nativeize (layout_tag, _hand_type_of, '
    'hand_cross_model) that compared class names as strings now ask one authority typed_class_name(); '
    'tag_map.json is back to {} because the pass-125 C2011 collision was between our struct and the '
    'vendor-branded one. NAME_FLAGS.md row 14.')
d['next'] = ('Continue step 1 in the typing lane (priced by build/price_132b.py): (a) mine units whose `self` '
             'is the thiscall PARAMETER and never assigned - 85 units, 25 new (class,offset) rows on 17 '
             'classes; mine_unit returns None for them today, which is the 5,949 `class_but_no_self_fields`; '
             '(b) 28 rows over 21 classes blocked by `class X not typed` with ZERO fields.csv rows (CEnv, '
             'YyMcb, POL, the menu_* family); (c) rows whose offset is in fields.csv but dropped from the '
             'struct as a genuine overlap (YmScheduler +0x42 inside field_0x40) - needs a second width '
             'observation, not a guess. Then shim hoisting for rt_call_indirect(g, <expr>) (20 rows) and '
             'rt_cpuid (27), 58 esp (esp-as-a-value redesign), 34 indirect-bridge targets, 31 arity, 16 '
             'no-cow_fn. Judge queue: ~9,300 installed rows never judged; grade certified gold one row per '
             'chunk (JNCHUNK=1, the poison control cross-talks in a multi-row chunk).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json: class=%s...' % d['class'][:60])
print('board:', json.dumps(d['board'])[:300])
