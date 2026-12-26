/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyObject_Init_10039440.h"

void CYyObject_Init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (*out_ecx);
*out_ecx = 8u;
*out_eax = 0u;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a9f8u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      puVar2 = param_1 + 4u * (uint32_t)(3);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (4), (uint8_t)(1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
