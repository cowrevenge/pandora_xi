/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fbf0 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_OnCalc_1020fbf0.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "gcShopItemList_100f8a80.h"

uintptr_t YkWndShopBuyCtrl_OnCalc(uint32_t pnx_entry, struct o_1020fbf0_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_1020f960_11 *machine_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1020fbf0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020fbfa;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020fc01;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1020fc13;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1020fc2e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1020fc35;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1020fc49;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1020fc51;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1020fc55;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1020fc59;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1020fbf0_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_4 = l_4.f_0;
            goto E_1020fc70;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    if (g_10578204 == 0)
    {
        eax = g_10578204;
        edx = (uint32_t)in_edx;
        loc_4 = in_esi;
        goto L_1020fc70;
    }
    eax = g_10578204;
E_1020fbfa:;
    if (self->f_8 == 0)
    {
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020fc70;
    }
    esi = (uintptr_t)self->f_8;
E_1020fc01:;
    if (((int32_t)((uint8_t)arg_0x8)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        edx = (uint8_t)arg_0x8;
        loc_4 = in_esi;
        goto L_1020fc70;
    }
    edx = (uint8_t)arg_0x8;
E_1020fc13:;
    t1 = ((struct o_1020f960_v439 *)esi)->a_48[(int32_t)((uint32_t)edx)].f_0;
    l_8.f_0 = t1;
    l_c.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = ((uint32_t)edx * 8u) - (uint32_t)edx;
    *out_edx = (uintptr_t)(&arg_at_8);
    t2 = gcShopItemList((struct o_10004ed0_0 *)(&arg_at_8), t1, (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1020fc2e:;
    if (((uint8_t)eax) == 0u)
    {
        loc_4 = l_4.f_0;
        goto L_1020fc70;
    }
E_1020fc35:;
    if (((struct o_100b9d90_v220 *)g_10578204)->f_8 == 0)
    {
        eax = arg_0x8 + 0xcu;
        ecx = g_10578204;
        edx = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
        goto L_1020fc55;
    }
    eax = arg_0x8 + 0xcu;
    ecx = g_10578204;
    edx = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
E_1020fc49:;
    l_8.f_0 = 0u;
    l_c.f_0 = (uintptr_t)((struct o_10005a40_v6162 *)eax);
    *out_edx = edx;
    t4 = CTkItemInfo_CTkItemInfo_show_for_item(ecx, (struct o_1013e2f0_1 *)((struct o_10005a40_v6162 *)eax), 0u, (uintptr_t)((struct o_10005a40_v6162 *)eax), (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1020fc51:;
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1020fc55:;
E_1020fc55:;
    if (eax == 0)
    {
        loc_4 = l_4.f_0;
    }
    else
    {
    E_1020fc59:;
        l_8.f_0 = 0u;
        l_c.f_0 = 0u;
        l_10.f_0 = 0u;
        l_14.f_0 = 0u;
        t6 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100eafc0_v8 *)eax)->f_2;
        l_18.f_0 = t6;
        t7 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100eafc0_v8 *)eax)->f_0;
        l_1c.f_0 = t7;
        l_20.f_0 = 1u;
        *out_edx = t6;
        t8 = ((XI_AT(-36) CTkItemInfo_OpenInfo((struct o_1013e3b0_0 *)((struct o_1020fbf0_v82 *)ecx), 0u, 0u, 0u, 0u, 1u, t7, t6, reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_4 = l_4.f_0;
    }
L_1020fc70:;
E_1020fc70:;
    *out_esi = loc_4;
    *out_edx = edx;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndShopBuyCtrl_OnCalc(((a0) == 0x1020fbfau ? 1u : (a0) == 0x1020fc01u ? 2u : (a0) == 0x1020fc13u ? 3u : (a0) == 0x1020fc2eu ? 4u : (a0) == 0x1020fc35u ? 5u : (a0) == 0x1020fc49u ? 6u : (a0) == 0x1020fc51u ? 7u : (a0) == 0x1020fc55u ? 8u : (a0) == 0x1020fc59u ? 9u : (a0) == 0x1020fc70u ? 10u : 0u), (struct o_1020fbf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1020f960_11 *)(uintptr_t)(a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
