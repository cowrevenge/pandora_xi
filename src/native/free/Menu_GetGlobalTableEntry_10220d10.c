/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10220d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Menu_GetGlobalTableEntry_10220d10.h"

void Menu_GetGlobalTableEntry(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x106218f4u)) == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106218f4u)) + (0)) + param_1 * 4))); return;
/* COW_LIFTED END */
}
