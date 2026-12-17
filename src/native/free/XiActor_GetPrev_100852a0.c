/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100852a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_GetPrev_100852a0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void XiActor_GetPrev(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    char cVar2;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 88u)));
      while( 1 ) {
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        cVar2 = CYyObject_IsKindOf(XI_CAST(unsigned char *, in_ecx), 271776016u, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
        if (cVar2 == '\0') break;
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (88));
      }
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
