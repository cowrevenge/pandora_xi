/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t YmAttachments_YmAttachments_GetCaster(struct YmAttachments *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->field_0x1c) == 0x4000000u) goto L_1003b6fa;
    *out_edx = in_edx;
    t1 = (self->field_0xc);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), edx, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 != t1)
    {
        edx = t3;
        goto L_1003b6f6;
    }
    eax = t2;
    edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    return XiActorHandle_GetActor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), edx, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
L_1003b6f6: ;
    *out_edx = edx;
    return 0u;
L_1003b6fa: ;
return (uint32_t)(uintptr_t)((self->field_0xc));
    return eax;
}
