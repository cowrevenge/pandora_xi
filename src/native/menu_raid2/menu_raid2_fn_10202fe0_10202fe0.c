/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202fe0 */
#define XI_TYPED
#include "menu_raid2_fn_10202fe0_10202fe0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"

uintptr_t menu_raid2_fn_10202fe0(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(void **)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    uint8_t l_11;
    void *l_10;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1009eb10_11 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10076ab0_v1962 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10202ffc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10203004;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10203009;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1020300d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10203013;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            self = l_10;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10203019;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10203024;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020302e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10203042;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020304b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10203062;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020306a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020306f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10203098;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020309c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030ad;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030b1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030ba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030be;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030cf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030e0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102030fe;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10203110;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_10 = self;
    l_24.f_0 = in_edi;
    if (g_106643e8 == 0)
    {
        eax = g_106643e8;
        ecx = g_106643fc;
        goto L_10203004;
    }
    eax = g_106643e8;
    ecx = g_106643fc;
E_10202ffc:;
    l_11 = (uint8_t)0u;
    if (ecx == 0)
    {
        goto L_10203009;
    }
L_10203004:;
E_10203004:;
    l_11 = (uint8_t)1u;
L_10203009:;
E_10203009:;
    if (eax == 0)
    {
        goto L_10203013;
    }
E_1020300d:;
    if (ecx != 0)
    {
        ebp = eax;
        goto L_10203019;
    }
L_10203013:;
E_10203013:;
    ebp = g_106643e4;
L_10203019:;
E_10203019:;
    *out_edx = in_edx;
    t1 = ((struct o_1009eb10_11 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
    E_10203024:;
        t3 = ((struct o_100a1070_v192 *)eax)->f_74;
        l_8 = t3;
        esi = ((struct o_100a1070_v192 *)eax)->f_78;
    }
E_1020302e:;
    l_8 = 0u;
    l_4.f_0 = 0u;
    if (((int32_t)g_106643e0) >= 0)
    {
        ecx = g_106643e0;
    E_1020306f:;
        t7 = ((struct o_10663af0 *)&g_10663ad8.f_18)->a_0[(int32_t)((uint32_t)ecx)].a_0[0].f_0;
        l_4.f_0 = t7;
        t8 = ((struct o_10663af4 *)&g_10663ad8.p_1c)->a_0[(int32_t)((uint32_t)ecx)].f_0;
        l_8 = t8;
        edi = (uintptr_t)(&((struct o_10663ade *)&g_10663ad8.p_6)->a_0[(int32_t)((uint32_t)ecx)]);
        ecx = t7;
    }
    else
    {
        ecx = g_106643e0;
    E_10203042:;
        t4 = menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
        if (t4 == 0)
        {
        E_10203098:;
            ecx = l_4.f_0;
            edi = 0u;
        }
        else
        {
            eax = (uintptr_t)t4;
        E_1020304b:;
            t5 = ((struct o_10202fe0_v164 *)eax)->f_78;
            l_4.f_0 = t5;
            t6 = ((struct o_10202fe0_v164 *)eax)->f_74;
            l_8 = t6;
            if (((struct o_10202fe0_v164 *)eax)->f_210 == 0u)
            {
                ecx = t5;
            E_1020306a:;
                edi = (uint32_t)eax + 0x7cu;
            }
            else
            {
                ecx = t5;
            E_10203062:;
                edi = (uint32_t)eax + 0x214u;
            }
        }
    }
E_1020309c:;
    if (g_106643e8 == 0)
    {
        eax = ecx == esi;
        edx = g_106643e8;
        goto L_102030b1;
    }
    eax = ecx == esi;
    edx = g_106643e8;
E_102030ad:;
    if (eax != 0)
    {
        goto L_102030cf;
    }
L_102030b1:;
E_102030b1:;
    if ((*((uint8_t *)&g_10385298.a_0[0].p_18)) != 1u)
    {
        goto L_102030e0;
    }
E_102030ba:;
    if (eax != 0)
    {
        goto L_102030cf;
    }
E_102030be:;
    l_28.f_0 = 0u;
    l_2c.f_0 = 1u;
    l_30.f_0 = ecx;
    *out_ebx = 0u;
    *out_ecx = (uintptr_t)l_10;
    *out_edx = edx;
    t9 = (uintptr_t)l_10;
    t10 = YkPartyListBase_IsParty(ecx, 1u, 0u, eax, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t12;
        goto L_102030e0;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_102030cf:;
E_102030cf:;
    *out_eax = eax;
    t13 = (XI_AT(-40) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return (uint32_t)t13 & 0xffffff00u;
L_102030e0:;
E_102030e0:;
    l_28.f_0 = edi;
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_10 = (void *)g_106643f8;
    *out_eax = g_106643f8;
    t14 = g_106643f8;
    t15 = g_106643fc;
    t16 = XI_CALL_AT(-36, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, 2u, (uintptr_t)(&l_8), (uintptr_t)edi);
    if (t15 == 0)
    {
        eax = t16;
        goto L_10203110;
    }
    eax = t16;
E_102030fe:;
    t17 = l_20.f_0;
    t18 = l_24.f_0;
    g_106643fc = 0u;
    *out_ebx = l_18.f_0;
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = l_1c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10203110:;
E_10203110:;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_11;
}

#undef l_10
#undef l_11
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_10202fe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_raid2_fn_10202fe0(((a0) == 0x10202ffcu ? 1u : (a0) == 0x10203004u ? 2u : (a0) == 0x10203009u ? 3u : (a0) == 0x1020300du ? 4u : (a0) == 0x10203013u ? 5u : (a0) == 0x10203019u ? 6u : (a0) == 0x10203024u ? 7u : (a0) == 0x1020302eu ? 8u : (a0) == 0x10203042u ? 9u : (a0) == 0x1020304bu ? 10u : (a0) == 0x10203062u ? 11u : (a0) == 0x1020306au ? 12u : (a0) == 0x1020306fu ? 13u : (a0) == 0x10203098u ? 14u : (a0) == 0x1020309cu ? 15u : (a0) == 0x102030adu ? 16u : (a0) == 0x102030b1u ? 17u : (a0) == 0x102030bau ? 18u : (a0) == 0x102030beu ? 19u : (a0) == 0x102030cfu ? 20u : (a0) == 0x102030e0u ? 21u : (a0) == 0x102030feu ? 22u : (a0) == 0x10203110u ? 23u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
