/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7a78.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_OnLostDevice_102e7a78.h"

uint32_t CD3DXSprite_OnLostDevice(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx));
            t2 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
            edx = t2;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
            t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(ecx));
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
            edx = t5;
        }
    }
    *out_edx = edx;
    return 0u;
    return eax;
}
