/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_Back_1010d250.h"

void FDtHist_Back(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint16_t uVar2;
    uint32_t uVar3;
    uint32_t pcVar4;
    uVar2 = (uint32_t)(uintptr_t)((*(uint16_t *)((char *)(param_1) + 68u)));
      if (uVar2 != 0) {
        while( 1 ) {
          uVar2 = uVar2 - 1;
          *(uint16_t *)((char *)(param_1) + 68u) = (uint16_t)(uVar2);
;
          uVar3 = (uint32_t)uVar2;
          if ((*(uint16_t *)((char *)(param_1) + 42u)) <= uVar3) break;
    puVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 52u)));
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            puVar1 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (8));
          }
          pcVar4 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, puVar1) + (0));
          if (((pcVar4 == (uint32_t)0x0) || (xi_ld8(XI_PTR(unsigned char *, pcVar4) + (0)) == '\0')) || (uVar2 == 0)) goto L_1010d295;
        }
        pcVar4 = (uint32_t)0x0;
    L_1010d295:
        *(uint16_t *)((char *)(param_1) + 72u) = (uint16_t)(0);
;
        *(uint16_t *)((char *)(param_1) + 70u) = (uint16_t)(0);
;
        if (pcVar4 != (uint32_t)0x0) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, pcVar4) + (4))); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
