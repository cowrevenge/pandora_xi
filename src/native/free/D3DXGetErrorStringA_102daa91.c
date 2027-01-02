/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102daa91 */
#define XI_TYPED
#include "D3DXGetErrorStringA_102daa91.h"

/* not converted yet: free_snprintf_10313507 */
#ifdef XI_JUDGE32
#include "free_snprintf_10313507_10313507.h"
#ifdef XI_STACK
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_snprintf_10313507(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define free_snprintf_10313507(sp, ...) (free_snprintf_10313507)(__VA_ARGS__)
#endif
uint32_t D3DXGetErrorStringA(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uint32_t t1;
    if (arg2 != 0)
    {
        if (arg3 != 0)
        {
            if (((int32_t)arg1) > (-2005530522))
            {
                goto L_102dabf6;
            }
            if (((uint32_t)arg1 + 0x7789f79au) == 0u)
            {
                goto L_102dabec;
            }
            if (((int32_t)arg1) > (-2005530596))
            {
                goto L_102dab71;
            }
            if (((uint32_t)arg1 + 0x7789f7e4u) == 0u)
            {
                goto L_102dab67;
            }
            if (((int32_t)arg1) > (-2005530600))
            {
                goto L_102dab30;
            }
            if (((uint32_t)arg1 + 0x7789f7e8u) == 0u)
            {
                goto L_102dab26;
            }
            if (arg1 == 0x80004001u)
            {
                goto L_102dab1c;
            }
            if (arg1 == 0x80004005u)
            {
                goto L_102dab12;
            }
            if (arg1 == 0x8007000eu)
            {
                goto L_102dab08;
            }
            if (arg1 != 0x8876017cu)
            {
                ecx = 0x88760818u;
                goto L_102dacdc;
            }
            eax = (uintptr_t)(&g_103460e0);
            ecx = 0x88760818u;
        L_102dacd4:;
            loc_c = eax;
            loc_10 = (uintptr_t)(&g_10345dd8);
        L_102dace2:;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                t1 = ((uint32_t)free_snprintf_10313507(-28, arg2, arg3, loc_10, loc_c, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, &reg_ecx, arg3, loc_10, loc_c));
            }
            if (((int32_t)t1) < 0)
            {
                if (arg3 != 0)
                {
                    *(uint8_t *)(arg2 + arg3 - 1) = (uint8_t)0u;
                }
            }
        }
    }
    return 0u;
L_102dab08:;
    eax = (uintptr_t)(&g_103460d0);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab12:;
    eax = (uintptr_t)(&g_103460c8);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab1c:;
    eax = (uintptr_t)(&g_103460bc);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab26:;
    eax = (uintptr_t)(&g_103460a0);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab30:;
    if (arg1 == 0x88760819u)
    {
        goto L_102dab5d;
    }
    if (arg1 == 0x8876081au)
    {
        goto L_102dab53;
    }
    if (arg1 != 0x8876081bu)
    {
        ecx = 0x88760818u;
        goto L_102dacdc;
    }
    eax = (uintptr_t)(&g_1034607c);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab53:;
    eax = (uintptr_t)(&g_10346060);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab5d:;
    eax = (uintptr_t)(&g_1034603c);
    ecx = 0x88760818u;
    goto L_102dacd4;
L_102dab67:;
    eax = (uintptr_t)(&g_10346020);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dab71:;
    if (arg1 == 0x8876081du)
    {
        goto L_102dabe2;
    }
    if (arg1 == 0x8876081eu)
    {
        goto L_102dabd8;
    }
    if (arg1 == 0x8876081fu)
    {
        goto L_102dabce;
    }
    if (arg1 == 0x88760821u)
    {
        goto L_102dabc4;
    }
    if (arg1 == 0x88760822u)
    {
        goto L_102dabba;
    }
    if (arg1 == 0x88760826u)
    {
        goto L_102dabb0;
    }
    if (arg1 != 0x88760827u)
    {
        ecx = 0x8876081cu;
        goto L_102dacdc;
    }
    eax = (uintptr_t)(&g_10346004);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabb0:;
    eax = (uintptr_t)(&g_10345fe0);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabba:;
    eax = (uintptr_t)(&g_10345fc0);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabc4:;
    eax = (uintptr_t)(&g_10345fa0);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabce:;
    eax = (uintptr_t)(&g_10345f80);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabd8:;
    eax = (uintptr_t)(&g_10345f60);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabe2:;
    eax = (uintptr_t)(&g_10345f44);
    ecx = 0x8876081cu;
    goto L_102dacd4;
L_102dabec:;
    eax = (uintptr_t)(&g_10345f34);
    ecx = 0x88760866u;
    goto L_102dacd4;
L_102dabf6:;
    if (((int32_t)arg1) > (-2005529772))
    {
        goto L_102dac77;
    }
    if (((uint32_t)arg1 + 0x7789f4acu) == 0u)
    {
        goto L_102dac70;
    }
    if (arg1 == 0x88760867u)
    {
        goto L_102dac69;
    }
    if (arg1 == 0x88760868u)
    {
        goto L_102dac62;
    }
    if (arg1 == 0x88760869u)
    {
        goto L_102dac5b;
    }
    if (arg1 == 0x8876086au)
    {
        goto L_102dac54;
    }
    if (arg1 == 0x8876086bu)
    {
        goto L_102dac4a;
    }
    if (arg1 == 0x8876086cu)
    {
        goto L_102dac40;
    }
    if (arg1 != 0x8876086du)
    {
        ecx = 0x88760b54u;
        goto L_102dacdc;
    }
    eax = (uintptr_t)(&g_10345f18);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac40:;
    eax = (uintptr_t)(&g_10345f04);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac4a:;
    eax = (uintptr_t)(&g_10345eec);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac54:;
    eax = (uintptr_t)(&g_10345ed8);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac5b:;
    eax = (uintptr_t)(&g_10345ec0);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac62:;
    eax = (uintptr_t)(&g_10345eac);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac69:;
    eax = (uintptr_t)(&g_10345e9c);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac70:;
    eax = (uintptr_t)(&g_10345e7c);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dac77:;
    if (arg1 == 0x88760b55u)
    {
        goto L_102daccf;
    }
    if (arg1 == 0x88760b56u)
    {
        goto L_102dacc8;
    }
    if (arg1 == 0x88760b57u)
    {
        goto L_102dacc1;
    }
    if (arg1 == 0x88760b58u)
    {
        goto L_102dacba;
    }
    if (arg1 == 0x88760b59u)
    {
        goto L_102dacb3;
    }
    if (arg1 == 0x88760b5au)
    {
        goto L_102dacac;
    }
    if (arg1 != 0)
    {
        ecx = 0x88760b54u;
        goto L_102dacdc;
    }
    eax = (uintptr_t)(&g_10345e74);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dacac:;
    eax = (uintptr_t)(&g_10345e58);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dacb3:;
    eax = (uintptr_t)(&g_10345e44);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dacba:;
    eax = (uintptr_t)(&g_10345e28);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dacc1:;
    eax = (uintptr_t)(&g_10345e08);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dacc8:;
    eax = (uintptr_t)(&g_10345df0);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102daccf:;
    eax = (uintptr_t)(&g_10345ddc);
    ecx = 0x88760b54u;
    goto L_102dacd4;
L_102dacdc:;
    loc_c = arg1;
    loc_10 = (uintptr_t)(&g_10345dbc);
    goto L_102dace2;
    return 0u;
}

#undef free_snprintf_10313507
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXGetErrorStringA(a0, a1, a2, a3, a4, a5) (XI_SP(a5) D3DXGetErrorStringA((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4)))
