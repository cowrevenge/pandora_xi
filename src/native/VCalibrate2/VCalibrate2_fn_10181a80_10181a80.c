/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181a80_10181a80.h"
#include "zone_collision_get_bounds_10168f40.h"

void VCalibrate2_fn_10181a80(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (zone_collision_get_bounds(XI_CAST(unsigned char *, (*out_ecx)), in_eax, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
      return;
/* COW_LIFTED END */
}
