/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320451 */
#define XI_TYPED
#include "cvtdate_10320451.h"

uint32_t cvtdate(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    uintptr_t arg_at_c;
    arg_at_c = arg_0xc;
    uint32_t eax = 0u;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 1u)
    {
        ebx = arg_0xc;
        if (((uint32_t)ebx & 3u) != 0u)
        {
            ecx = g_103d37d8[(int32_t)((uint32_t)arg4)];
        }
        else
        {
            ecx = g_103d37a4[(int32_t)((uint32_t)arg4)];
        }
        ecx = (uint32_t)arg7 + ((uint32_t)ecx);
        edx = in_edx;
    }
    else
    {
        ebx = arg_0xc;
        arg_at_c = ebx;
        arg_0xc = ebx;
        arg_at_c = (uint32_t)((uint32_t)arg_0xc & 3u);
        arg_0xc = (uint32_t)((uint32_t)arg_0xc & 3u);
        if ((((uint32_t)arg_0xc) & 3u) != 0u)
        {
            eax = g_103d37d8[(int32_t)((uint32_t)arg4)];
        }
        else
        {
            eax = g_103d37a4[(int32_t)((uint32_t)arg4)];
        }
        t1 = xi_divs(((eax + ((uint32_t)ebx * 0x16du)) + ((uint32_t)(((int32_t)((uint32_t)ebx - 1u)) >> 2u))) - 0x63dau, 7u);
        t2 = xi_mods(((eax + ((uint32_t)ebx * 0x16du)) + ((uint32_t)(((int32_t)((uint32_t)ebx - 1u)) >> 2u))) - 0x63dau, 7u);
        if (((int32_t)t2) > ((int32_t)arg6))
        {
            ecx = eax + 1u;
            edx = t2;
            ecx = ((((uint32_t)arg5 * 7u) + (uint32_t)arg6) + ((uint32_t)ecx)) - (uint32_t)edx;
        }
        else
        {
            ecx = eax + 1u;
            edx = t2;
            ecx = (((((uint32_t)arg5 * 7u) + (uint32_t)arg6) + ((uint32_t)ecx)) - (uint32_t)edx) - 7u;
        }
        if (arg5 == 5u)
        {
            if (((uint32_t)arg_0xc) != 0u)
            {
                esi = g_103d37dc.a_0[(int32_t)((uint32_t)arg4)];
            }
            else
            {
                esi = g_103d37a8.a_0[(int32_t)((uint32_t)arg4)];
            }
            if (((int32_t)ecx) > ((int32_t)esi))
            {
                ecx = (uint32_t)ecx - 7u;
            }
        }
    }
    if (arg1 != 1u)
    {
        g_103d2dfc = ecx;
        t4 = (((((uint32_t)arg8 * 0x36ee80u) + ((uint32_t)arg9 * 0xea60u)) + ((uint32_t)arg10 * 0x3e8u)) + (g_103d2d58 * 0x3e8u)) + (uint32_t)arg11;
        t5 = g_103d2d58;
        g_103d2e00 = t4;
        if (((int32_t)((((((uint32_t)arg8 * 0x36ee80u) + ((uint32_t)arg9 * 0xea60u)) + ((uint32_t)arg10 * 0x3e8u)) + (t5 * 0x3e8u)) + (uint32_t)arg11)) >= 0)
        {
            eax = t4;
            goto L_10320570;
        }
        eax = t4;
        g_103d2e00 = (uint32_t)(eax + 0x5265c00u);
        ecx = (uint32_t)ecx - 1u;
    L_10320581:;
        g_103d2dfc = ecx;
    L_10320587:;
        g_103d2df8 = ebx;
    }
    else
    {
        g_103d2dec = ecx;
        g_103d2de8 = ebx;
        t3 = ((((uint32_t)arg8 * 0x36ee80u) + ((uint32_t)arg9 * 0xea60u)) + ((uint32_t)arg10 * 0x3e8u)) + (uint32_t)arg11;
        g_103d2df0 = t3;
    }
    *out_edx = edx;
    return eax;
L_10320570:;
    if (((int32_t)eax) < 86400000)
    {
        edx = 0x5265c00u;
        goto L_10320587;
    }
    g_103d2e00 = (uint32_t)(eax - 0x5265c00u);
    ecx = (uint32_t)ecx + 1u;
    edx = 0x5265c00u;
    goto L_10320581;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cvtdate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) cvtdate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
