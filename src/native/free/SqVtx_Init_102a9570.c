/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_Init_102a9570.h"

void SqVtx_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
*out_edx = param_1;
*out_ebx = 0u;
*out_eax = 0u;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    iVar1 = 0;
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10001));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x102a95b0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x102a95c0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x102a96e0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      puVar2 = param_1 + 4u * (uint32_t)(0x15);
      do {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (-60), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1 + iVar1 + 0x48), (uint8_t)(0));
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      } while (iVar1 < 0xc);
      return;
/* COW_LIFTED END */
}
