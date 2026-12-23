/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029b590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqScriptRead_ReadBlock_wrapper_1029b590.h"
#include "SqScriptRead_ReadBlock_1028a110.h"

void SqScriptRead_ReadBlock_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = (SqScriptRead_ReadBlock(in_esi, 4u, 1u, in_eax, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar2 = 2;
      do {
        param_1 = param_1 + 4;
        uVar1 = (SqScriptRead_ReadBlock(param_1, 4, 1, uVar1, 0, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
/* COW_LIFTED END */
}
