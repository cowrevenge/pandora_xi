/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_OnRecvRequest_a_101fa8e0.h"
#include "YkWndMapMain_OnRecvRequest_a_reset_member_helper_101fa410.h"

void YkWndMapMain_YkWndMapMain_OnRecvRequest_a(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 & 0x820) != 0) {
        (YkWndMapMain_OnRecvRequest_a_reset_member_helper(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      }
      return;
/* COW_LIFTED END */
}
