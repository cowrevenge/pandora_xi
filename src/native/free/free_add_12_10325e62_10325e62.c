/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325e62 */
#define XI_TYPED
#include "free_add_12_10325e62_10325e62.h"

uintptr_t free_add_12_10325e62(void *self, struct o_10325e62_1 *arg1, struct o_1000d950_0 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)c_10325e41, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1->f_0, (uintptr_t)arg2->f_0, (uintptr_t)arg1, (uintptr_t)in_edi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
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
        t5 = XI_CALL_AT(-4, (uintptr_t)c_10325e41, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)(&arg1->f_4), (uintptr_t)in_edi);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0)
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
    t10 = XI_CALL_AT(-4, (uintptr_t)c_10325e41, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)(&arg1->f_4), (uintptr_t)in_edi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0)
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
    t15 = XI_CALL_AT(-4, (uintptr_t)c_10325e41, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)t13, (uintptr_t)(&arg1->f_8), (uintptr_t)in_edi);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_add_12_10325e62(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) free_add_12_10325e62((void *)(uintptr_t)(a0), (struct o_10325e62_1 *)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
