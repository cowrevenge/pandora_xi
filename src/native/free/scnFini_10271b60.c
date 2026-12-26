/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "scnFini_10271b60.h"
#include "SqObject_Release_10285760.h"
#include "SqsnScene_Free_1028e1d0.h"

void scnFini(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1099ccf8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1099ccf8u)) != 0) {
        (SqObject_Release(278514936u, (pnx_esp - 0x8u), 278514936u, &pnx_callee_ecx, out_edx), 0u);
      }
      (SqsnScene_Free(XI_CAST(unsigned char *, (*out_ecx)), 278507836u, (*out_edx), (pnx_esp - 0x8u), 278507836u, &pnx_callee_ecx, out_edx), 0u);
      XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0xfffffffe);
;
      return;
/* COW_LIFTED END */
}
