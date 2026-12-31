/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "ActorHandle_SetFields_10081530.h"
#include "YmAttachments_fn_1003c700_1003c700.h"

void YmAttachments_YmAttachments_OnDeleteTarget(struct YmAttachments *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx = in_edx;
    uint32_t t1;
    if ((uint8_t)arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YmAttachments_fn_1003c700(XI_PTRP(struct YmAttachments *, self), edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    self->field_0x10 = (uint32_t)(0u);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ActorHandle_SetFields(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x20u), (XI_GLOBAL(uint32_t, 0x10351d10u)), (XI_GLOBAL(uint32_t, 0x10351d14u))), 0u);
    return;
}
