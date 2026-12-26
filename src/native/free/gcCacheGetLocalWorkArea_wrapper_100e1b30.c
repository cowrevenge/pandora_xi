/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheGetLocalWorkArea_wrapper_100e1b30.h"
#include "gcCacheGetLocalWorkArea_100e19c0.h"

void gcCacheGetLocalWorkArea_wrapper(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0) {
        return;
      }
      (gcCacheGetLocalWorkArea(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79516)), out_eax, &pnx_callee_ecx), (*out_eax));
      return;
/* COW_LIFTED END */
}
