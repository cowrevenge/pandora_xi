/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d0e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_sum_doubled_102d0e70.h"

void atrac3_enc_sum_doubled(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) * 2);
      if ((uint32_t)((*(uint32_t *)((char *)(param_1) + 4u)) * 2) < (uint32_t)((*(uint32_t *)((char *)(param_1) + 0u)) * 2)) {
    uVar2 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) * 2);
      }
    uVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 12u)) * 2);
      if ((uint32_t)((*(uint32_t *)((char *)(param_1) + 12u)) * 2) < (uint32_t)((*(uint32_t *)((char *)(param_1) + 8u)) * 2)) {
    uVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u)) * 2);
      }
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      iVar1 = (uVar3 >> 0x18) * 3;
      uVar2 = iVar1 - 0x16c;
      if (0x965fe9 < (uVar3 & 0xffffff)) {
        uVar2 = iVar1 - 0x16b;
      }
      if ((uVar3 & 0xffffff) < 0x428a30) {
        uVar2 = uVar2 - 1;
      }
      if (0x3f < uVar2) {
        uVar2 = 0;
      }
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
