/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_SubmitFileOrExit_101c5a40.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

void TextInputFiles_SubmitFileOrExit(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)(TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u))), param_2, param_4, param_3, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
      *out_eax = (uint32_t)(-1 < iVar1); return;
/* COW_LIFTED END */
}
