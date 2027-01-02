/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281530 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureLoad_10281530.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqgxTextureLoad(uint32_t pnx_entry, struct o_10281530_1 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10281530_v270 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_10001520_v178 l_8;
    struct o_10281530_v270 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10025860_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    struct o_10281530_v270 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10281571;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028157e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1028159f;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102815b1;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102815b7;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102815bd;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102815f5;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10281608;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1028160a;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1028160f;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_10281617;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028161d;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10281623;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10281661;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028166c;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10281675;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10281677;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1028169b;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102816df;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = 1u;
    t1 = *(uint32_t *)(r_1099d608 + XI_BY(0x28, 0x38) + ((int32_t)arg_0x4) * XI_BY(40, 56));
    l_28.f_0 = t1;
    l_2c.f_0 = 0u;
    l_30.f_0 = 1u;
    t2 = *(uintptr_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)arg_0x4) * XI_BY(40, 56));
    l_34.f_0 = t2;
    t3 = *(uintptr_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)arg_0x4) * XI_BY(40, 56));
    l_38.f_0 = t3;
    l_3c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = t3;
    t4 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t5 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t6 = arg_0x4;
    t7 = XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)t5)->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 8u, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)(&l_c));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0)
    {
        ebx = t6 * 0x28u;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t6 * 0x28u;
    E_10281571:;
        l_20.f_0 = (uintptr_t)(&g_103b4854);
        *out_ebx = ebx;
        {
            l_1c.f_0 = in_edi;
            sq_debug_printf(-36, (uintptr_t)(&g_103b4854), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4854));
        }
    }
E_1028157e:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(&l_8);
    l_2c.f_0 = 0u;
    t10 = l_c;
    l_30.f_0 = t10;
    *out_edx = (uintptr_t)(&l_8);
    t11 = *((struct o_10025860_0 **)l_c);
    XI_CALL_AT(-28, (uintptr_t)t11->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 5u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((*(uint32_t *)&((struct o_1099d624 *)&g_1099d608.p_1c)->a_0_1[(int32_t)ebx]) != 3u)
    {
        eax = *(uint32_t *)&((struct o_1099d624 *)&g_1099d608.p_1c)->a_0_1[(int32_t)ebx];
        ecx = t12;
        edx = t13;
    E_1028160a:;
        if (((uint32_t)eax) == 4u)
        {
        E_1028160f:;
            if (((int32_t)(*(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)ebx) * XI_BY(1, 5))))) > 0)
            {
            E_10281617:;
                eax = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5)));
                ebp = 0u;
            L_1028161d:;
            E_1028161d:;
                if (((int32_t)((uint32_t)eax)) <= 0)
                {
                    goto L_10281661;
                }
                edi = 0u;
            L_10281623:;
            E_10281623:;
                t22 = arg2->a_0[((int32_t)((uint32_t)edi) + (int32_t)(((uint32_t)eax) * ebp))].f_3;
                *(uint8_t *)((unsigned char *)l_4 + 3 + ((int32_t)((((uint32_t)edi) * 4u) + ((((uint32_t)eax) * ebp) * 4u)))) = (uint8_t)((uint8_t)t22);
                t23 = arg2->a_0[((int32_t)((uint32_t)edi) + (int32_t)(((uint32_t)eax) * ebp))].f_0;
                *(uint8_t *)((unsigned char *)l_4 + 2 + ((int32_t)((((uint32_t)edi) * 4u) + ((((uint32_t)eax) * ebp) * 4u)))) = (uint8_t)((uint8_t)t23);
                t24 = arg2->a_0[((int32_t)((uint32_t)edi) + (int32_t)(((uint32_t)eax) * ebp))].f_1;
                l_4->a_1[(int32_t)((((uint32_t)edi) * 4u) + ((((uint32_t)eax) * ebp) * 4u))] = (uint8_t)((uint8_t)t24);
                t25 = arg2->a_0[((int32_t)((uint32_t)edi) + (int32_t)(((uint32_t)eax) * ebp))].f_2;
                l_4->a_0[(int32_t)((((uint32_t)edi) * 4u) + ((((uint32_t)eax) * ebp) * 4u))] = (uint8_t)((uint8_t)t25);
                if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5))))))
                {
                    eax = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5)));
                    edx = (((((uint32_t)edx | t22) | t23) | t24) & 0xffffff00u) | t25;
                    edi = ((uint32_t)edi) + 1u;
                    goto L_10281623;
                }
                eax = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5)));
                edx = (((((uint32_t)edx | t22) | t23) | t24) & 0xffffff00u) | t25;
            L_10281661:;
            E_10281661:;
                if (((int32_t)(ebp + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)ebx) * XI_BY(1, 5))))))
                {
                    ebp = ebp + 1u;
                    goto L_1028161d;
                }
                ecx = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)ebx) * XI_BY(1, 5)));
            }
        }
    }
    else
    {
        ecx = t12;
        edx = t13;
    E_1028159f:;
        t14 = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)ebx) * XI_BY(1, 5)));
        arg_0x4 = 0u;
        if (((int32_t)t14) > 0)
        {
        E_102815b1:;
            eax = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5)));
        L_102815b7:;
        E_102815b7:;
            if (((int32_t)((uint32_t)eax)) <= 0)
            {
                goto L_102815f5;
            }
            ebp = 0u;
        L_102815bd:;
        E_102815bd:;
            t15 = arg_0x4;
            t16 = *(uint8_t *)((unsigned char *)arg2 + ((int32_t)ebp) * 3 + ((int32_t)(((uint32_t)eax) * arg_0x4)) * 3);
            l_4->a_2[((int32_t)ebp + (int32_t)(((uint32_t)eax) * t15))].f_0 = (uint8_t)((uint8_t)t16);
            t17 = *(uint8_t *)((unsigned char *)arg2 + 1 + ((int32_t)ebp) * 3 + ((int32_t)(((uint32_t)eax) * t15)) * 3);
            l_4->a_1[(int32_t)((ebp * 4u) + ((((uint32_t)eax) * t15) * 4u))] = (uint8_t)((uint8_t)t17);
            t18 = *(uint8_t *)((unsigned char *)arg2 + 2 + ((int32_t)ebp) * 3 + ((int32_t)(((uint32_t)eax) * t15)) * 3);
            l_4->a_0[(int32_t)((ebp * 4u) + ((((uint32_t)eax) * t15) * 4u))] = (uint8_t)((uint8_t)t18);
            if (((int32_t)(ebp + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5))))))
            {
                eax = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5)));
                edx = ((((uint32_t)edx | t16) | t17) & 0xffffff00u) | t18;
                ebp = ebp + 1u;
                goto L_102815bd;
            }
            eax = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5)));
        L_102815f5:;
        E_102815f5:;
            t19 = arg_0x4 + 1u;
            t20 = *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)ebx) * XI_BY(1, 5)));
            t21 = arg_0x4;
            arg_0x4 = t19;
            if (((int32_t)(t21 + 1u)) < ((int32_t)t20))
            {
                edx = t20;
                goto L_102815b7;
            }
            ecx = t19;
            edx = t20;
        E_10281608:;
        }
    }
E_1028166c:;
    if ((*(uint32_t *)&((struct o_1099d624 *)&g_1099d608.p_1c)->a_0_1[(int32_t)ebx]) == 1u)
    {
    E_10281675:;
        eax = 0u;
    L_10281677:;
    E_10281677:;
        g_1099d218.a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
        ((struct o_1099d219 *)&g_1099d218.a_0[0].p_1)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
        ((struct o_1099d21a *)&g_1099d218.a_0[0].p_2)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
        ((struct o_1099d21b *)&g_1099d218.a_0[0].p_3)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)((uint8_t)((uint32_t)eax));
        if (((int32_t)(((uint32_t)eax) + 1u)) < 256)
        {
            eax = ((uint32_t)eax) + 1u;
            goto L_10281677;
        }
    E_1028169b:;
        l_20.f_0 = (uintptr_t)(&g_1099d218);
        l_24.f_0 = 0u;
        l_28.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t26 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)t26)->f_108, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)(&g_1099d218));
        t27 = (*out_edx);
        l_20.f_0 = 0u;
        l_24.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u);
        t28 = (*(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)ebx) * XI_BY(1, 5)))) * (*(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)ebx) * XI_BY(1, 5))));
        t29 = l_4;
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)t29;
        ecx = t28 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t28 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = t28;
    }
E_102816df:;
    l_20.f_0 = 0u;
    t30 = l_c;
    l_24.f_0 = t30;
    XI_CALL_AT(-28, (uintptr_t)(*((struct o_10025860_0 **)t30))->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10025860_0 **)t30)), (uintptr_t)0u, 2u, (uintptr_t)t30, (uintptr_t)0u);
    t31 = l_c;
    t32 = l_18.f_0;
    t33 = l_1c.f_0;
    *(uint32_t *)&(*(uint8_t *)(r_1099d608 + XI_BY(0x30, 0x40) + ((int32_t)ebx) * XI_BY(1, 5))) = (uint32_t)t31;
    *out_ebx = l_10.f_0;
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = l_14.f_0;
    return;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureLoad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) sqgxTextureLoad(((a0) == 0x10281571u ? 1u : (a0) == 0x1028157eu ? 2u : (a0) == 0x1028159fu ? 3u : (a0) == 0x102815b1u ? 4u : (a0) == 0x102815b7u ? 5u : (a0) == 0x102815bdu ? 6u : (a0) == 0x102815f5u ? 7u : (a0) == 0x10281608u ? 8u : (a0) == 0x1028160au ? 9u : (a0) == 0x1028160fu ? 10u : (a0) == 0x10281617u ? 11u : (a0) == 0x1028161du ? 12u : (a0) == 0x10281623u ? 13u : (a0) == 0x10281661u ? 14u : (a0) == 0x1028166cu ? 15u : (a0) == 0x10281675u ? 16u : (a0) == 0x10281677u ? 17u : (a0) == 0x1028169bu ? 18u : (a0) == 0x102816dfu ? 19u : 0u), (struct o_10281530_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
