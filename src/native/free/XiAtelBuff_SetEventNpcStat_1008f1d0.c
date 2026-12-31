/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008f1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_SetEventNpcStat_1008f1d0.h"

void XiAtelBuff_SetEventNpcStat(uint32_t *param_1)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 292u)));
      uVar2 = (uVar1 << 4 ^ uVar1) & 0xf00 ^ uVar1;
      *(uint32_t *)((char *)(param_1) + 292u) = (uint32_t)((uVar2 & 0xe) << 3 | (((uint32_t)((uVar2 >> 8)) & 0xffffffu) << 8 | ((uint32_t)((char)uVar1) & 0xffu)) & 0xffffff0f);
;
      return;
/* COW_LIFTED END */
}
