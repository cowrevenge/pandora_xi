/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100399d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexObj_Release_100399d0.h"
#include "TexObj_wraps_GetField8_1003ab10.h"

void TexObj_Release(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (TexObj_wraps_GetField8((XI_GLOBAL(uint32_t, 0x1047b970u)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (t1 != 0u)
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
        if (xi_ld32(self + (64)) == 0u)
        {
            ecx = t3;
            edx = t2;
        }
        else
        {
            eax = xi_ld32(self + (64));
            edx = t2;
            *out_edx = edx;
            t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st32(self + (64), (uint32_t)(0u));
            ecx = t5;
            edx = t6;
        }
        if (xi_ld32(self + (68)) != 0u)
        {
            eax = xi_ld32(self + (68));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t8 = (*out_edx);
            xi_st32(self + (68), (uint32_t)(0u));
            edx = t8;
        }
        xi_st32(self + (56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
    }
    return;
}
