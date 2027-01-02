/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325e62 */
#define XI_TYPED
#include "free_add_12_10325e62_10325e62.h"
#include "free_addl_10325e41_10325e41.h"

uint32_t free_add_12_10325e62(void *self, struct o_10325e62_1 *arg1, struct o_1010b4a0_v134 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (free_addl_10325e41(arg1->f_0, arg2->f_0, (struct o_100013c0_t3 *)arg1, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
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
        t4 = arg1->f_4;
        *out_eax = (uintptr_t)(&arg1->f_4);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (free_addl_10325e41(t4, 1u, (struct o_100013c0_t3 *)(&arg1->f_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
        }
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
            arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
        }
    }
    t8 = arg2->f_4;
    t9 = arg1->f_4;
    *out_eax = (uintptr_t)(&arg1->f_4);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (free_addl_10325e41(t9, t8, (struct o_100013c0_t3 *)(&arg1->f_4), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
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
        arg1->f_8 = (uint32_t)(arg1->f_8 + 1u);
    }
    t13 = arg2->f_8;
    t14 = arg1->f_8;
    *out_eax = (uintptr_t)(&arg1->f_8);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (free_addl_10325e41(t14, t13, (struct o_100013c0_t3 *)(&arg1->f_8), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_add_12_10325e62(a0, a1, a2, a3, a4, a5, a6, a7, a8) free_add_12_10325e62((void *)(uintptr_t)(a0), (struct o_10325e62_1 *)(uintptr_t)(a1), (struct o_1010b4a0_v134 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
