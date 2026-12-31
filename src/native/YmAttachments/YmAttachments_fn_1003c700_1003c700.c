/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003c700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003c700_1003c700.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_fn_1003c700(struct YmAttachments *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YmAttachments_YmAttachments_GetTarget(XI_PTRP(struct YmAttachments *, self), edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = YmAttachments_YmAttachments_GetTarget(XI_PTRP(struct YmAttachments *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (1004))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    }
    return;
}
