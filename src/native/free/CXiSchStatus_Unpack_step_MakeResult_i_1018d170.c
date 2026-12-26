/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_Unpack_step_MakeResult_i_1018d170.h"
#include "CXiMainToCalc_MakeResult_i_1018d130.h"

void CXiSchStatus_Unpack_step_MakeResult_i(uint32_t *param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 24u)));
      if (iVar1 == 1) {
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 36u)));
      }
      (CXiMainToCalc_MakeResult_i(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), iVar1, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_edi, &pnx_callee_esi), 0u);
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)));
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 4u)));
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 8u)));
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 20u)));
;
      *(uint16_t *)((char *)(param_1) + 28u) = (uint16_t)((short)iVar1);
;
      *(uint16_t *)((char *)(param_1) + 30u) = (uint16_t)(uintptr_t)((*(uint16_t *)((char *)(param_2) + 24u)));
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 12u)));
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 16u)));
;
      return;
/* COW_LIFTED END */
}
