/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316840 */
#define XI_TYPED
#include "free_alldiv_10316840_10316840.h"

uint32_t free_alldiv_10316840(uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    int64_t q11;
    int64_t q12;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg_0x8) >= 0)
    {
        edi = 0u;
    }
    else
    {
        eax = arg_0x8;
        t1 = (-(uint32_t)eax) - (arg_0x4 != 0);
        t2 = arg_0x4;
        arg_0x8 = t1;
        arg_0x4 = (uint32_t)(-(uint32_t)t2);
        edi = 1u;
    }
    if (((int32_t)arg_0x10) >= 0)
    {
        eax = arg_0x10;
    }
    else
    {
        eax = arg_0x10;
        t3 = (-(uint32_t)eax) - (arg_0xc != 0u);
        t4 = arg_0xc;
        arg_0x10 = t3;
        arg_0xc = (uint32_t)(-t4);
        eax = t3;
        edi = edi + 1u;
    }
    if (eax != 0)
    {
        ecx = arg_0xc;
        edx = arg_0x8;
        ebx = eax;
        eax = arg_0x4;
    L_103168a7:;
        cf = (uint32_t)ebx & 1u;
        of = (uint32_t)ebx >> 0x1fu;
        {
            {
                uint32_t c = (0x1u & 31u) % 33u;
                uintptr_t r = ecx;
                uint32_t i;
                for (i = 0; i < c; i++)
                {
                    uint32_t o = ((uint32_t)r) & 1u;
                    r = (uint32_t)((((uint32_t)r) >> 1) | (cf << 31));
                    cf = o;
                }
                if (c)
                {
                    of = ((((uint32_t)r) >> 31) ^ (((uint32_t)r) >> 30)) & 1u;
                }
                ecx = (uint32_t)r;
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
        if (((uint32_t)ebx >> 1u) != 0u)
        {
            edx = (uint32_t)edx >> 1u;
            ebx = (uint32_t)ebx >> 1u;
            goto L_103168a7;
        }
        edx = (uint32_t)edx >> 1u;
        t9 = xi_divu64((uint32_t)edx, (uint32_t)eax, ecx);
        t10 = xi_modu64((uint32_t)edx, (uint32_t)eax, ecx);
        q11 = (uint64_t)cow_mulu(t9, (uint32_t)arg_0x10);
        q12 = (uint64_t)cow_mulu(arg_0xc, t9);
        if ((((uint32_t)q11) + cow_qhi(q12)) < cow_qhi(q12))
        {
            esi = t9;
            goto L_103168d5;
        }
        eax = (uint32_t)q12;
        edx = ((uint32_t)q11) + cow_qhi(q12);
        esi = t9;
        if (((uint32_t)edx) > (uint32_t)arg_0x8)
        {
            goto L_103168d5;
        }
        cf = ((uint32_t)edx) < (uint32_t)arg_0x8;
        if (cf)
        {
            goto L_103168d6;
        }
        if (((uint32_t)eax) <= (uint32_t)arg_0x4)
        {
            goto L_103168d6;
        }
    L_103168d5:;
        esi = esi - 1u;
    L_103168d6:;
        eax = esi;
        edx = 0u;
    }
    else
    {
        t5 = xi_divu((uint32_t)arg_0x8, arg_0xc);
        t6 = xi_modu((uint32_t)arg_0x8, arg_0xc);
        t7 = xi_divu64(t6, (uint32_t)arg_0x4, arg_0xc);
        t8 = xi_modu64(t6, (uint32_t)arg_0x4, arg_0xc);
        eax = t7;
        edx = t5;
    }
    if (edi == 1u)
    {
        edx = (-((uint32_t)edx)) - (((uint32_t)eax) != 0u);
        eax = -((uint32_t)eax);
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_alldiv_10316840(a0, a1, a2, a3, a4, a5) free_alldiv_10316840((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
