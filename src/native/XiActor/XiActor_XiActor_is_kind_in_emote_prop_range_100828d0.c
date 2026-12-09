/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100828d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_is_kind_in_emote_prop_range_100828d0.h"

void XiActor_XiActor_is_kind_in_emote_prop_range(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 < 0x25) || (0x34 < param_1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
