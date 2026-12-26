/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_clear_block_small_100ed430.h"

void send_clear_block_small(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
*out_ecx = 133u;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    puVar2 = (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x19308);
      for (iVar1 = 0x85; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
