/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181a60_10181a60.h"
#include "zone_collision_get_bounds_10168f40.h"

void VCalibrate2_fn_10181a60(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (zone_collision_get_bounds(XI_CAST(unsigned char *, in_ecx), in_edx, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
      return;
/* COW_LIFTED END */
}
