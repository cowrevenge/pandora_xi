/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ac010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_do_GetCaster_a_100ac010.h"
#include "CXiSkeletonActor_SubSchRef_100833a0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uint32_t YmAttachments_do_GetCaster_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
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
        eax = t1;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (364))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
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
                pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
