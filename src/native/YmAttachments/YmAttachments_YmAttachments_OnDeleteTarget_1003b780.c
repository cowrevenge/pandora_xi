/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "ActorHandle_SetFields_10081530.h"
#include "YmAttachments_fn_1003c700_1003c700.h"

void YmAttachments_YmAttachments_OnDeleteTarget(struct YmAttachments *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    if ((uint8_t)arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (YmAttachments_fn_1003c700(XI_PTRP(struct YmAttachments *, self), edx, edx, &pnx_callee_edx), 0u);
        t1 = machine_edx;
        edx = t1;
    }
    self->field_0x10 = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (ActorHandle_SetFields(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x20u), (XI_GLOBAL(uint32_t, 0x10351d10u)), (XI_GLOBAL(uint32_t, 0x10351d14u))), 0u);
    return;
}
