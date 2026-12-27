/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxBlendOff_10283240.h"

void sqgxBlendOff(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(in_eax), 27u, 0u);
      return;
/* COW_LIFTED END */
}
