/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_OnDestroy_101d9670.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void YkWndItemCtrlAuction_OnDestroy(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
        (CTkHelp_SetHelpString(in_eax, (*out_ecx), (*out_edx)), 0u);
      }
      return;
/* COW_LIFTED END */
}
