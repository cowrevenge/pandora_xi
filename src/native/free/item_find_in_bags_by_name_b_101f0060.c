/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0060 */
#define XI_TYPED
#include "item_find_in_bags_by_name_b_101f0060.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "item_name_cache_expire_101eff80.h"
#include "ntTimeGetSec_wrapper_101eff30.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemData_LoadItemDataNow_NOICON */
#ifdef XI_JUDGE32
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#ifdef XI_STACK
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkItemData_LoadItemDataNow_NOICON(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkItemData_LoadItemDataNow_NOICON)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkItemData_LoadItemDataNow_NOICON(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_LoadItemDataNow_NOICON(sp, ...) (CTkItemData_LoadItemDataNow_NOICON)(__VA_ARGS__)
#endif
/* not converted yet: GetItemDataHistory_ctor */
#ifdef XI_JUDGE32
#include "GetItemDataHistory_ctor_101efee0.h"
#define GetItemDataHistory_ctor(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(GetItemDataHistory_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t GetItemDataHistory_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t item_find_in_bags_by_name_b(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg2, uint32_t arg3, uint32_t in_cf, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, struct o_10038520_2 *machine_edi, struct o_1015bbd0_v26 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uint8_t l_d;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_1007b1c0_v275 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10001e70_v187 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f0072;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f007f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f008b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101f0094;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f00dc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f00f7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f00ff;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f0106;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f010e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f0122;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f0171;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f0177;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f0190;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_101f0199;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f01a2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f01b8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_101f01c8;
        default:
            break;
    }
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg2 == 0)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
E_101f0072:;
    if (g_104dfd98 == 0)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
    eax = g_104dfd98;
E_101f007f:;
    if (((int32_t)arg_0x4) < 0)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
    ebp = arg_0x4;
E_101f008b:;
    if (((int32_t)ebp) >= 18)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
E_101f0094:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-32) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    item_name_cache_expire(0u, (*out_eax), (struct x_menu_lnowin *)g_1066377c, (*out_edx));
    t3 = (*out_edx);
    l_20.f_0 = ebp;
    *out_eax = (uint32_t)ebp * 0x37bu;
    *out_edx = t3;
    t4 = g_104dfd98;
    t5 = gcItemMaxSpaceGet(-36, ebp, out_ecx);
    t6 = (*out_edx);
    l_d = (uint8_t)((uint8_t)t5);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    if (((uint8_t)t5) <= 1u)
    {
        eax = t5;
        edx = t6;
        goto L_101f0190;
    }
    eax = t5;
    edi = (((uint32_t)ebp * 0xdecu) + (uint32_t)t4) + 0x9894u;
L_101f00dc:;
E_101f00dc:;
    l_20.f_0 = (uint32_t)(*((uint16_t *)edi));
    *out_eax = eax;
    *out_edx = *((uint16_t *)edi);
    t7 = g_10621808;
    t8 = *((uint16_t *)edi);
    {
        pnx_callee_eax = (*out_eax);
        t9 = CTkItemData_LoadItemDataNow_NOICON(-36, 0x0u, (uintptr_t)t7, t8, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101f0177;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    esi = t9;
E_101f00f7:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
        goto L_101f0106;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
E_101f00ff:;
    if (((struct o_10065320_v1682 *)edi)->f_8 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10065320_v1682 *)edi)->f_8;
        goto L_101f0177;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10065320_v1682 *)edi)->f_8;
L_101f0106:;
E_101f0106:;
    if (((uint8_t)arg4) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
        goto L_101f0122;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
E_101f010e:;
    l_20.f_0 = ebp;
    t12 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e2a0_0 *)edi)->f_2;
    l_24.f_0 = t12;
    *out_eax = t12;
    *out_edx = edx;
    t13 = g_1066377c;
    t14 = ntTimeGetSec_wrapper((struct o_101eff30_0 *)t13, t12, ebp, (*out_eax), t13, (*out_edx), (*out_edx), out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101f0177;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
L_101f0122:;
E_101f0122:;
    l_20.f_0 = (uintptr_t)((struct o_1007b1c0_v253 *)esi);
    t17 = ((struct o_1007b1c0_v253 *)esi)->f_1b3;
    ((struct o_1007b1c0_v253 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t17 + 1u));
    *out_eax = eax;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        t18 = ((struct o_1007b1c0_v275 *)(XI_AT(-36) CTkEquip_do_ResetState((struct o_1015a680_0 *)((struct o_1007b1c0_v253 *)esi), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t19 = (*out_edx);
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (TargetMenu_GetObjectPtr((struct o_100be060_v811 *)t18, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    }
    t21 = (*out_edx);
    l_20.f_0 = (uintptr_t)t20;
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_edx = t21;
    {
        pnx_callee_eax = (*out_eax);
        t22 = ((XI_AT(-40) CTkItemDataMenber_GetKansi(0u, (uintptr_t)(&l_c), t20, in_cf, reg_ebx, in_zf, reg_ebx, &pnx_callee_eax, &pnx_callee_ebx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_ecx);
    l_20.f_0 = t24;
    l_24.f_0 = (uintptr_t)(&((struct o_1007b1c0_v253 *)esi)->p_1b4);
    l_28.f_0 = arg2;
    *out_eax = arg2;
    *out_edx = (uintptr_t)(&((struct o_1007b1c0_v253 *)esi)->p_1b4);
    t26 = XI_CALL_AT(-28, (uintptr_t)g_10662f60, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(&((struct o_1007b1c0_v253 *)esi)->p_1b4), (uintptr_t)t24);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_101f01a2;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_101f0171:;
    ((struct o_101f0060_v264 *)esi)->f_1b3 = (uint8_t)((uint8_t)(((struct o_101f0060_v264 *)esi)->f_1b3 - 1u));
L_101f0177:;
E_101f0177:;
    t33 = (uint8_t)arg_0x4;
    t34 = l_d;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(t33 + 1u)))) << 0);
    if (((uint8_t)(t33 + 1u)) < ((uint8_t)t34))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t33 + 1u));
        edi = (uint32_t)edi + 0x2cu;
        goto L_101f00dc;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t33 + 1u));
L_101f0190:;
E_101f0190:;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-32) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_101f0199:;
E_101f0199:;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return 0u;
L_101f01a2:;
E_101f01a2:;
    t29 = ((struct o_101f0060_v264 *)esi)->f_1b3;
    ((struct o_101f0060_v264 *)esi)->f_1b3 = (uint8_t)((uint8_t)(t29 - 1u));
    if (((uint8_t)arg4) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(t29 - 1u));
    E_101f01b8:;
        l_20.f_0 = ebp;
        t30 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e2a0_0 *)edi)->f_2;
        l_24.f_0 = t30;
        *out_eax = eax;
        *out_edx = edx;
        t31 = GetItemDataHistory_ctor(g_1066377c, t30, ebp, g_1066377c, (*out_edx), out_ecx, out_edx);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_101f01c8:;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-32) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return edi;
}

#undef gcItemMaxSpaceGet
#undef CTkItemData_LoadItemDataNow_NOICON
#undef GetItemDataHistory_ctor
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c
#undef l_d

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_find_in_bags_by_name_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) item_find_in_bags_by_name_b(((a0) == 0x101f0072u ? 1u : (a0) == 0x101f007fu ? 2u : (a0) == 0x101f008bu ? 3u : (a0) == 0x101f0094u ? 4u : (a0) == 0x101f00dcu ? 5u : (a0) == 0x101f00f7u ? 6u : (a0) == 0x101f00ffu ? 7u : (a0) == 0x101f0106u ? 8u : (a0) == 0x101f010eu ? 9u : (a0) == 0x101f0122u ? 10u : (a0) == 0x101f0171u ? 11u : (a0) == 0x101f0177u ? 12u : (a0) == 0x101f0190u ? 13u : (a0) == 0x101f0199u ? 14u : (a0) == 0x101f01a2u ? 15u : (a0) == 0x101f01b8u ? 16u : (a0) == 0x101f01c8u ? 17u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (struct o_10038520_2 *)(uintptr_t)(a12), (struct o_1015bbd0_v26 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
