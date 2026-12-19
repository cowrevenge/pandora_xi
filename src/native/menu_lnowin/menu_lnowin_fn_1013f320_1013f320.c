/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_fn_1013f320_1013f320.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void menu_lnowin_fn_1013f320(uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578214u))) + (8)), 0, (*out_edx), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
