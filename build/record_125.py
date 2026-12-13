"""PASS 125: record notes/last_pass.json for the tag-collision and link-closure passes."""
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'last_pass.json')
old = json.load(open(P, encoding='utf-8')) if os.path.exists(P) else {}
state = {}
SP = os.path.join(ROOT, 'build', 'regrade_125_state.json')
if os.path.exists(SP):
    st = json.load(open(SP, encoding='utf-8'))
    after = st.get('after', {})
    tiers = {}
    for _e, r in after.items():
        t = (r or {}).get('tier') or 'none'
        tiers[t] = tiers.get(t, 0) + 1
    state = {'rows_regraded': len(st.get('done', [])), 'tiers': tiers,
             'gold_recovered': sorted(e for e, r in after.items() if (r or {}).get('tier') == 'gold')}

sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
doc = {
    'class': ('pass 125 fixed the judge-tree struct tag collision (C2011) and pass 125b fixed the judge tree '
              'copying more than the prover compiled (LNK2019)'),
    'native_delta': 0,
    'gold_delta': (len(state.get('gold_recovered', [])) or None),
    'x64_before': 0,
    'x64_after': 0,
    'rows_asked': state.get('rows_regraded', 0),
    'units_released': 0,
    'withdrawn': 0,
    'measured': {
        'collision': ('the honest census walks the six includes the chunk actually pulls in and their closure: '
                      '54 vendor tags in the translation unit, exactly ONE collision (CowFrameNetClock) - the '
                      'same tag the compiler named. Two earlier scans (layout/*.h = 49, whole vendor tree = 454 '
                      'of 454) were both wrong answers to different questions.'),
        'rule': ('gen_classes emits struct Pnx<Name> for a colliding tag and publishes types/tag_map.json in the '
                 'same run; nativeize.layout_tag() is consulted at all seven `struct %s` sites; _tag_note125 '
                 'records the rename against the finished native AND header text before each return, on both '
                 'paths.'),
        'link_closure': ('assemble() copies the entries, callee_closure AND the include-driven closure; run() '
                         'compiled only callee_closure. link_closure admits a copied unit when the compiled set '
                         'references its exported name and does not define it, iterating to a fixed point; the '
                         'entries own .c stays out because the shim includes it.'),
        'control': ('seven arms PASS for the tag rule (attributable is the strongest: the three units do not '
                    'even render with layout_tag silenced). No-drift for the harness rule: 12 installed gold '
                    're-graded through the changed judge_native.py, 12/12 identical tier/blocks/clean/verified.'),
        'regrade': state or {},
        'layout_gates': 'gate x86 (asserts) ok 0 errors 0 warnings; gate x64 (compiles) ok',
    },
    'findings': (
        'The session did not move judged gold until the harness stopped lying about the rows. Two bugs, both '
        'ours, both invisible to every gate we own: classes.h and the vendor layout headers are compiled in ONE '
        'translation unit only by the judge, so a tag the vendor also declares is a C2011 booked against the row; '
        'and the judge tree copied units through the include closure that the prover then never compiled, so a '
        'call into one linked as LNK2019 and the row was booked error. Our gates compile classes.h alone and '
        'trust the copy set, which is exactly why neither showed up. Re-grading the condemned rows is converting '
        'them into verdicts - the first six gold of the session came out of that queue, and the same 120 rows '
        'moved 27 more to fail.'),
    'choices': (
        'Renamed OUR tag rather than guard it with the vendor include guard: a guard is order dependent and would '
        'leave our units compiling against a DIFFERENT struct in the judge tree than in our own build (our member '
        'names are not the vendor s), which is a divergence only the judge would ever see. Renaming keeps every '
        'unit naming our layout in both worlds, so the compile gate predicts the judge. Added to the compile set '
        'only what the call graph references, because compiling every copied file is wrong the other way (LNK2005 '
        'already defined) - the first version of that rule proved it by turning three LNK2019s into three '
        'LNK2005s. Re-rendered the three affected headers through the station rather than hand editing, so the '
        'installed tree stays producible from the generator.'),
    'next': ('Drain the remaining ~260 error/nocompile rows through the fixed harness. The two buckets still '
             'failing there are the next named targets: 79 `error / link_error` (unresolved externals whose '
             'callee is not an installed native unit at all - the not-native-yet lane at link time) and 23 '
             '`nocompile / compile:C2084` (a function that already has a body: the same copy/compile tension at '
             'compile). Then back to native: 58 esp (needs the esp-as-a-value redesign), 33 literal-target '
             'bridges, 25 guest-plumbing runtime helpers, 22+6 tail register outputs, 16 bridge arity, 16 no '
             'cow_fn body, 13 writes to [sp0].'),
    'board': old.get('board', {}),
    'recorded_at': time.strftime('%Y-%m-%d %H:%M JST'),
    'recorded_at_commit': sha,
}
json.dump(doc, open(P, 'w', encoding='utf-8'), indent=2)
print('notes/last_pass.json written (gold_delta=%s, regraded=%s)'
      % (doc['gold_delta'], doc['rows_asked']))
