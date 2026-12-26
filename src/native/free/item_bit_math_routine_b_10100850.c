/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_routine_b_10100850.h"

void item_bit_math_routine_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_1;
*out_eax = param_2;
*out_ecx = param_3;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    int iVar3;
    int iVar4;
    xi_st32(XI_PTR(unsigned char *, param_1) + (516), (uint32_t)(param_2));
      iVar4 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (520))))) {
        piVar2 = (uint32_t)(param_1 + 0x210);
        iVar3 = param_4;
        do {
          iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
          param_4 = iVar3;
          if (param_3 < iVar1) {
            param_4 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (4));
            xi_st32(XI_PTR(unsigned char *, piVar2) + (0), (uint32_t)(param_3));
            xi_st32(XI_PTR(unsigned char *, piVar2) + (4), (uint32_t)(iVar3));
            param_3 = iVar1;
          }
          iVar4 = iVar4 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(2);
          iVar3 = param_4;
        } while (((int32_t)(iVar4) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (520)))));
      }
      xi_st32(XI_PTR(unsigned char *, param_1 + 0x210 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (520)) * 8), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1 + 0x214 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (520)) * 8), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (520), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (520)) + 1));
      return;
/* COW_LIFTED END */
}
