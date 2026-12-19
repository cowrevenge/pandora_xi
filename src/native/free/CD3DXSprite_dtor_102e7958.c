/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7958.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_dtor_102e7958.h"

void CD3DXSprite_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0x10346494u));
    if (t1 != 0u)
    {
        eax = t1;
        if (xi_ld32(self + (20)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = xi_ld32(self + (20));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx));
            t3 = (*out_edx);
            edx = t3;
        }
        if (xi_ld32(self + (16)) == 0u)
        {
            ecx = xi_ld32(self + (16));
        }
        else
        {
            ecx = xi_ld32(self + (16));
            t4 = xi_ld32(self + (8));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
            t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(ecx));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            ecx = t6;
            edx = t7;
        }
        t8 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8));
    }
    return;
}
