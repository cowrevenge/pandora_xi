/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "buff_window_icon_callback_shared_step_10227930.h"

void buff_window_icon_callback_shared_step(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10227af0u)(xi_ld16(XI_PTR(unsigned char *, param_1 + 0x290 + param_2 * 2)));
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st8(XI_PTR(unsigned char *, iVar1 + 0x268 + param_1), (uint8_t)(1));
      *out_eax = (uint32_t)(iVar1 * 0x10 + 0x68 + param_1); return;
/* COW_LIFTED END */
}
