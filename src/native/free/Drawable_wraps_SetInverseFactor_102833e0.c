/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102833e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#include "SqgxContext_SetInverseFactor_10283f40.h"

void Drawable_wraps_SetInverseFactor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
*out_edx = param_2;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1908), (uint32_t)(param_3));
      (SqgxContext_SetInverseFactor((*out_edx), (*out_edx), pnx_callee_st, &pnx_callee_top, 0u), 0u);
      XI_GLOBAL(uint32_t, 0x109a2720u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
