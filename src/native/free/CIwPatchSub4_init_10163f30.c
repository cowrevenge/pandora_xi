/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10163f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwPatchSub4_init_10163f30.h"

void CIwPatchSub4_init(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_edx = (*out_ecx);
*out_esi = 0u;
*out_ecx = 64u;
*out_eax = 0u;
*out_eax = (uint32_t)(0x0u);
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      puVar2 = (uint32_t)(param_1 + 0x30);
      for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (304), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (308), (uint32_t)(0x1e));
      return;
/* COW_LIFTED END */
}
