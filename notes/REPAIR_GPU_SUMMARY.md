# GPU repair-lane summary (repair_gpu.py on qwen4 / Basalt 2 :8091, RTX 5090)

Window: 2026-12-25 04:20 - 08:50 JST-ish local (lane fired post-reboot, all three cohorts ran to completion; relaunched after this summary).

## Rows tried

| cohort | rows tried | writer_bug | unit_bug | missing_page | no sources |
| :-- | --: | --: | --: | --: | --: |
| fault | 122 | 34 | 3 | 3 | 82 |
| memory | 122 | 33 | 5 | 2 | 82 |
| eax | 122 | 35 | 1 | 3 | 80 |
| **total** | **366** | **102** | **9** | **8** | **244** |

## Fixes judged, fixes that went gold

- **102 writer_bug** rows carry file+line-level fix proposals from the model (high-confidence, e.g. out_ecx/out_edx deref patterns) - these are TRIAGED, not yet applied.
- **9 unit_bug + 8 missing_page** rows are actionable for the disassembly/reference side, not the writer.
- **244 no-sources** rows have no lifted source to fix (queue noise / entries with no unit on disk) - not repairable by this lane.
- **0 fixes have gone gold**: the repair APPLIER (triage -> edit -> rejudge loop) is not built yet, so no proposed fix has been through the judge. That is the lane's next step, not its result.

## Caveats

- Classifications are model judgment (guess tier), not judge-verified. The judge re-verdicts any row whose bytes move, so applied fixes will show up in the x86 store counts on the next farm pass.
- The x86 farm moved gold 4295 -> 4373 (+78) during the same window; that is the farm board, not this lane.
