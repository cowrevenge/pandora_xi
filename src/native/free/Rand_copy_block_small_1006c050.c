/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Rand_copy_block_small_1006c050.h"

void Rand_copy_block_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = param_3;
*out_eax = param_1;
*out_ecx = (*out_edx);
*out_ebx = (*out_ecx);
*out_eax = (uint32_t)(param_1);
*out_edx = (uint32_t)(param_3);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    puVar2 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = (uint32_t)((int)param_2 + 1);
        puVar2 = (uint32_t)((int)puVar2 + 1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) + param_3));
      return;
/* COW_LIFTED END */
}
