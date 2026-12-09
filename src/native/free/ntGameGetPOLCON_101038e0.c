/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101038e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameGetPOLCON_101038e0.h"

void ntGameGetPOLCON(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((((uint32_t)((short)((uint32_t)(XI_GLOBAL(uint32_t, 0x104e0af4u)) >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (8))) & 0xffffu))); return;
/* COW_LIFTED END */
}
