/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step_100fd370.h"

void YkWndSearchMenu_OnInitialUpdatePrimitive_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 == 0) && (param_1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)), (XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      if ((xi_ld16(XI_PTR(unsigned char *, param_1) + (246618)) == 0) || (999 < xi_ld16(XI_PTR(unsigned char *, param_1) + (246618)))) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
