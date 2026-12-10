/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101de080_101de080.h"

void menu_itemctrl_fn_101de080(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    if (((((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) == 0) || ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (16)) == '\0')) ||
          (sVar1 = (int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (18)), sVar1 < 0)) || (((int16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (4))) <= (int16_t)(sVar1)))) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + 0x48 + sVar1 * 0x54))); return;
/* COW_LIFTED END */
}
