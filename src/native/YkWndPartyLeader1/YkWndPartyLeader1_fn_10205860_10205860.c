/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10205860_10205860.h"

void YkWndPartyLeader1_fn_10205860(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 5) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (68))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_3));
      }
      return;
/* COW_LIFTED END */
}
