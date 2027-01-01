/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a_100a2cd0.h"

void recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 72u)));
      if ((((iVar1 != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)) != 0)) && (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (16)))))) &&
         (((param_2 != 0 && (param_3 != (uint32_t)0x0)) && (0 < (int)param_4)))) {
        puVar3 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (16)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)));
        for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
          param_3 = param_3 + 4u * (uint32_t)(1);
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        }
        for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
          xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_3) + (0))));
          param_3 = (uint32_t)((int)param_3 + 1);
          puVar3 = (uint32_t)((int)puVar3 + 1);
        }
      }
      return;
/* COW_LIFTED END */
}
