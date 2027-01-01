/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_GetTarget_d_10057bf0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uint32_t YmSchedulerTask_YmSchedulerTask_GetTarget_d(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    return YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, self + 0x34u), in_edx, (pnx_sp0_src - 0x0u), out_edx);
}
