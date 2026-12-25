/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_YkWndPartySolo1_deleting_dtor_10201d30.h"
#include "operator_delete_10311bf0.h"

void YkWndPartySolo1_YkWndPartySolo1_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall(0x101f6870u, 0x0u, 0u, 0u, 0u, 0u);
      if ((param_2 & 1) != 0) {
        pnx_gcall(0x10311bf0u, 0x1u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_esi));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
