/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b9a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sound_command_debug_print_state_1024b9a0.h"
#include "fn_10312800_10312800.h"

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
uint32_t sound_command_debug_print_state(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1024b9a0_v3 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = *((struct o_1024b9a0_v3 **)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    edx = in_edx;
    esi = (uintptr_t)((struct o_1024b9a0_v3 *)arg_0x4);
    edi = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
L_1024b5bc:;
    l_10 = 0xffffd8f0u;
    if (((struct o_10246180_v4 *)edi)->f_c0 == 0)
    {
        ((struct o_1024b9a0_v11 *)esi)->f_0 = 0u;
    }
    else
    {
        ((struct o_1024b9a0_v11 *)esi)->f_0 = (uintptr_t)((struct o_10246180_v4 *)edi);
        arg_0x4 = 0u;
        l_14 = 0u;
        if (((struct o_10246180_v4 *)edi)->f_4 != 0)
        {
            eax = ((struct o_10246180_v4 *)edi)->f_4;
            l_28.f_0 = (uintptr_t)(&l_10);
            l_2c.f_0 = eax;
            XI_CALL_AT(-36, (uintptr_t)((struct o_1024b9a0_t3 *)eax)->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1024b9a0_t3 *)eax)->f_0, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_10));
            l_28.f_0 = (uintptr_t)(&arg_at_4);
            t2 = ((struct o_10246180_v4 *)edi)->f_4;
            l_2c.f_0 = t2;
            XI_CALL_AT(-36, (uintptr_t)((struct o_1024b9a0_t3 *)t2)->f_0->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1024b9a0_t3 *)t2)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&arg_at_4));
            l_28.f_0 = (uintptr_t)(&l_14);
            t3 = ((struct o_10246180_v4 *)edi)->f_4;
            l_2c.f_0 = t3;
            XI_CALL_AT(-36, (uintptr_t)((struct o_1024b9a0_t3 *)t3)->f_0->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1024b9a0_t3 *)t3)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)(&l_14));
            l_28.f_0 = (uintptr_t)(&l_4);
            t4 = ((struct o_10246180_v4 *)edi)->f_4;
            l_2c.f_0 = t4;
            XI_CALL_AT(-36, (uintptr_t)((struct o_1024b9a0_t3 *)t4)->f_0->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1024b9a0_t3 *)t4)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)(&l_4));
            l_28.f_0 = (uintptr_t)(&l_c);
            l_2c.f_0 = (uintptr_t)(&l_8);
            t5 = ((struct o_10246180_v4 *)edi)->f_4;
            l_30.f_0 = t5;
            XI_CALL_AT(-36, (uintptr_t)((struct o_1024b9a0_t3 *)((struct o_10246180_v4 *)edi)->f_4)->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1024b9a0_t3 *)((struct o_10246180_v4 *)edi)->f_4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)(&l_8), (uintptr_t)(&l_c));
            t6 = l_c;
            t7 = l_8;
            ((struct o_1024b9a0_v11 *)esi)->f_14 = t6;
            ((struct o_1024b9a0_v11 *)esi)->f_18 = t7;
            if (((int32_t)((struct o_10246180_v4 *)edi)->f_c4) >= 1000000)
            {
                ecx = t7;
                eax = (uintptr_t)(&g_10354650);
                edx = ((uint32_t)(((uintptr_t)((struct o_1024b9a0_v11 *)esi) - (uintptr_t)(&g_10354650)) / XI_BY(1, 132) * XI_BY(1, 116))) + 0x34u;
            L_1024b669:;
                t8 = *((uint8_t *)eax);
                ((uint8_t *)eax)[((uint32_t)edx)] = (uint8_t)((uint8_t)t8);
                if (((uint8_t)t8) != 0u)
                {
                    eax = (uintptr_t)(((uint8_t *)eax) + (1));
                    ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
                    goto L_1024b669;
                }
            }
            else
            {
                eax = ((struct o_10246180_v4 *)edi)->f_c4;
                ecx = t7;
                l_28.f_0 = eax;
                l_2c.f_0 = (uintptr_t)(&g_10388cbc);
                l_30.f_0 = (uintptr_t)(&((struct o_1024b9a0_v11 *)esi)->p_34);
                *out_ebx = (0x20u - (uintptr_t)(&g_10354650));
                {
                    l_28.f_0 = eax;
                    l_24.f_0 = l_24.f_0;
                    l_20.f_0 = l_20.f_0;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(&((struct o_1024b9a0_v11 *)esi)->p_34), (uintptr_t)(&g_10388cbc), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&((struct o_1024b9a0_v11 *)esi)->p_34), (uintptr_t)(&g_10388cbc)));
                }
            }
        }
        t9 = (uint32_t)arg_0x4;
        t10 = l_4;
        ((struct o_1024b9a0_v11 *)esi)->f_10 = t9;
        ((struct o_1024b9a0_v11 *)esi)->f_8 = 0u;
        ((struct o_1024b9a0_v11 *)esi)->f_4 = t10;
        edx = t10;
    }
    ((struct o_1024b9a0_v11 *)esi)->f_c = 0xffffd8f0u;
    if ((uintptr_t)((((struct o_10246180_v4 *)edi) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_450)) + 0x1310u))
    {
        esi = (uintptr_t)((((struct o_1024b9a0_v11 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_10246180_v4 *)edi) + (1)));
        goto L_1024b5bc;
    }
    esi = (uintptr_t)((((struct o_1024b9a0_v11 *)esi) + (1)));
    if (((int32_t)((struct o_10246710_v3 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_440)))->a_0[0].f_94) < 0)
    {
        goto L_1024b75c;
    }
    edi = *((uintptr_t *)&g_10668c78.a_0[0].p_440);
    l_10 = 0xffffd8f0u;
    t11 = ((struct o_10246710_v3 *)edi)->a_0[0].f_4;
    ((struct o_1024b9a0_v11 *)esi)->f_0 = t11;
    arg_0x4 = 0u;
    l_14 = 0u;
    if (((struct o_10246710_v3 *)edi)->a_0[0].f_4 != 0)
    {
        eax = ((struct o_10246710_v3 *)edi)->a_0[0].f_4;
        l_28.f_0 = (uintptr_t)(&l_10);
        l_2c.f_0 = eax;
        XI_CALL_AT(-36, (uintptr_t)((struct o_102489c0_v232 *)((struct o_100395b0_v5 *)eax)->f_0)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100395b0_v5 *)eax)->f_0, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_10));
        l_28.f_0 = (uintptr_t)(&arg_at_4);
        t12 = ((struct o_10246710_v3 *)edi)->a_0[0].f_4;
        l_2c.f_0 = t12;
        XI_CALL_AT(-36, (uintptr_t)((struct o_102489c0_v232 *)((struct o_100395b0_v5 *)t12)->f_0)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100395b0_v5 *)t12)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)(&arg_at_4));
        l_28.f_0 = (uintptr_t)(&l_14);
        t13 = ((struct o_10246710_v3 *)edi)->a_0[0].f_4;
        l_2c.f_0 = t13;
        XI_CALL_AT(-36, (uintptr_t)((struct o_102489c0_v232 *)((struct o_100395b0_v5 *)t13)->f_0)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100395b0_v5 *)t13)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)(&l_14));
        t14 = ((struct o_10246710_v3 *)edi)->a_0[0].f_20;
        ((struct o_1024b9a0_v11 *)esi)->f_14 = t14;
        l_28.f_0 = 0x5cu;
        l_2c.f_0 = edi + 0xbcu;
        t15 = (uintptr_t)((struct o_10246710_v3 *)edi)->a_0[0].f_98;
        ((struct o_1024b9a0_v11 *)esi)->f_18 = t15;
        *out_eax = t14;
        t16 = (uint32_t)fn_10312800((struct x_menu_conf1 *)(edi + 0xbcu), 0x5cu, 0u, &pnx_callee_df);
        t17 = (*out_ecx);
        if (t16 != 0u)
        {
            eax = t16;
            ecx = t17;
            edx = ((uintptr_t)(&((struct o_1024b9a0_v11 *)esi)->p_34) - ((uint32_t)eax) + 1u);
            eax = ((uint32_t)eax) + 1u;
        L_1024b72f:;
            t18 = *((uint8_t *)eax);
            ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t18);
            if (((uint8_t)t18) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t18;
                goto L_1024b72f;
            }
        }
    }
    t19 = (uint32_t)arg_0x4;
    ((struct o_1024b9a0_v11 *)esi)->f_10 = t19;
    ((struct o_1024b9a0_v11 *)esi)->f_8 = 0u;
    t20 = ((struct o_10246710_v3 *)edi)->a_0[0].f_24;
    ((struct o_1024b9a0_v11 *)esi)->f_1c = t20;
    ((struct o_1024b9a0_v11 *)esi)->f_c = 0xffffd8f0u;
    *out_ebx = in_ebx;
    *out_edx = t20;
    return 0xffffd8f0u;
L_1024b75c:;
    ((struct o_1024b9a0_v11 *)esi)->f_0 = 0u;
    *out_ebx = in_ebx;
    *out_edx = (uint32_t)edx;
    return 0xffffd8f0u;
}

#undef fn_10312031
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_debug_print_state(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) sound_command_debug_print_state((a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
