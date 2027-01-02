/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102234b0 */
#define XI_TYPED
#include "MenuPanels_do_player_can_use_item_gate_a_102234b0.h"
#include "Acter_GetDwordIfIdMatch_10087610.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "MenuPanels_ComputeEntryMode_1022d510.h"
#include "MenuPanels_DecodeEntryState_1022d290.h"
#include "MenuPanels_do_player_can_use_item_gate_a_inner_step_102236e0.h"
#include "TargetMenu_GetActiveEntry16_101304a0.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_abisortw_fn_10224160_10224160.h"
#include "player_can_use_item_gate_10097d50.h"

/* not converted yet: MenuPanels_ComputeEntryFlags */
#ifdef XI_JUDGE32
#include "MenuPanels_ComputeEntryFlags_1022d370.h"
#ifdef XI_STACK
#define MenuPanels_ComputeEntryFlags(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MenuPanels_ComputeEntryFlags)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define MenuPanels_ComputeEntryFlags(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MenuPanels_ComputeEntryFlags)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t MenuPanels_ComputeEntryFlags(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_ComputeEntryFlags(sp, ...) (MenuPanels_ComputeEntryFlags)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_do_player_can_use_item_gate_a(uint8_t *arg4, uint16_t *arg5, struct o_10004ed0_0 *arg6, uint8_t *arg7, uint8_t *arg8, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_101f35a0_v77 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_101f35a0_v77 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102234b0_v30 *esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uintptr_t t1;
    void *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_10076ff0_v1886 *t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    struct o_102234b0_v30 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_ebx;
    arg6->f_0 = 0u;
    *((uint8_t *)arg2) = (uint8_t)0u;
    *((uint8_t *)arg3) = (uint8_t)0u;
    *arg4 = (uint8_t)0u;
    *arg5 = (uint16_t)0u;
    l_30.f_0 = in_esi;
    *arg7 = (uint8_t)0u;
    *arg8 = (uint8_t)0u;
    *out_eax = (uintptr_t)arg8;
    *out_edx = (uintptr_t)arg7;
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        ebp = in_ebp;
        edi = in_edi;
        loc_2c = in_ebx;
        loc_30 = in_esi;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = arg_0x4;
        l_34.f_0 = t3;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t4 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)g_10667148, t3, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_102234b0_v30 *)pnx_callee_eax));
        }
        t5 = (*out_edx);
        if (t4 == 0)
        {
            eax = (uintptr_t)t4;
            edx = t5;
            ebp = in_ebp;
            edi = in_edi;
            loc_2c = in_ebx;
            loc_30 = in_esi;
        }
        else
        {
            esi = t4;
            l_34.f_0 = in_ebp;
            l_38.f_0 = in_edi;
            l_3c.f_0 = 0x246u;
            t6 = esi->f_11;
            l_28.f_0 = t6;
            t7 = esi->f_12;
            *(&l_28.a_4[0]) = t7;
            *(&l_28.a_4[1]) = 1u;
            *(&l_28.a_4[2]) = 0x10u;
            t8 = esi->f_13;
            *(&l_28.a_4[3]) = t8;
            ((struct o_100013c0_t3 *)&l_28.p_14)->f_0 = 0u;
            *(&l_28.f_18) = 0u;
            *((uint8_t *)&l_28.p_1c) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1d) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1e) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_1f) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_20) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_21) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_22) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_23) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_24) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_25) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_26) = (uint8_t)0u;
            *((uint8_t *)&l_28.p_27) = (uint8_t)0u;
            *out_eax = t7;
            *out_edx = t6;
            t9 = Acter_NoneOfIdsInTable_shared_step(0x246u);
            t10 = ((void *)(*out_ecx));
            t11 = (uint32_t)(*out_edx);
            if (((uint8_t)t9) == 0u)
            {
                eax = t9;
                ecx = (uintptr_t)t10;
                edx = t11;
                loc_24 = *(&l_28.a_4[0]);
                loc_28 = l_28.f_0;
            }
            else
            {
                eax = t9;
                ecx = (uintptr_t)t10;
                edx = t11;
                if (esi->f_0 != 0x2c2u)
                {
                    loc_24 = *(&l_28.a_4[0]);
                    loc_28 = l_28.f_0;
                }
                else
                {
                    *(&l_28.a_4[0]) = 1u;
                    l_28.f_0 = 8u;
                    loc_24 = 1u;
                    loc_28 = 8u;
                }
            }
            if (g_105781ac != 0)
            {
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
                edi = 0u;
            L_102235a1:;
                if (((uint8_t)((uint32_t)arg_0x4)) != 0u)
                {
                    goto L_102235f5;
                }
                l_3c.f_0 = edi;
                *out_eax = eax;
                *out_edx = edx;
                t12 = g_105781ac;
                {
                    pnx_callee_eax = (*out_eax);
                    t13 = (TargetMenu_GetActiveEntry16((struct o_101304a0_0 *)t12, edi, &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t14 = ((void *)(*out_ecx));
                t15 = (uint32_t)(*out_edx);
                if (t13 == 0)
                {
                    eax = t13;
                    ecx = (uintptr_t)t14;
                    edx = t15;
                    loc_28 = l_28.f_0;
                    loc_24 = *(&l_28.a_4[0]);
                }
                else
                {
                    eax = t13;
                    ecx = (uintptr_t)t14;
                    t16 = ((struct o_100d2220_v29 *)eax)->f_9;
                    if (t16 == 2u)
                    {
                        eax = t16 - 2u;
                        edx = t16;
                        goto L_102235d7;
                    }
                    eax = t16 - 2u;
                    edx = t16;
                    if (((uint32_t)eax) != 1u)
                    {
                        eax = ((uint32_t)eax) - 1u;
                        loc_28 = l_28.f_0;
                        loc_24 = *(&l_28.a_4[0]);
                        goto L_102235ef;
                    }
                    eax = ((uint32_t)eax) - 1u;
                    if (esi->f_1c != 0x25u)
                    {
                        loc_28 = l_28.f_0;
                        loc_24 = *(&l_28.a_4[0]);
                        goto L_102235ef;
                    }
                    l_28.f_0 = 0xbu;
                    loc_28 = 0xbu;
                    loc_24 = *(&l_28.a_4[0]);
                L_102235ea:;
                    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
                }
            L_102235ef:;
                if (((int32_t)((uint32_t)edi + 1u)) < 16)
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_102235a1;
                }
            }
        L_102235f5:;
            if (esi->f_2 != 2u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | esi->f_2;
                ebp = l_34.f_0;
                edi = l_38.f_0;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | esi->f_2;
                ebp = l_34.f_0;
                edi = l_38.f_0;
                *((uint8_t *)&l_28.p_1c) = (uint8_t)1u;
            }
            if (((uint8_t)((uint32_t)eax)) == 0x12u)
            {
                *((uint8_t *)&l_28.p_1c) = (uint8_t)1u;
                *((uint8_t *)&l_28.p_21) = (uint8_t)1u;
            }
            if (((uint8_t)((uint32_t)eax)) == 6u)
            {
                *((uint8_t *)&l_28.p_1c) = (uint8_t)1u;
            }
            if (((uint8_t)((uint32_t)eax)) == 0xau)
            {
                *((uint8_t *)&l_28.p_1c) = (uint8_t)1u;
            }
            if (esi->f_1c == 0x2bu)
            {
                if (esi->f_1e == 6u)
                {
                    if (esi->f_22 == 0xbe5u)
                    {
                        goto L_1022364c;
                    }
                    eax = esi->f_22;
                    if (((uint32_t)eax) == 0xbebu)
                    {
                        goto L_1022364c;
                    }
                    if (((uint32_t)eax) != 0xbecu)
                    {
                        goto L_10223651;
                    }
                L_1022364c:;
                    *((uint8_t *)&l_28.p_23) = (uint8_t)1u;
                }
            }
        L_10223651:;
            l_34.f_0 = (uintptr_t)(&l_28);
            *out_ebx = 0u;
            *out_eax = (uintptr_t)(&l_28);
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = loc_28;
                *(&l_28.a_4[0]) = loc_24;
                t17 = MenuPanels_ComputeEntryFlags(-56, 0x0u, (uintptr_t)((void *)ecx), (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (uintptr_t)(&l_28), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t18 = (*out_ecx);
            t19 = (uint32_t)(*out_edx);
            if (esi->f_15 != 0u)
            {
                eax = t17;
                ecx = ((uint32_t)t18 & 0xffffff00u) | esi->f_15;
            }
            else
            {
                eax = t17;
                ecx = ((uint32_t)t18 & 0xffffff00u) | esi->f_15;
                edx = t19;
                if (((uint8_t)eax) == 2u)
                {
                    goto L_10223683;
                }
                if (((uint8_t)eax) == 3u)
                {
                    goto L_10223683;
                }
                l_34.f_0 = 0u;
                *out_eax = eax;
                *out_edx = (uint32_t)edx;
                t20 = ((struct o_10076ff0_v1886 *)YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx));
                t21 = (uint32_t)(*out_ecx);
                t22 = (uint32_t)(*out_edx);
                if (t20 == 0)
                {
                    ecx = t21;
                    edx = t22;
                    eax = 0u;
                }
                else
                {
                    eax = (uintptr_t)t20;
                    ecx = t21;
                    edx = t22;
                    eax = ((struct o_10076ff0_v1886 *)eax)->f_28;
                }
            L_10223688:;
                l_34.f_0 = (uintptr_t)(&esi->p_16);
                l_38.f_0 = eax;
                *out_eax = eax;
                t26 = MenuPanels_do_player_can_use_item_gate_a_inner_step(eax, (struct o_100e0800_v40 *)(&esi->p_16));
                *arg5 = (uint16_t)((uint16_t)t26);
                eax = t26;
                ecx = (uintptr_t)arg5;
            }
            l_34.f_0 = (uintptr_t)(&l_28);
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                *(&l_28.a_4[0]) = *(&l_28.a_4[0]);
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_28);
                (XI_AT(-56) MenuPanels_ComputeEntryMode((struct o_1022d510_0 *)(&l_28), eax, (*out_edi), (*out_esi), out_ecx, out_edx));
            }
            l_38.f_0 = (uintptr_t)arg8;
            l_3c.f_0 = (uintptr_t)arg7;
            l_40.f_0 = (uintptr_t)arg6;
            l_44.f_0 = (uintptr_t)arg5;
            l_48.f_0 = (uintptr_t)arg4;
            l_4c.f_0 = arg3;
            l_50.f_0 = arg2;
            l_54.f_0 = (uintptr_t)(&l_28);
            *out_eax = arg2;
            *out_edx = arg3;
            t27 = MenuPanels_DecodeEntryState(0u, (uintptr_t)(&l_28), arg4, arg6, arg7, arg8, (uintptr_t)(&l_28), (uint8_t *)arg2, (uint8_t *)arg3, (*out_eax), (*out_ebx), (uintptr_t)(&l_28), (*out_edx), (*out_esi), (uintptr_t)arg5, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
        }
    }
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_102235d7:;
    if (esi->f_0 != 0x375u)
    {
        loc_28 = l_28.f_0;
        loc_24 = *(&l_28.a_4[0]);
        goto L_102235ef;
    }
    *(&l_28.a_4[0]) = 1u;
    l_28.f_0 = 8u;
    loc_28 = 8u;
    loc_24 = 1u;
    goto L_102235ea;
L_10223683:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = eax;
        t23 = (Acter_GetDwordIfIdMatch(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    goto L_10223688;
    return 0u;
}

#undef MenuPanels_ComputeEntryFlags
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_player_can_use_item_gate_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) MenuPanels_do_player_can_use_item_gate_a((uint8_t *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uint8_t *)(uintptr_t)(a3), (uint8_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
