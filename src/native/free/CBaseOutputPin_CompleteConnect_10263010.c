/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_CompleteConnect_10263010.h"

void CBaseOutputPin_CompleteConnect(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (56))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (156))), (uint32_t)(uintptr_t)(param_1 + 4u * (uint32_t)(0x26)));
      return;
/* COW_LIFTED END */
}
