/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqimImageSGI_a_inner_step_102a8b00.h"

void game_in_file_sqimImageSGI_a_inner_step(uint32_t param_1, uint32_t param_2)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint8_t uVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    uint32_t puVar5;
    puVar5 = param_1;
      for (; param_2 != 0; param_2 = param_2 + -1) {
        uVar2 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
        puVar1 = (uint32_t)((int)param_1 + 1);
        puVar3 = (uint32_t)((int)param_1 + 2);
        puVar4 = (uint32_t)((int)param_1 + 3);
        param_1 = param_1 + 4u * (uint32_t)(1);
        xi_st32(XI_PTR(unsigned char *, puVar5) + (0), (uint32_t)((((uint32_t)((((uint32_t)((((uint32_t)(uVar2) & 0xffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar1) + (0))) & 0xffu))) & 0xffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar3) + (0))) & 0xffu))) & 0xffffffu) << 8 | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, puVar4) + (0))) & 0xffu))));
        puVar5 = puVar5 + 4u * (uint32_t)(1);
      }
      return;
/* COW_LIFTED END */
}
