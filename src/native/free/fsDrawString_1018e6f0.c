/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fsDrawString_1018e6f0.h"

void fsDrawString(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103368c4u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (96), (uint8_t)(0));
      puVar2 = param_1;
      for (iVar1 = 0x14; puVar2 = puVar2 + 4u * (uint32_t)(1), iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (84), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
