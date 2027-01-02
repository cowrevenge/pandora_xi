/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c9440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "format_number_with_separators_101c9440.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t format_number_with_separators(uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 ((uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint16_t l_8[1];
    uint16_t l_6;
    uint16_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((uint8_t)arg3) == 0u)
    {
        eax = arg1;
    }
    else
    {
        if (((int32_t)arg1) <= 999999999)
        {
            if (((int32_t)arg1) >= 0)
            {
                eax = arg1;
            }
            else
            {
                eax = 0u;
            }
        }
        else
        {
            eax = 0x3b9ac9ffu;
        }
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int32_t)eax) >= 0)
    {
        esi = 1u;
    }
    else
    {
        eax = -(uint32_t)eax;
        esi = 0xffffffffu;
    }
    ecx = 0u;
L_101c9475:;
    t1 = xi_divs((uint32_t)eax, 0x3e8u);
    t2 = xi_mods((uint32_t)eax, 0x3e8u);
    l_8[(int32_t)((uint32_t)ecx)] = (uint16_t)((uint16_t)t2);
    if (((int32_t)t1) <= 0)
    {
        edx = t2;
        goto L_101c948c;
    }
    eax = t1;
    edx = t2;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 3)
    {
        ecx = ((uint32_t)ecx) + 1u;
        goto L_101c9475;
    }
    ecx = ((uint32_t)ecx) + 1u;
L_101c948c:;
    if (((uint32_t)ecx) == 0u)
    {
        t15 = ((uint32_t)((int16_t)l_8[0])) * esi;
        l_14.f_0 = t15;
        l_18.f_0 = (uintptr_t)(&g_10352ff0);
        l_1c.f_0 = (uintptr_t)(&g_10662e10);
        *out_ecx = t15;
        {
            l_14.f_0 = t15;
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t16 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)(&g_10662e10), (uintptr_t)(&g_10352ff0), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10662e10), (uintptr_t)(&g_10352ff0)));
        }
        t17 = (*out_ecx);
        eax = t16;
        ecx = t17;
    }
    else
    {
        if (((uint32_t)ecx) == 1u)
        {
            t10 = (uint32_t)((int16_t)l_8[0]);
            l_14.f_0 = t10;
            t11 = (uint32_t)((int8_t)g_10662f64);
            l_18.f_0 = t11;
            t12 = ((uint32_t)((int16_t)l_6)) * esi;
            l_1c.f_0 = t12;
            l_20.f_0 = (uintptr_t)(&g_1037d4f4);
            l_24.f_0 = (uintptr_t)(&g_10662e10);
            *out_ecx = t10;
            {
                l_1c.f_0 = t12;
                l_18.f_0 = t11;
                l_14.f_0 = t10;
                pnx_callee_eax = reg_eax;
                t13 = ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&g_10662e10), (uintptr_t)(&g_1037d4f4), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10662e10), (uintptr_t)(&g_1037d4f4)));
            }
            t14 = (*out_ecx);
            eax = t13;
            ecx = t14;
        }
        else
        {
            ecx = ((uint32_t)ecx) - 1u;
            if (((uint32_t)ecx) == 1u)
            {
                t4 = (uint32_t)((int16_t)l_8[0]);
                l_14.f_0 = t4;
                t5 = (uint32_t)((int8_t)g_10662f64);
                l_18.f_0 = t5;
                t6 = (uint32_t)((int16_t)l_6);
                l_1c.f_0 = t6;
                l_20.f_0 = t5;
                t7 = ((uint32_t)((int16_t)l_4)) * esi;
                l_24.f_0 = t7;
                l_28.f_0 = (uintptr_t)(&g_1037d500);
                l_2c.f_0 = (uintptr_t)(&g_10662e10);
                *out_ecx = t4;
                {
                    l_24.f_0 = t7;
                    l_20.f_0 = t5;
                    l_1c.f_0 = t6;
                    pnx_callee_eax = reg_eax;
                    t8 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&g_10662e10), (uintptr_t)(&g_1037d500), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10662e10), (uintptr_t)(&g_1037d500)));
                }
                t9 = (*out_ecx);
                eax = t8;
                ecx = t9;
            }
            else
            {
                ecx = ((uint32_t)ecx) - 1u;
                eax = 0u;
            L_101c9499:;
                t3 = g_10353b90[(int32_t)((uint32_t)eax)];
                *(uint8_t *)(r_10662e10 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t3);
                if (((uint8_t)t3) != 0u)
                {
                    eax = ((uint32_t)eax) + 1u;
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | t3;
                    goto L_101c9499;
                }
                eax = ((uint32_t)eax) + 1u;
                ecx = (((uint32_t)ecx) & 0xffffff00u) | t3;
            }
        }
    }
    if (((uint8_t)arg2) != 0u)
    {
        t18 = g_1037d4f0;
        edi = (uintptr_t)(&g_10662e10);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_101c9440_v102 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        ((struct o_n23227 *)((unsigned char *)((struct o_101c9440_v102 *)edi) - 1))->f_0 = t18;
    }
    return (uintptr_t)(&g_10662e10);
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_number_with_separators(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) format_number_with_separators((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8))))
