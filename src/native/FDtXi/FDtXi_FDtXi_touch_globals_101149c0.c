/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101149c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_FDtXi_touch_globals_101149c0.h"

void FDtXi_FDtXi_touch_globals(uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x104e1b6cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0) {
        *out_eax = (uint32_t)(-1); return;
      }
      *out_eax = (uint32_t)((int)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1b6cu))) + (562))); return;
/* COW_LIFTED END */
}
