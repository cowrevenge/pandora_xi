/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_do_GetCaster_a_100ac010.h"
#include "CXiSkeletonActor_SubSchRef_100833a0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_do_GetCaster_a(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, edx, (uint32_t *)(uintptr_t)(out_edx)));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (364))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CXiSkeletonActor_SubSchRef((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t7 = (*out_edx);
    if (xi_ld32(self + (104)) != 0u)
    {
        eax = xi_ld32(self + (104));
        edx = t7;
    }
    else
    {
        edx = t7;
        if (xi_ld32(self + (108)) != 0u)
        {
            eax = xi_ld32(self + (108));
        }
        else
        {
            if (xi_ld32(self + (132)) != 0u)
            {
                eax = xi_ld32(self + (132));
            }
            else
            {
                *out_eax = xi_ld32(self + (0));
                *out_edx = edx;
                t8 = xi_ld32(self + (0));
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return;
}
