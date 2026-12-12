/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_do_GetCaster_a_100ac010.h"
#include "CXiSkeletonActor_SubSchRef_100833a0.h"

void YmAttachments_do_GetCaster_a(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    t1 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
    t2 = machine_edx;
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
        t3 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (364))))(t3);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CXiSkeletonActor_SubSchRef((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t7 = machine_edx;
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
    t9 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24))))((uint32_t)(uintptr_t)(self), 1u));
                t10 = machine_edx;
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return;
}
