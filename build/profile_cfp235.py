"""Pass 235: where does callee_fingerprint_235 actually spend its 0.084 s per row?

Do not optimise by guessing - this file has already been wrong twice about the cost of its own stamp (first the
tree walk, then the reads). Run the shipping function under cProfile over the proven-moved sample and print the
top internal functions, so the next patch targets the real one.
"""
import cProfile
import json
import os
import pstats
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(R, 'tools'))
import judge_native as JN                             # noqa: E402

sus = sorted(json.load(open(os.path.join(R, 'build', 'cfp235.json'), encoding='utf-8'))['suspects'])
sample = sus[:60]
for e in sample:                                     # warm everything the caches can hold
    JN.callee_fingerprint_235(e)
pr = cProfile.Profile()
pr.enable()
for e in sample:
    JN.callee_fingerprint_235(e)
pr.disable()
st = pstats.Stats(pr)
st.sort_stats('cumulative').print_stats(22)
print('caches: text %d digest %d paths %s' % (len(JN._BYTES235), len(JN._HASHES235),
                                              len(JN._unit_paths_235())))
