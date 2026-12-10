/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetElem_shared_step_10022340.h"
#include "CXiSkeletonActor_GetElem_shared_step_inner_step_10022320.h"

void CXiSkeletonActor_GetElem_shared_step(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = CXiSkeletonActor_GetElem_shared_step_inner_step(in_eax);
      if (iVar2 < 0) {
        *out_eax = (uint32_t)('\0'); return;
      }
      cVar1 = xi_ld8(XI_PTR(unsigned char *, iVar2 + 0x1c + in_ecx));
      if (cVar1 == -1) {
        *out_eax = (uint32_t)('\0'); return;
      }
      *out_eax = (uint32_t)(cVar1); return;
/* COW_LIFTED END */
}
