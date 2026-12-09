/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017af30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_a_1017af30.h"

void VCalibrate2_es_anmo_inner_step_a(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t piVar2;
    int iVar3;
    int iVar4;
    piVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 48u)));
      if ((piVar2 != (uint32_t)0x0) && (iVar3 = 0, ((int32_t)(0) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 44u)))))) {
        do {
          iVar4 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
          piVar2 = piVar2 + 4u * (uint32_t)(1);
          piVar1 = piVar2;
          if (0 < iVar4) {
            do {
              piVar2 = piVar1 + 4u * (uint32_t)(1);
              iVar4 = iVar4 + -1;
              xi_st32(XI_PTR(unsigned char *, piVar1) + (0), (uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 40u)) + xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) * 0x16c));
              piVar1 = piVar2;
            } while (iVar4 != 0);
          }
          iVar3 = iVar3 + 1;
        } while (((int32_t)(iVar3) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 44u)))));
      }
      return;
/* COW_LIFTED END */
}
