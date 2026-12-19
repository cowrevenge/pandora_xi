/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_SortSet_wrapper_101f4160.h"
#include "KmItem_SortSet_1021c7a0.h"

void KmItem_SortSet_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (84))), 0x10u, 0u, 0u, 0u, 0u);
      KmItem_SortSet(XI_CAST(unsigned char *, (*out_ecx)), 0u, 1u);
      return;
/* COW_LIFTED END */
}
