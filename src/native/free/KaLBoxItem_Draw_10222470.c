/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaLBoxItem_Draw_10222470.h"
#include "mojishadow_10129f00.h"

void KaLBoxItem_Draw(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_4;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (mojishadow(param_2, param_3, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), 0, param_4, (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
