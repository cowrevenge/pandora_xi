/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_OnDeleteCaster_10049290.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"

void YmGenerater_OnDeleteCaster(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmAttachments_YmAttachments_OnDeleteCaster(XI_CAST(struct YmAttachments *, in_ecx), 1u, in_edx, in_edx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
