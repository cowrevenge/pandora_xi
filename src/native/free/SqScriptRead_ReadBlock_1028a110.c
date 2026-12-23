/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "sqIOSwapBytes_10292150.h"

void SqScriptRead_ReadBlock(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t uVar3;
    uint32_t puVar4;
    uint32_t puVar5;
    uVar1 = param_2 * (uint32_t)(uintptr_t)(param_3);
      puVar4 = param_4;
      puVar5 = param_1;
      for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))));
        puVar4 = puVar4 + 4u * (uint32_t)(1);
        puVar5 = puVar5 + 4u * (uint32_t)(1);
      }
      for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar5) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar4) + (0))));
        puVar4 = (uint32_t)((int)puVar4 + 1);
        puVar5 = (uint32_t)((int)puVar5 + 1);
      }
      if (param_5 != 0) {
        (SqNibbleSwap_SwapNibblesXor(param_1, uVar1, param_2, (*out_edx)), 0u);
      }
      iVar2 = (SqScriptRead_ReturnZero(&pnx_callee_eax), 0u);
      if (iVar2 != 0) {
        (sqIOSwapBytes(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_3, (pnx_esp - 0x10u), param_1, param_3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)((uint32_t)((int)param_4 + uVar1)); return;
/* COW_LIFTED END */
}
