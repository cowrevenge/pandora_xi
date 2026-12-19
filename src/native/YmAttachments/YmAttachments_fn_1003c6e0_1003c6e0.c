/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003c6e0_1003c6e0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_fn_1003c6e0(struct YmAttachments *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YmAttachments_YmAttachments_GetCaster(XI_PTRP(struct YmAttachments *, self), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = YmAttachments_YmAttachments_GetCaster(XI_PTRP(struct YmAttachments *, self), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (1000))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
    return;
}
