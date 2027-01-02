/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103168f0 */
#define XI_TYPED
#include "free_aullrem_103168f0_103168f0.h"

uint32_t free_aullrem_103168f0(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    int64_t q7;
    int64_t q8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg4 != 0)
    {
        eax = arg1;
        ecx = arg4;
        edx = arg2;
        ebx = arg3;
    L_1031691f:;
        cf = (uint32_t)ecx & 1u;
        of = (uint32_t)ecx >> 0x1fu;
        {
            {
                uint32_t c = (0x1u & 31u) % 33u;
                uintptr_t r = ebx;
                uint32_t i;
                for (i = 0; i < c; i++)
                {
                    uint32_t o = (uint32_t)r & 1u;
                    r = (uint32_t)(((uint32_t)r >> 1) | (cf << 31));
                    cf = o;
                }
                if (c)
                {
                    of = (((uint32_t)r >> 31) ^ ((uint32_t)r >> 30)) & 1u;
                }
                ebx = r;
            }
        }
        cf = (uint32_t)edx & 1u;
        of = (uint32_t)edx >> 0x1fu;
        {
            {
                uint32_t c = (0x1u & 31u) % 33u;
                uintptr_t r = eax;
                uint32_t i;
                for (i = 0; i < c; i++)
                {
                    uint32_t o = (uint32_t)r & 1u;
                    r = (uint32_t)(((uint32_t)r >> 1) | (cf << 31));
                    cf = o;
                }
                if (c)
                {
                    of = (((uint32_t)r >> 31) ^ ((uint32_t)r >> 30)) & 1u;
                }
                eax = r;
            }
        }
        if (((uint32_t)ecx >> 1u) != 0u)
        {
            ecx = (uint32_t)ecx >> 1u;
            edx = (uint32_t)edx >> 1u;
            goto L_1031691f;
        }
        edx = (uint32_t)edx >> 1u;
        t5 = xi_divu64((uint32_t)edx, (uint32_t)eax, (uint32_t)ebx);
        t6 = xi_modu64((uint32_t)edx, (uint32_t)eax, (uint32_t)ebx);
        q7 = (uint64_t)cow_mulu(t5, (uint32_t)arg4);
        q8 = (uint64_t)cow_mulu(t5, (uint32_t)arg3);
        if ((((uint32_t)q7) + cow_qhi(q8)) < cow_qhi(q8))
        {
            eax = (uint32_t)q8;
            edx = ((uint32_t)q7) + cow_qhi(q8);
            goto L_1031694a;
        }
        eax = (uint32_t)q8;
        edx = ((uint32_t)q7) + cow_qhi(q8);
        if (((uint32_t)edx) > (uint32_t)arg2)
        {
            goto L_1031694a;
        }
        cf = ((uint32_t)edx) < (uint32_t)arg2;
        if (cf)
        {
            goto L_10316952;
        }
        if (((uint32_t)eax) <= (uint32_t)arg1)
        {
            goto L_10316952;
        }
    L_1031694a:;
        edx = (((uint32_t)edx) - (uint32_t)arg4) - (((uint32_t)eax) < (uint32_t)arg3);
        eax = ((uint32_t)eax) - (uint32_t)arg3;
    L_10316952:;
        edx = (-((((uint32_t)edx) - (uint32_t)arg2) - (((uint32_t)eax) < (uint32_t)arg1))) - ((uint32_t)eax != arg1);
        eax = -(((uint32_t)eax) - (uint32_t)arg1);
    }
    else
    {
        t1 = xi_divu((uint32_t)arg2, (uint32_t)arg3);
        t2 = xi_modu((uint32_t)arg2, (uint32_t)arg3);
        t3 = xi_divu64(t2, (uint32_t)arg1, (uint32_t)arg3);
        t4 = xi_modu64(t2, (uint32_t)arg1, (uint32_t)arg3);
        eax = t4;
        edx = 0u;
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_aullrem_103168f0(a0, a1, a2, a3, a4) free_aullrem_103168f0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
