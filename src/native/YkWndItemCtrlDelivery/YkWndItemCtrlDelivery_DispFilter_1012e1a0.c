/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e1a0 */
#define XI_TYPED
#include "YkWndItemCtrlDelivery_DispFilter_1012e1a0.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_101cba20.h"
#include "YkWndBazarSellCtrl_DispFilter_shared_step_a_101cb960.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkEquip_IsEquipment */
#ifdef XI_JUDGE32
#include "CTkEquip_IsEquipment_10131f10.h"
#ifdef XI_STACK
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkEquip_IsEquipment(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkEquip_IsEquipment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkEquip_IsEquipment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_IsEquipment(sp, ...) (CTkEquip_IsEquipment)(__VA_ARGS__)
#endif
uint32_t YkWndItemCtrlDelivery_DispFilter(uint32_t pnx_entry, struct o_10055780_v108 **self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10055780_v108 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#define a_8 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_10055780_v108 **l_8;
    uint32_t l_4;
    struct o_10001e70_v187 a_4;
    struct o_10001e70_v187 a_8;
    a_4.f_0_4 = (uint32_t)arg1;
    a_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10055780_v108 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            self = l_8;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012e1c7;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            self = l_8;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012e1ce;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            self = l_8;
            *out_ebx = l_c;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1012e1d0;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e1e3;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e1ea;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e1ec;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e1f8;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e208;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e216;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e21a;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e21e;
        case 12:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e22c;
        case 13:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e231;
        case 14:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e23f;
        case 15:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e243;
        case 16:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e251;
        case 17:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e266;
        case 18:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e274;
        case 19:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e28e;
        case 20:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e299;
        case 21:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e2b5;
        case 22:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1012e2ba;
        default:
            break;
    }
    l_c = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&a_8);
    l_1c.f_0 = arg2;
    l_20.f_0 = arg1;
    l_8 = self;
    *out_eax = (uintptr_t)(&a_8);
    *out_edx = in_edx;
    t1 = YkWndBazarSellCtrl_DispFilter_shared_step_a(arg1, (struct o_1013cc50_17 *)arg2, (struct x_menu_conf1 *)(&a_8));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1012e1c7:;
        if (((uint32_t)arg2 & 2u) == 0u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
        E_1012e1ce:;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
E_1012e1d0:;
    l_18.f_0 = (uintptr_t)(&a_8);
    l_1c.f_0 = arg2;
    l_20.f_0 = arg1;
    *out_eax = eax;
    t3 = YkWndBazarSellCtrl_DispFilter_shared_step(arg1, (struct o_1013cc50_17 *)arg2, (struct x_menu_conf1 *)(&a_8));
    if (((uint8_t)t3) != 0u)
    {
    E_1012e1e3:;
        if (((uint32_t)arg2 & 2u) != 0u)
        {
        E_1012e1ea:;
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
        }
    }
E_1012e1ec:;
    if (((*((uint32_t *)((struct o_1012e1a0_3 *)arg2)->f_14bc)) & 0x10u) == 0u)
    {
        eax = *((uint32_t *)((struct o_1012e1a0_3 *)arg2)->f_14bc);
        edx = ((struct o_1012e1a0_3 *)arg2)->f_14bc;
        goto L_1012e22c;
    }
    eax = *((uint32_t *)((struct o_1012e1a0_3 *)arg2)->f_14bc);
    edx = ((struct o_1012e1a0_3 *)arg2)->f_14bc;
E_1012e1f8:;
    if (((struct o_100964f0_v74 *)g_10578198)->f_1f2 != 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100964f0_v74 *)g_10578198)->f_1f2;
        goto L_1012e216;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100964f0_v74 *)g_10578198)->f_1f2;
E_1012e208:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_1012e216:;
E_1012e216:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1012e251;
    }
E_1012e21a:;
    if (((uint32_t)eax) & 1u)
    {
        goto L_1012e251;
    }
E_1012e21e:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_1012e22c:;
E_1012e22c:;
    if (((((uint32_t)eax) >> 8u) & 0x20u) == 0u)
    {
        goto L_1012e23f;
    }
E_1012e231:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_1012e23f:;
E_1012e23f:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1012e251;
    }
E_1012e243:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_1012e251:;
E_1012e251:;
    l_18.f_0 = 0u;
    t4 = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e2a0_0 *)arg1)->f_2;
    l_1c.f_0 = t4;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    t5 = ((uint32_t)CTkEquip_IsEquipment(-32, g_105781a8, t4, 0u, (*out_ebx), t4, &pnx_callee_ebx, &reg_ecx, out_edx));
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
        goto L_1012e274;
    }
    edx = t6;
E_1012e266:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return 0x80404040u;
L_1012e274:;
E_1012e274:;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = (uintptr_t)(&a_4);
    l_24.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = edx;
    t7 = ((uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&a_4), 1u, 0u, (uintptr_t)(&a_4), (uintptr_t)(&l_4), (*out_eax), out_edx));
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t8;
        goto L_1012e2b5;
    }
    eax = t7;
    edx = t8;
E_1012e28e:;
    if (((uint8_t)arg1) != ((struct o_1005e2a0_0 *)arg1)->f_2)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg1);
        goto L_1012e2b5;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg1);
E_1012e299:;
    *out_eax = (uintptr_t)(*l_8);
    *out_edx = edx;
    t9 = *l_8;
    t10 = XI_CALL_AT(-20, (uintptr_t)t9->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)l_8, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    if ((uint8_t)l_4 == t10)
    {
        eax = 0x80404040u;
        edx = t11;
        goto L_1012e2ba;
    }
    edx = t11;
L_1012e2b5:;
E_1012e2b5:;
    eax = 0x80808080u;
L_1012e2ba:;
E_1012e2ba:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef gcGroupComlinkActiveGet
#undef CTkEquip_IsEquipment
#undef a_4
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlDelivery_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) YkWndItemCtrlDelivery_DispFilter(((a0) == 0x1012e1c7u ? 1u : (a0) == 0x1012e1ceu ? 2u : (a0) == 0x1012e1d0u ? 3u : (a0) == 0x1012e1e3u ? 4u : (a0) == 0x1012e1eau ? 5u : (a0) == 0x1012e1ecu ? 6u : (a0) == 0x1012e1f8u ? 7u : (a0) == 0x1012e208u ? 8u : (a0) == 0x1012e216u ? 9u : (a0) == 0x1012e21au ? 10u : (a0) == 0x1012e21eu ? 11u : (a0) == 0x1012e22cu ? 12u : (a0) == 0x1012e231u ? 13u : (a0) == 0x1012e23fu ? 14u : (a0) == 0x1012e243u ? 15u : (a0) == 0x1012e251u ? 16u : (a0) == 0x1012e266u ? 17u : (a0) == 0x1012e274u ? 18u : (a0) == 0x1012e28eu ? 19u : (a0) == 0x1012e299u ? 20u : (a0) == 0x1012e2b5u ? 21u : (a0) == 0x1012e2bau ? 22u : 0u), (struct o_10055780_v108 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
