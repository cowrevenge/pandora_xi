/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325e62.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_add_12_10325e62_10325e62.h"
#include "free_addl_10325e41_10325e41.h"

uint32_t free_add_12_10325e62(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (free_addl_10325e41(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), xi_ld32(XI_PTR(unsigned char *, arg2) + (0)), arg1, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = (free_addl_10325e41(t4, 1u, arg1 + 4u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (free_addl_10325e41(t9, t8, arg1 + 4u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (free_addl_10325e41(t14, t13, arg1 + 8u, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
    return 0u;
}
