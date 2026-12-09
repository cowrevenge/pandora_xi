/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fe70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_displayText_shared_step_1018fe70.h"

void XiTextInputContext_displayText_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((param_1 == (uint32_t)0x0) || (param_2 == (uint32_t)0x0)) {
        *out_eax = (uint32_t)(1); return;
      }
      if ((int)param_3 < 0) {
        *out_eax = (uint32_t)(2); return;
      }
      for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        param_1 = param_1 + 4u * (uint32_t)(1);
      }
      for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = (uint32_t)((int)param_2 + 1);
        param_1 = (uint32_t)((int)param_1 + 1);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
