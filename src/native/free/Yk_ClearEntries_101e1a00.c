/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Yk_ClearEntries_101e1a00.h"

void Yk_ClearEntries(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    int iVar3;
    uint32_t puVar4;
    uint32_t puVar5;
    puVar4 = param_1 + 4u * (uint32_t)(1);
      iVar3 = 10;
      puVar2 = param_1 + 4u * (uint32_t)(2);
      do {
        xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(0));
        puVar5 = puVar2;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(0));
          puVar5 = puVar5 + 4u * (uint32_t)(1);
        }
        xi_st32(XI_PTR(unsigned char *, puVar2) + (28), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(0));
        puVar4 = puVar4 + 4u * (uint32_t)(9);
        iVar3 = iVar3 + -1;
        puVar5 = puVar2;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(0));
          puVar5 = puVar5 + 4u * (uint32_t)(1);
        }
        puVar2 = puVar2 + 4u * (uint32_t)(9);
      } while (iVar3 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
