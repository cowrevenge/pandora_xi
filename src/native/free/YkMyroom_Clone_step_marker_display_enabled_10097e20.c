/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_Clone_step_marker_display_enabled_10097e20.h"
#include "Acter_TestFlagTable_10097e50.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"

void YkMyroom_Clone_step_marker_display_enabled(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = KaMenuEvitem_fn_10087650(in_eax);
      if (cVar1 == '\0') {
        return;
      }
      (Acter_TestFlagTable(param_1 >> 5, 1 << ((uint8_t)param_1 & 0x1f), in_eax, &pnx_callee_eax), 0u);
      return;
/* COW_LIFTED END */
}
