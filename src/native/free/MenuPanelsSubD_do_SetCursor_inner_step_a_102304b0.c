/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102304b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_SetCursor_inner_step_a_102304b0.h"

void MenuPanelsSubD_do_SetCursor_inner_step_a(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    sVar1 = xi_ld16(XI_PTR(unsigned char *, param_1) + (8));
      if (sVar1 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
      }
      xi_st16(XI_PTR(unsigned char *, param_1 + 0xc + (uint32_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (27)) * 2), (uint16_t)(sVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (8), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (10), (uint16_t)(0));
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((((uint32_t)((char)((uint16_t)sVar1 >> 8)) & 0xffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffffu)); return;
/* COW_LIFTED END */
}
