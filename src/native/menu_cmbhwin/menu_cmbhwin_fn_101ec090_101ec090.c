/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cmbhwin_fn_101ec090_101ec090.h"

void menu_cmbhwin_fn_101ec090(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (*out_edx)) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)(param_2));
      return;
/* COW_LIFTED END */
}
