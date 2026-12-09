/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetPrefixByFlags_1025a750.h"

void DmsgText_GetPrefixByFlags(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (param_1 != 0) {
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a2f0u))); return;
      }
      if (param_2 != 0) {
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a2ecu))); return;
      }
      puVar1 = (XI_GLOBAL(uint32_t, 0x1038a2e8u));
      if (param_3 != 0) {
        puVar1 = (XI_GLOBAL(uint32_t, 0x1038a2f4u));
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
