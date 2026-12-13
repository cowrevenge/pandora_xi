/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t YmAttachments_YmAttachments_GetCaster(struct YmAttachments *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->field_0x1c) == 0x4000000u) goto L_1003b6fa;
    *out_edx = in_edx;
    t1 = (self->field_0xc);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t3 = machine_edx;
    if (t2 != t1)
    {
        edx = t3;
        goto L_1003b6f6;
    }
    eax = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return XiActorHandle_GetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
L_1003b6f6: ;
    *out_edx = edx;
    return 0u;
L_1003b6fa: ;
return (uint32_t)(uintptr_t)((self->field_0xc));
    return eax;
}
