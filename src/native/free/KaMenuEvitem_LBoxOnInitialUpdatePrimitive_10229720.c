/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_LBoxOnInitialUpdatePrimitive_10229720.h"
#include "CTkHelp_SetHelpString_1013a320.h"

void KaMenuEvitem_LBoxOnInitialUpdatePrimitive(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
        (CTkHelp_SetHelpString(0u, 2u, 0u, 2u, &pnx_callee_ecx, out_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
