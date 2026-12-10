/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "word_filter_list_filenames_step_forward_o_shared_step_101be0b0.h"

void word_filter_list_filenames_step_forward_o_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = (uint16_t)param_1;
      if (((0x60 < uVar1) && (uVar1 < 0x7b)) || ((0xff40 < uVar1 && (uVar1 < 0xff5b)))) {
        param_1 = param_1 - 0x20;
      }
      if (((0xdf < uVar1) && (uVar1 < 0xf7)) ||
         (((0xf7 < uVar1 && (uVar1 < 0x100)) || ((0x42f < uVar1 && (uVar1 < 0x450)))))) {
        param_1 = param_1 + 0xffe0;
      }
      if ((0x20 < uVar1) && (uVar1 < 0x7f)) {
        param_1 = param_1 + 0xfee0;
      }
      if ((0xff65 < (uint16_t)param_1) && ((uint16_t)param_1 < 0xff9e)) {
        param_1 = (uint32_t)xi_ld16(XI_PTR(unsigned char *, 0x1035cbdcu + (param_1 & 0xffff) * 2));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
