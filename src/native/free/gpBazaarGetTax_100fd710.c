/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd710 */
#define XI_TYPED
#include "gpBazaarGetTax_100fd710.h"

uintptr_t gpBazaarGetTax(uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0xc)
{
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_n22114 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    l_14.f_0 = in_ebp;
    if (((uint16_t)arg_0xc) == 0u)
    {
        goto L_100fd80d;
    }
    eax = arg_0xc;
    if (arg2 == 0)
    {
        goto L_100fd80d;
    }
    l_18.f_0 = in_ebx;
    l_10.f_0_4 = 0u;
    l_1c.f_0 = in_esi;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_20.f_0 = in_edi;
    l_4.f_0 = 0u;
    if (((uint16_t)eax) != 0u)
    {
        eax = (uint16_t)eax;
        ecx = 3u;
        edi = (uintptr_t)(&l_10);
    L_100fd752:;
        arg_0xc = ((uint32_t)ecx) - 1u;
        if (((int32_t)((uint32_t)ecx)) <= 0)
        {
            goto L_100fd7ab;
        }
        ecx = ((uint32_t)ecx) - 1u;
        t1 = xi_divu((uint32_t)eax, 0x64u);
        t2 = xi_modu((uint32_t)eax, 0x64u);
        if (t2 == 0u)
        {
            esi = t1;
        }
        else
        {
            edx = t2;
            esi = t1;
            if ((edx * (uint32_t)arg1) != 0u)
            {
                eax = edx * (uint32_t)arg1;
                ecx = (uintptr_t)((uint8_t *)edi);
                ebx = 0u;
            L_100fd77b:;
                t3 = xi_divu((uint32_t)eax, 0x64u);
                t4 = xi_modu((uint32_t)eax, 0x64u);
                t5 = *((uint8_t *)ecx);
                *((uint8_t *)ecx) = (uint8_t)((uint8_t)(t5 + ((uint8_t)(((uint8_t)ebx) + ((uint8_t)t4)))));
                if (((-(((uint8_t)(t5 + ((uint8_t)(((uint8_t)ebx) + ((uint8_t)t4))))) < 0x64u)) + 1u) == 0u)
                {
                    eax = t3;
                    ebx = (-(((uint8_t)(t5 + ((uint8_t)(((uint8_t)ebx) + ((uint8_t)t4))))) < 0x64u)) + 1u;
                }
                else
                {
                    eax = t3;
                    ebx = (-(((uint8_t)(t5 + ((uint8_t)(((uint8_t)ebx) + ((uint8_t)t4))))) < 0x64u)) + 1u;
                    *((uint8_t *)ecx) = (uint8_t)((uint8_t)((*((uint8_t *)ecx)) + 0x9cu));
                }
                if (((uint32_t)eax) != 0u)
                {
                    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
                    goto L_100fd77b;
                }
                ecx = (uint32_t)arg_0xc;
            }
        }
        if (esi != 0u)
        {
            eax = esi;
            edi = (uintptr_t)(((uint8_t *)edi) + (1));
            goto L_100fd752;
        }
    }
L_100fd7ab:;
    if ((uint32_t)arg2 > 1u)
    {
        ecx = 0u;
        esi = 0u;
    L_100fd7b4:;
        t6 = xi_divu(esi + (l_10.a_0_1[(int32_t)((uint32_t)ecx)] * (uint32_t)arg2), 0x64u);
        t7 = xi_modu(esi + (l_10.a_0_1[(int32_t)((uint32_t)ecx)] * (uint32_t)arg2), 0x64u);
        l_10.a_0_1[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)t7);
        if (((int32_t)(((uint32_t)ecx) + 1u)) < 10)
        {
            ecx = ((uint32_t)ecx) + 1u;
            esi = t6;
            goto L_100fd7b4;
        }
    }
    eax = 1u;
    ecx = 2u;
    esi = 0u;
L_100fd7e0:;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 10)
    {
        esi = esi + (l_10.a_0_1[(int32_t)((uint32_t)ecx)] * ((uint32_t)eax));
        eax = ((uint32_t)eax) * 0x64u;
        ecx = ((uint32_t)ecx) + 1u;
        goto L_100fd7e0;
    }
    esi = esi + (l_10.a_0_1[(int32_t)((uint32_t)ecx)] * ((uint32_t)eax));
    if (esi != 0u)
    {
        eax = esi;
    }
    else
    {
        eax = 1u;
    }
    return eax;
L_100fd80d:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gpBazaarGetTax(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)gpBazaarGetTax((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7)))
