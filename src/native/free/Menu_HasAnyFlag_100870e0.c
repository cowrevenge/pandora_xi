/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100870e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_HasAnyFlag_100870e0.h"

void Menu_HasAnyFlag(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((uint16_t)(XI_GLOBAL(uint32_t, 0x1047fb40u)) & param_1) == 0) && (((uint16_t)(XI_GLOBAL(uint32_t, 0x104804c4u)) & param_2) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
