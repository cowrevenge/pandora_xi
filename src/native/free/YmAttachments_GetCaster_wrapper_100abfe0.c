/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100abfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_GetCaster_wrapper_100abfe0.h"
#include "CXiSkeletonActor_AddSchRef_10083390.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_GetCaster_wrapper(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (360))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = edx;
    CXiSkeletonActor_AddSchRef((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
}
