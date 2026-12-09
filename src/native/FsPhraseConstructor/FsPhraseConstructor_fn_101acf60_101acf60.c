/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101acf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_fn_101acf60_101acf60.h"

void FsPhraseConstructor_fn_101acf60(uint32_t *param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    bVar1 = (uint32_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 0u)));
      if (6 < bVar1) {
        bVar1 = (-(bVar1 < 0x13) & 0xf4U) + 0x13;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(bVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
