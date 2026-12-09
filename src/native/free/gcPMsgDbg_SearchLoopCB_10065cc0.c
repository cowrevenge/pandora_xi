/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_SearchLoopCB_10065cc0.h"

void gcPMsgDbg_SearchLoopCB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    while( 1 ) {
        while (0x7fff < param_3) {
          param_1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
          param_3 = param_3 + -0x8000;
          if (param_1 == 0) {
            return;
          }
        }
        uVar1 = 0x8000U - param_3;
        if ((int)param_4 < (int)(0x8000U - param_3)) {
          uVar1 = param_4;
        }
        puVar3 = (uint32_t)(param_3 + 0xc + param_1);
        puVar4 = param_2;
        for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st32(XI_PTR(unsigned char *, puVar4) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar3) + (0))));
          puVar3 = puVar3 + 4u * (uint32_t)(1);
          puVar4 = puVar4 + 4u * (uint32_t)(1);
        }
        param_4 = param_4 - uVar1;
        for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st8(XI_PTR(unsigned char *, puVar4) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar3) + (0))));
          puVar3 = (uint32_t)((int)puVar3 + 1);
          puVar4 = (uint32_t)((int)puVar4 + 1);
        }
        if (param_4 == 0) break;
        param_1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
        param_2 = (uint32_t)((int)param_2 + uVar1);
        if (param_1 == 0) {
          return;
        }
        param_3 = 0;
      }
      return;
/* COW_LIFTED END */
}
