/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sky_wraps_d3d_state_cache_set_transform_10044230.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void Sky_wraps_d3d_state_cache_set_transform(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KO_MapLocation_fn_1000bd50((*out_ecx), 2, param_1 + 0x90, &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
