/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_gain_apply_102d1cd0.h"

void atrac3_enc_gain_apply(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_edx = param_6;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t piVar3;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x103cc308u + param_1 * 4));
      iVar2 = 0;
      piVar3 = (uint32_t)(param_6 + 0xc80 + param_2 * 4);
      do {
        if ((uint32_t)(iVar1 * 2) <= (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) * 2)) {
          if (iVar2 == param_4) {
            *out_eax = (uint32_t)(-1); return;
          }
          xi_st32(XI_PTR(unsigned char *, param_5 + iVar2 * 4), (uint32_t)(param_2));
          iVar2 = iVar2 + 1;
          param_2 = param_2 + 3;
          piVar3 = piVar3 + 4u * (uint32_t)(3);
        }
        param_2 = param_2 + 1;
        piVar3 = piVar3 + 4u * (uint32_t)(1);
      } while (param_2 < param_3);
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
