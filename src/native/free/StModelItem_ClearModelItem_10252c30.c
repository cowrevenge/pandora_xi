/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_ClearModelItem_10252c30.h"

void StModelItem_ClearModelItem(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) & 1) != 0) {
        pnx_gcall(0x10252500u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
