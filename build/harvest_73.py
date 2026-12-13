"""Pass 73 producer: release the rows whose blocker was the guest vector register file.

build/patch_veclocals_73.py stopped tools/nativeize.py refusing a unit that uses g->mm / g->xmm. The lifts never
inline a vector instruction - they call one helper per instruction over the register file (runtime/simd.h), and
those helpers are plain C on VALUES, so what a native unit lacked was the FILE, not the semantics. The pass makes
pnx_mm[8] / pnx_xmm[8] locals of the unit, renames the three vector memory forms the accessor path does not know
to the generated pnx_ld*/pnx_st*, and includes src/native/include/pnx_simd.h, which tools/gen_pnx_simd.py renders
from the vendor header read-only. A BARE (unsubscripted) register still refuses by name, so the model cannot
half-cover a unit.

build/control_veclocals_73.py passed all seven arms: 180 rows carry the clause and 177 ship; attributable 40 of
40 sampled shipping rows need the rule and none shipped without it; shape 20 bodies with no defect; predicate
3 of 3 on MUTATED REAL units (a hand-written fixture is refused for having no adapter block, which measures the
fixture, not the rule); can-fail 400 vector-free units byte-identical; no-drift 40 installed gold units
byte-identical; compile 16 clean at both widths.

This reuses the pass-66 producer verbatim and changes only the selection and the durable file names: ask the
census rows whose sentence names the SIMD mechanism, install what the generator ships, gate each new unit with
the classifier and a compile at both widths, withdraw and list a compile failure to notes/PASS73_LISTED.csv
with the vendor lift as its reference.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                          # noqa: E402

H66.SELECT = ('SIMD state not modelled',)
H66.REL = os.path.join(ROOT, 'build', 'released_73.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_73.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS73_LISTED.csv')

if __name__ == '__main__':
    sys.exit(H66.main())
