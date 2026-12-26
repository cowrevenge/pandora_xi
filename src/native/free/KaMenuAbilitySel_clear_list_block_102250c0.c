/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102250c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_clear_list_block_102250c0.h"

void KaMenuAbilitySel_clear_list_block(uint32_t param_1, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = 0x10666ec0u;
*out_edx = (uint32_t)(0x10666ec0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    iVar1 = 0;
      puVar3 = param_1;
      for (iVar2 = 0x3e; iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      do {
        xi_st32(XI_PTR(unsigned char *, param_1 + 4u * (uint32_t)(iVar1 * 2)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + 4u * (uint32_t)(iVar1 * 2))) | 0xff000000));
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x1f);
      return;
/* COW_LIFTED END */
}
