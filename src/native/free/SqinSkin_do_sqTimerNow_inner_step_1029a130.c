/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029a130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqinSkin_do_sqTimerNow_inner_step_1029a130.h"

void SqinSkin_do_sqTimerNow_inner_step(uint32_t param_1, uint32_t *out_edx)
{
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    uint32_t puVar4;
    uint32_t puVar5;
    if (param_1 != 0) {
        uVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (36))) + (40)) * 0xc;
        puVar4 = xi_ld32(XI_PTR(unsigned char *, param_1) + (40));
        puVar5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (36))) + (24));
        for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))));
          puVar4 = puVar4 + 4u * (uint32_t)(1);
          puVar5 = puVar5 + 4u * (uint32_t)(1);
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          xi_st8(XI_PTR(unsigned char *, puVar5) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar4) + (0))));
          puVar4 = (uint32_t)((int)puVar4 + 1);
          puVar5 = (uint32_t)((int)puVar5 + 1);
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (44)) != (uint32_t)0x0) {
          puVar4 = xi_ld32(XI_PTR(unsigned char *, param_1) + (44));
          puVar5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (36))) + (32));
          for (uVar1 = uVar1 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
            xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar4) + (0))));
            puVar4 = puVar4 + 4u * (uint32_t)(1);
            puVar5 = puVar5 + 4u * (uint32_t)(1);
          }
          for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
            xi_st8(XI_PTR(unsigned char *, puVar5) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, puVar4) + (0))));
            puVar4 = (uint32_t)((int)puVar4 + 1);
            puVar5 = (uint32_t)((int)puVar5 + 1);
          }
        }
      }
      return;
/* COW_LIFTED END */
}
