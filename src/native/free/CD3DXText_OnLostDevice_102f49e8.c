/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f49e8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXText_OnLostDevice_102f49e8.h"

uint32_t CD3DXText_OnLostDevice(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        if (xi_ld32(self + (100)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(self + (100));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            xi_st32(self + (100), (uint32_t)(0u));
            edx = t2;
        }
        if (xi_ld32(self + (104)) != 0u)
        {
            ecx = xi_ld32(self + (104));
            t3 = xi_ld32(self + (4));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(ecx));
            t5 = (*out_edx);
            xi_st32(self + (104), (uint32_t)(0u));
            edx = t5;
        }
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t6 = (*out_edx);
        edx = t6;
    }
    if (xi_ld32(self + (80)) != 0u)
    {
        ebx = 8u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_102f4a39: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t7 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
            edx = t7;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
            t8 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
            edx = t8;
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = esi + 4u;
            goto L_102f4a39;
        }
    }
    return 0u;
    return eax;
}
