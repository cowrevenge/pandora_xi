/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeleton_CountAnimChannels_1027cc90.h"

void sqskSkeleton_CountAnimChannels(uint32_t param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 0;
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(0);
;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (40))))) {
        iVar1 = 0;
        do {
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1 + 0x84 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)))) != 0) {
            *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 0u)) + 1);
;
          }
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1 + 0x88 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)))) != 0) {
            *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_3) + 0u)) + 1);
;
          }
          if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1 + 0x8c + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (36)))) != 0) {
            *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_4) + 0u)) + 1);
;
          }
          iVar2 = iVar2 + 1;
          iVar1 = iVar1 + 0x9c;
        } while (((int32_t)(iVar2) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (40)))));
      }
      return;
/* COW_LIFTED END */
}
