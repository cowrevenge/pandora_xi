/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10214470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_h_shared_step_inner_step_a_10214470.h"

void game_call_helper_indirect_h_shared_step_inner_step_a(uint32_t param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    short sVar2;
    int iVar3;
    if (xi_ld8(XI_PTR(unsigned char *, param_1) + (316)) != '\0') {
        iVar3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10 + xi_ld32(XI_PTR(unsigned char *, param_1) + (312)) * 4));
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (312)) == 0) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (378), (uint16_t)(0));
          return;
        }
        sVar1 = xi_ld16(XI_PTR(unsigned char *, iVar3) + (26));
        sVar2 = xi_ld16(XI_PTR(unsigned char *, iVar3) + (18));
        if ((int)(short)(xi_ld16(XI_PTR(unsigned char *, param_1) + (390)) + xi_ld16(XI_PTR(unsigned char *, param_1) + (382))) <=
            (int)((int)(short)(sVar2 + sVar1) + (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (364)))) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (378), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (378)) +
               ((((xi_ld16(XI_PTR(unsigned char *, param_1) + (390)) + xi_ld16(XI_PTR(unsigned char *, param_1) + (382))) -
                 xi_ld16(XI_PTR(unsigned char *, param_1) + (364))) - sVar2) - sVar1)));
          return;
        }
        if ((int)sVar2 < (int)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (346)) + (int)xi_ld16(XI_PTR(unsigned char *, param_1) + (382)))) {
          xi_st16(XI_PTR(unsigned char *, param_1) + (378), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (378)) +
               (xi_ld16(XI_PTR(unsigned char *, param_1) + (346)) - sVar2) + xi_ld16(XI_PTR(unsigned char *, param_1) + (382))));
        }
      }
      return;
/* COW_LIFTED END */
}
