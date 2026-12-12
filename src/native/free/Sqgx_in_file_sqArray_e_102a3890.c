/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_in_file_sqArray_e_102a3890.h"

void Sqgx_in_file_sqArray_e(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 36u, 272357164u, 113u);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(0));
      ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102a3aa0u)(iVar1, param_1);
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
