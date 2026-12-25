/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_RemoveAll_10269b20.h"
#include "operator_delete_10311bf0.h"

void CBaseList_RemoveAll(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)));
      while (iVar2 != 0) {
        iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar2) + (4));
        operator_delete(iVar2, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        iVar2 = iVar1;
      }
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
