/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_wraps_DrawFractionItem1A_1012c030.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"

void FsTextInputDisplay_wraps_DrawFractionItem1A(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, param_2 + 8), param_3 + 9, (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 28u))), param_3 + 9, (pnx_esp - 0x14u), &pnx_callee_ecx), 0u);
      return;
/* COW_LIFTED END */
}
