/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a3e20_102a3e20.h"

void fn_102a3e20(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
*out_edx = param_1;
*out_ecx = 12u;
*out_eax = 0u;
*out_edi = (*out_edx);
*out_eax = (uint32_t)(0x0u);
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = param_1;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x50008));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102a3ed0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102a3ee0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102a3f10u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0x102a42d0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0x102a45b0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
