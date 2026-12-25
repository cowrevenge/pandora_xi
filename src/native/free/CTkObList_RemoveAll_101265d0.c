/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101265d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_RemoveAll_101265d0.h"
#include "operator_delete_10311bf0.h"

void CTkObList_RemoveAll(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    uint32_t puVar3;
    int iVar4;
    puVar3 = (uint32_t)(uintptr_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 0u)));
      while (puVar3 != (uint32_t)0x0) {
        puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar3) + (0));
        *out_eax = operator_delete(puVar3, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        puVar3 = puVar1;
      }
    iVar4 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)));
      while (iVar4 != 0) {
        iVar2 = xi_ld32(XI_PTR(unsigned char *, iVar4) + (8));
        *out_eax = operator_delete(iVar4, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        iVar4 = iVar2;
      }
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
