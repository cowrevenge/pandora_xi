/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f47c8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_ctor_102f47c8.h"

void CD3DXText_ctor(uint32_t param_1, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = in_ecx;
*out_edx = 0u;
*out_eax = (uint32_t)(param_1);
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      puVar1 = param_1 + 4u * (uint32_t)(0xc);
      iVar2 = 8;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (-32), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (168), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
