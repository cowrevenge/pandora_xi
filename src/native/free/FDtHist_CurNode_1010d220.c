/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_CurNode_1010d220.h"

void FDtHist_CurNode(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t uVar2;
    uVar2 = (uint32_t)(uintptr_t)((uint32_t)(*(uint16_t *)((char *)(param_1) + 68u)));
      if (uVar2 < (*(uint16_t *)((char *)(param_1) + 42u))) {
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 52u)));
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          piVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (8));
        }
        if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))) + (4))); return;
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
/* COW_LIFTED END */
}
