/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103274a8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "fn_10317480_10317480.h"

uint32_t exception_ctor_QAEABV0Z(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    xi_st32(self + (0), (uint32_t)(0x1034b4c8u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (8), (uint32_t)(t1));
    if (t2 == 0u)
    {
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(self + (4), (uint32_t)(t10));
    }
    else
    {
        eax = t1;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t4 = fn_10317480(t3, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t7 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t4 + 1u), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(in_edi));
        t8 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(t7));
        if (t7 != 0u)
        {
            eax = t7;
            ecx = t3;
            edx = t8;
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall(0x10317500u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(in_edi));
        }
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
