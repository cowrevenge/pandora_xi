/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldier_bit_math_small_a_101d6e20.h"

void YkSoldier_bit_math_small_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) + -1;
      if (-1 < iVar1) {
        piVar2 = (uint32_t)(param_1 + 8 + iVar1 * 8);
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_2) {
            *out_eax = (uint32_t)(param_1 + 8 + iVar1 * 8); return;
          }
          iVar1 = iVar1 + -1;
          piVar2 = piVar2 + 4u * (uint32_t)(-2);
        } while (-1 < iVar1);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
