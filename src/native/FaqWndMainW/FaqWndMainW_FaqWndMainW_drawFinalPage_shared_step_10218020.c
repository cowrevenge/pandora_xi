/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10218020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"

void FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_esi)
{
*out_esi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t uVar3;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (136));
      uVar3 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (92));
      if (((iVar1 != 0) && (uVar3 != 0)) && (0 < param_2)) {
        iVar2 = uVar3 - (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80));
        if (param_2 <= iVar2) {
          xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)((int)(uVar3 * 100) / iVar2));
          xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)) * -100) / (int)(uVar3 - (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)))));
          return;
        }
        xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)((int)(uVar3 * 100) / param_2));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (80)) * -100) / param_2));
      }
      return;
/* COW_LIFTED END */
}
