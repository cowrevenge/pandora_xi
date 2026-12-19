/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325e62.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_add_12_10325e62_10325e62.h"

uint32_t free_add_12_10325e62(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x10325e41u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        *out_eax = arg1 + 4u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall(0x10325e41u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), 1u, (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(in_edi));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0u)
        {
            ecx = t6;
            edx = t7;
        }
        else
        {
            ecx = t6;
            edx = t7;
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + 1u));
        }
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = arg1 + 4u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = pnx_gcall(0x10325e41u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(in_edi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
    }
    else
    {
        ecx = t11;
        edx = t12;
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) + 1u));
    }
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    *out_eax = arg1 + 8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = pnx_gcall(0x10325e41u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(arg1 + 8u), (uint32_t)(uintptr_t)(in_edi));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
    return 0u;
}
