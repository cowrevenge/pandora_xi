/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditor_ctor_101a6100.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void FsMacroEditor_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 1) {
        *out_eax = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627acu))) + (8)), 0, (*out_edx), &pnx_callee_edx), 0u);
      }
      else if (param_1 == 2) {
        *out_eax = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106627b0u))) + (8)), 0, (*out_edx), &pnx_callee_edx), 0u);
        return;
      }
      return;
/* COW_LIFTED END */
}
