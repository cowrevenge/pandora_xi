/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101572c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_copy_block_routine_101572c0.h"

void TargetMenu_copy_block_routine(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (*out_ecx);
*out_ecx = 16u;
*out_edx = (uint32_t)(param_1);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    puVar3 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (1036)) * 0x40 + 0x410 + param_1);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
        param_2 = param_2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (1036));
      iVar2 = iVar1 + 1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (1036), (uint32_t)(iVar2));
      if (0xf < iVar2) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (1036), (uint32_t)(0));
      }
      *out_eax = (uint32_t)(iVar1 * 0x40 + 0x410 + param_1); return;
/* COW_LIFTED END */
}
