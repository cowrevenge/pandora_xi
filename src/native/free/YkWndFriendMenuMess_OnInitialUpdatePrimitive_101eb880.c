/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eb880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndFriendMenuMess_OnInitialUpdatePrimitive_101eb880.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndFriendMenuMess_fn_101eacf0_101eacf0.h"
#include "sqPlayOnlineGetFriendId2Ascii_10310981.h"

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
uintptr_t YkWndFriendMenuMess_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101eb880_1 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10010d20_v1268 *machine_edi, struct o_101eb880_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint16_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint16_t l_18;
    uint16_t l_16;
    uint16_t l_14;
    uint16_t l_12;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    struct o_10010d20_v1268 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1012bf60_v5 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_101eb898;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb89d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb8a7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb8c8;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb8ec;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb8fe;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb911;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb91e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb92a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb92f;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb93b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb940;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb94c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb951;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb95d;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101eb962;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101eb880_13 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_101eb96e;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (g_10663684 == 0)
    {
        eax = (uint32_t)in_eax;
        edx = (uint32_t)in_edx;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        ecx = g_10663684;
    E_101eb898:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (YkWndFriendMenuMess_fn_101eacf0((struct o_101eacf0_0 *)((struct o_101eb880_13 *)ecx), &pnx_callee_eax, out_edx), ((struct o_10010d20_v1268 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        eax = (uintptr_t)t1;
        edx = t2;
    E_101eb89d:;
        if (((struct o_10010d20_v1268 *)eax) == 0)
        {
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
        }
        else
        {
            edi = (uintptr_t)((struct o_10010d20_v1268 *)eax);
        E_101eb8a7:;
            l_28.f_0 = (uintptr_t)(&l_18);
            t3 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
            l_18 = (uint16_t)0u;
            l_16 = (uint16_t)0u;
            l_14 = (uint16_t)0u;
            l_12 = (uint16_t)0u;
            *out_edx = edx;
            (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, (*out_edi), (*out_esi), (uintptr_t)(&l_18), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t4 = (*out_ecx);
            t5 = (*out_edx);
            ecx = t4;
            edx = t5;
        E_101eb8c8:;
            t6 = l_16;
            self->a_0[0].f_5c_2 = (uint16_t)l_18;
            l_28.f_0 = (uint32_t)((uint32_t)edi + 0x10u);
            l_2c.f_0 = (uintptr_t)(&g_1034f7e0);
            l_30.f_0 = (uintptr_t)(&self->a_0[0].f_14_4);
            self->a_0[0].f_5e_2 = (uint16_t)((uint16_t)t6);
            *out_ebx = 0u;
            {
                l_28.f_0 = (uint32_t)((uint32_t)edi + 0x10u);
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(&self->a_0[0].f_14_4), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_0[0].f_14_4), (uintptr_t)(&g_1034f7e0)));
            }
        E_101eb8ec:;
            t7 = ((struct o_101eb880_v129 *)edi)->f_2c;
            l_34.f_0 = t7;
            t8 = ((struct o_101eb880_v129 *)edi)->f_28;
            l_38.f_0 = t8;
            l_3c.f_0 = (uintptr_t)(&l_10);
            *out_ecx = (uintptr_t)(&l_10);
            sqPlayOnlineGetFriendId2Ascii(((void *)(*out_ecx)), (*out_edx));
            t9 = (uintptr_t)((void *)(*out_ecx));
            ecx = t9;
        E_101eb8fe:;
            l_40.f_0 = (uintptr_t)(&l_10);
            l_44.f_0 = (uintptr_t)(&g_1034f7e0);
            l_48.f_0 = (uintptr_t)(&self->a_0[0].f_28_4);
            *out_ebx = 0u;
            *out_eax = (uintptr_t)(&self->a_0[0].f_28_4);
            *out_edx = (uintptr_t)(&l_10);
            {
                l_40.f_0 = (uintptr_t)(&l_10);
                l_3c.f_0 = (uintptr_t)(&l_10);
                l_38.f_0 = l_38.f_0;
                pnx_callee_eax = (*out_eax);
                t10 = fn_10312031(-76, 0x0u, (*out_ecx), (uintptr_t)(&self->a_0[0].f_28_4), (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_0[0].f_28_4), (uintptr_t)(&g_1034f7e0));
            }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        E_101eb911:;
            if (((struct o_101eb0d0_v615 *)edi)->f_80 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101eb0d0_v615 *)edi)->f_80;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101eb0d0_v615 *)edi)->f_80;
            E_101eb91e:;
                l_28.f_0 = 3u;
                l_2c.f_0 = 5u;
                *out_eax = eax;
                *out_edx = edx;
                t12 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 3u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t13 = (*out_edx);
                eax = t12;
                edx = t13;
            }
        E_101eb92a:;
            if (((struct o_1005e290_0 *)edi)->f_1 != 0u)
            {
            E_101eb92f:;
                l_28.f_0 = 2u;
                l_2c.f_0 = 5u;
                *out_eax = eax;
                *out_edx = edx;
                t14 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
        E_101eb93b:;
            if ((*((uint8_t *)edi)) == 3u)
            {
            E_101eb940:;
                l_28.f_0 = 2u;
                l_2c.f_0 = 5u;
                *out_eax = eax;
                *out_edx = edx;
                t16 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t17 = (*out_edx);
                eax = t16;
                edx = t17;
            }
        E_101eb94c:;
            if ((*((uint8_t *)edi)) != 5u)
            {
            E_101eb951:;
                l_28.f_0 = 1u;
                l_2c.f_0 = 5u;
                *out_eax = eax;
                *out_edx = edx;
                t18 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        E_101eb95d:;
            if ((*((uint8_t *)edi)) == 7u)
            {
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
            }
            else
            {
            E_101eb962:;
                l_28.f_0 = 4u;
                l_2c.f_0 = 5u;
                *out_eax = eax;
                *out_edx = edx;
                t20 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 4u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t21 = (*out_edx);
                eax = t20;
                edx = t21;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_24 = l_24.f_0;
            }
        }
    }
E_101eb96e:;
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_10
#undef l_12
#undef l_14
#undef l_16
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
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMess_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndFriendMenuMess_OnInitialUpdatePrimitive(((a0) == 0x101eb898u ? 1u : (a0) == 0x101eb89du ? 2u : (a0) == 0x101eb8a7u ? 3u : (a0) == 0x101eb8c8u ? 4u : (a0) == 0x101eb8ecu ? 5u : (a0) == 0x101eb8feu ? 6u : (a0) == 0x101eb911u ? 7u : (a0) == 0x101eb91eu ? 8u : (a0) == 0x101eb92au ? 9u : (a0) == 0x101eb92fu ? 10u : (a0) == 0x101eb93bu ? 11u : (a0) == 0x101eb940u ? 12u : (a0) == 0x101eb94cu ? 13u : (a0) == 0x101eb951u ? 14u : (a0) == 0x101eb95du ? 15u : (a0) == 0x101eb962u ? 16u : (a0) == 0x101eb96eu ? 17u : 0u), (struct o_101eb880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10010d20_v1268 *)(uintptr_t)(a8), (struct o_101eb880_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
