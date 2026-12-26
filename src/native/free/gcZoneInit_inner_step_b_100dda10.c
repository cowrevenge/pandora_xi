/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dda10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneInit_inner_step_b_100dda10.h"

void gcZoneInit_inner_step_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
*out_edx = param_1;
*out_ecx = 12u;
*out_eax = 0u;
*out_edi = (*out_edx);
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_4);   /* what the guest left in the rest of eax when it wrote only the low part */
    int iVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    puVar3 = param_1;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      puVar3 = param_2;
      for (uVar2 = (uint32_t)(param_3 * 0x110) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(0));
        puVar3 = (uint32_t)((int)puVar3 + 1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(param_3 - param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_4));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0 < param_3 - param_4) & 0xffu)); return;
/* COW_LIFTED END */
}
