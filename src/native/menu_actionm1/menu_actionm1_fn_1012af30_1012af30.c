/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012af30 */
#define XI_TYPED
#include "menu_actionm1_fn_1012af30_1012af30.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "YkCommon_IsNotD3_101cc320.h"
#include "fishing_target_water_ahead_10177730.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_actionm1_fn_1012aed0_1012aed0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "player_actor_get_ground_flags_101cc4c0.h"
#include "zone_map_get_ground_kind_under_target_10177750.h"

/* not converted yet: XiAtelBuff_XiAtelBuff_can_dig */
#ifdef XI_JUDGE32
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#define XiAtelBuff_XiAtelBuff_can_dig(a0, a1, a2, a3) (XiAtelBuff_XiAtelBuff_can_dig)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiAtelBuff_XiAtelBuff_can_dig(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndSearchMain_fn_10201f00 */
#ifdef XI_JUDGE32
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#ifdef XI_STACK
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndSearchMain_fn_10201f00(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchMain_fn_10201f00(sp, ...) (YkWndSearchMain_fn_10201f00)(__VA_ARGS__)
#endif
uintptr_t menu_actionm1_fn_1012af30(uint32_t pnx_entry, uintptr_t arg1, uint8_t *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1012aed0_0 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af42;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af45;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af60;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af6f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af73;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af83;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af8b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012af94;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afad;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afb2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afb6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afc1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afcc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afd3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afd7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afe6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012afed;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012aff0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012aff7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b007;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b00e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b012;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b023;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b02a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b033;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b03d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b046;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b04d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b051;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b064;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b078;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b086;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b08d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b095;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0a2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0af;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0b6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0c6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0cd;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0e0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0e5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b0f0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b102;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b109;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b121;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b125;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b130;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b137;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b13b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b149;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b150;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b15d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b167;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b177;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b17e;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b187;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b190;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1a3;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1ad;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1b4;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1c4;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1c9;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1d6;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1e1;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1ea;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b1f8;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b202;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b216;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b21b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b225;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b235;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b248;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b250;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012b262;
        default:
            break;
    }
    if (((struct o_10079810_v28 *)g_1057876c)->f_c4 == 0)
    {
        eax = ((struct o_10079810_v28 *)g_1057876c)->f_c4;
        ecx = g_1057876c;
    }
    else
    {
        eax = ((struct o_10079810_v28 *)g_1057876c)->f_c4;
        ecx = g_1057876c;
    E_1012af42:;
        ecx = (uint32_t)ecx + 0x28u;
    }
E_1012af45:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkInputCtrl_fn_101598b0(((struct o_100030c0_v5 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((*arg2) - 3u) > 0x18u)
    {
        eax = (*arg2) - 3u;
        goto L_1012aff0;
    }
    eax = (*arg2) - 3u;
    edx = t2;
    esi = t1;
E_1012af60:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1012b02a;
        case 1:
            goto L_1012afd3;
        case 3:
            ;
        case 14:
            ;
        case 17:
            ecx = 2u;
            goto L_1012b08d;
        case 7:
            ecx = 3u;
            goto L_1012af6f;
        case 8:
            goto L_1012afb2;
        case 9:
            ecx = 5u;
            goto L_1012b0b6;
        case 10:
            ecx = 6u;
            goto L_1012b167;
        case 11:
            ecx = 7u;
            goto L_1012b0e5;
        case 13:
            ecx = 8u;
            goto L_1012b03d;
        case 16:
            ecx = 9u;
            goto L_1012aff7;
        case 19:
            ;
        case 20:
            ecx = 10u;
            goto L_1012b202;
        case 21:
            ecx = 11u;
            goto L_1012b1b4;
        case 23:
            goto L_1012b21b;
        case 24:
            goto L_1012b248;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 12:
            ;
        case 15:
            ;
        case 18:
            ;
        case 22:
            goto L_1012aff0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012af6f:;
E_1012af6f:;
    if (esi == 0)
    {
        goto L_1012aff0;
    }
E_1012af73:;
    if (((struct o_1009e700_v151 *)esi)->f_78 != ((struct o_10014220_v6 *)g_104dfd98)->f_3c390)
    {
        eax = g_104dfd98;
        edx = ((struct o_1009e700_v151 *)esi)->f_78;
        goto L_1012afc1;
    }
    edx = ((struct o_1009e700_v151 *)esi)->f_78;
E_1012af83:;
    if (arg1 != 0)
    {
        eax = arg1;
        goto L_1012afcc;
    }
E_1012af8b:;
    *out_eax = arg1;
    *out_edx = edx;
    t47 = (XI_AT(-12) fishing_target_water_ahead((*out_eax), (*out_ecx), (*out_eax)));
    t48 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        eax = t47;
        edx = t48;
    }
    else
    {
        eax = t47;
    E_1012af94:;
        t49 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
        *out_edx = t49;
        {
            pnx_callee_eax = eax;
            t50 = (YkCommon_IsNotD3(t49, &pnx_callee_eax), pnx_callee_eax);
        }
        t51 = (*out_edx);
        if (((uint8_t)t50) == 0u)
        {
            eax = t50;
            edx = t51;
        }
        else
        {
            eax = t50;
            edx = t51;
        E_1012afad:;
            *arg2 = (uint8_t)0xdu;
        }
    }
L_1012afc1:;
E_1012afc1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t52 = (XiActor_CXiActor_IsFlag1d0Clear((struct o_1008e150_0 *)((struct o_10083430_v291 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    if (((uint8_t)t52) == 0u)
    {
        eax = t52;
        goto L_1012aff0;
    }
    eax = t52;
L_1012afcc:;
E_1012afcc:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012afb2:;
E_1012afb2:;
    if (esi == 0)
    {
        goto L_1012afcc;
    }
E_1012afb6:;
    if (((uint32_t)((struct o_1012af30_v348 *)esi)->f_1d0 >> 8u) & 1u)
    {
        eax = ((struct o_1012af30_v348 *)esi)->f_1d0;
        goto L_1012afcc;
    }
    eax = ((struct o_1012af30_v348 *)esi)->f_1d0;
    goto L_1012afc1;
L_1012afd3:;
E_1012afd3:;
    if (esi == 0)
    {
        goto L_1012aff0;
    }
E_1012afd7:;
    if ((((struct o_10062900_v170 *)esi)->f_78 & 0xff000000u) != 0x1000000u)
    {
        eax = ((struct o_10062900_v170 *)esi)->f_78 & 0xff000000u;
        goto L_1012afed;
    }
    eax = ((struct o_10062900_v170 *)esi)->f_78 & 0xff000000u;
E_1012afe6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012afed:;
E_1012afed:;
    *arg2 = (uint8_t)5u;
L_1012aff0:;
E_1012aff0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012aff7:;
E_1012aff7:;
    t46 = gcConfGmLevelGet(0u, 0u, eax, out_ecx, out_edx);
    if (((uint8_t)t46) == 0u)
    {
        eax = t46;
        goto L_1012b00e;
    }
    eax = t46;
E_1012b007:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b00e:;
E_1012b00e:;
    if (esi == 0)
    {
        goto L_1012aff0;
    }
E_1012b012:;
    if ((((struct o_10062900_v170 *)esi)->f_78 & 0xff000000u) != 0x1000000u)
    {
        goto L_1012aff0;
    }
E_1012b023:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b02a:;
E_1012b02a:;
    if (g_10578174 != 1u)
    {
        goto L_1012aff0;
    }
E_1012b033:;
    *arg2 = (uint8_t)2u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012b03d:;
E_1012b03d:;
    t44 = YkWndSearchMain_fn_10201f00(-12, (uintptr_t)((void *)ecx), eax, out_ecx, out_edx);
    if (((uint8_t)t44) == 0u)
    {
        eax = t44;
        goto L_1012b04d;
    }
    eax = t44;
E_1012b046:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b04d:;
E_1012b04d:;
    if (esi == 0)
    {
        goto L_1012b086;
    }
E_1012b051:;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_3c390 == ((struct o_10057c20_v82 *)esi)->f_78)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
        goto L_1012b086;
    }
    eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
E_1012b064:;
    t45 = ((struct o_1012af30_v392 *)esi)->f_124;
    if (((uint32_t)t45 >> 0x14u) & 1u)
    {
        goto L_1012aff0;
    }
    esi = t45;
E_1012b078:;
    if (((uint32_t)esi >> 0x15u) & 1u)
    {
        goto L_1012aff0;
    }
L_1012b086:;
E_1012b086:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b08d:;
E_1012b08d:;
    if (esi == 0)
    {
        goto L_1012b262;
    }
E_1012b095:;
    t43 = (uintptr_t)menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    if (esi != t43)
    {
        eax = t43;
        goto L_1012b262;
    }
    eax = t43;
E_1012b0a2:;
    if (((struct o_10095e30_4 *)esi)->f_170 != 1u)
    {
        goto L_1012aff0;
    }
E_1012b0af:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b0b6:;
E_1012b0b6:;
    *out_edx = edx;
    t40 = gcConfGmLevelGet(1u, 0u, eax, out_ecx, out_edx);
    t41 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        eax = t40;
        edx = t41;
        goto L_1012b0cd;
    }
    eax = t40;
E_1012b0c6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b0cd:;
E_1012b0cd:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (CTkLoot_HaveData(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if (((uint8_t)t42) != 0u)
    {
        eax = t42;
        goto L_1012aff0;
    }
    eax = t42;
E_1012b0e0:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012b0e5:;
E_1012b0e5:;
    *out_edx = edx;
    t23 = menu_fulllog_fn_101cc4f0();
    t24 = (*out_edx);
    if (t23 == 0)
    {
        edx = t24;
        esi = t23;
        goto L_1012b109;
    }
    edx = t24;
    esi = t23;
E_1012b0f0:;
    t25 = ((struct o_10096640_v1255 *)esi)->f_170;
    *out_eax = t25;
    *out_edx = edx;
    t26 = CalcMove_fn_100956a0((struct o_10095680_0 *)((struct o_10096640_v1255 *)esi), t25);
    t27 = (*out_edx);
    if (((uint8_t)t26) == 0u)
    {
        edx = t27;
        goto L_1012b109;
    }
    eax = t26;
E_1012b102:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b109:;
E_1012b109:;
    t28 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    *out_eax = g_104dfd98;
    *out_ecx = t28;
    *out_edx = edx;
    t29 = g_104dfd98;
    t30 = (NetCellFont_IsId50To99Or88Or89(t28, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1012b137;
    }
    eax = t30;
    edx = t32;
E_1012b121:;
    if (esi == 0)
    {
        goto L_1012b130;
    }
E_1012b125:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XiAtelBuff_XiAtelBuff_can_dig(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_1012b137;
    }
    eax = t33;
L_1012b130:;
E_1012b130:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b137:;
E_1012b137:;
    if (esi == 0)
    {
        goto L_1012b150;
    }
E_1012b13b:;
    if ((((struct o_1007aaf0_v156 *)esi)->f_123 & 7u) != 4u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_1007aaf0_v156 *)esi)->f_123 & 7u);
        goto L_1012b150;
    }
E_1012b149:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b150:;
E_1012b150:;
    *out_ecx = ecx;
    *out_edx = edx;
    t36 = player_actor_get_ground_flags(eax, out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) == 1u)
    {
        eax = t36;
        goto L_1012aff0;
    }
    eax = t36;
    ecx = t37;
    edx = t38;
E_1012b15d:;
    *out_eax = eax;
    t39 = (uint32_t)(XI_AT(-12) zone_map_get_ground_kind_under_target((*out_eax), (*out_eax), (*out_esi), out_ecx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t39;
L_1012b167:;
E_1012b167:;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = gcConfGmLevelGet(0u, 0u, eax, out_ecx, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1012b17e;
    }
    eax = t15;
E_1012b177:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1012b17e:;
E_1012b17e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (uint32_t)(XI_AT(-12) fishing_target_water_ahead((*out_eax), (*out_ecx), (*out_eax)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        goto L_1012b1ad;
    }
    ecx = t19;
    edx = t20;
E_1012b187:;
    if (g_104dfd98 == 0)
    {
        goto L_1012b1ad;
    }
    eax = g_104dfd98;
E_1012b190:;
    t21 = ((struct o_1012af30_v537 *)eax)->f_3c350;
    {
        pnx_callee_eax = t21;
        t22 = (YkCommon_IsNotD3(t21, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t22) == 0u)
    {
        goto L_1012b1ad;
    }
E_1012b1a3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1012b1ad:;
E_1012b1ad:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1012b1b4:;
E_1012b1b4:;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1012b1c9;
    }
    eax = t10;
E_1012b1c4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012b1c9:;
E_1012b1c9:;
    *out_ecx = ecx;
    t13 = menu_fulllog_fn_101cc4f0();
    t14 = (*out_ecx);
    if (t13 == 0)
    {
        eax = t13;
        goto L_1012aff0;
    }
    eax = t13;
    ecx = t14;
E_1012b1d6:;
    if (((struct o_10076ff0_v2110 *)eax)->f_1ff < 5u)
    {
        goto L_1012b1ea;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10076ff0_v2110 *)eax)->f_1ff;
E_1012b1e1:;
    if (((uint8_t)ecx) <= 6u)
    {
        goto L_1012aff0;
    }
L_1012b1ea:;
E_1012b1ea:;
    if (((struct o_1012af30_v572 *)eax)->f_27c == 0u)
    {
        goto L_1012aff0;
    }
E_1012b1f8:;
    *arg2 = (uint8_t)0x17u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012b202:;
E_1012b202:;
    t9 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        goto L_1012aff0;
    }
    eax = t9;
E_1012b216:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1012b21b:;
E_1012b21b:;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        goto L_1012b235;
    }
    ecx = g_1057876c;
E_1012b225:;
    *out_eax = 0u;
    t4 = (XI_AT(-16) menu_actionm1_fn_1012aed0(0u, (*out_edx), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t4;
L_1012b235:;
E_1012b235:;
    *out_edx = edx;
    t5 = ((struct o_1012aed0_0 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)((struct o_1012af30_v592 *)ecx), (*out_edx), out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = (XI_AT(-16) menu_actionm1_fn_1012aed0((uintptr_t)t5, (*out_edx), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t8;
L_1012b248:;
E_1012b248:;
    if (esi == 0)
    {
        goto L_1012aff0;
    }
E_1012b250:;
    if ((((struct o_1012af30_v603 *)esi)->f_140 >> 3u) & 1u)
    {
        goto L_1012aff0;
    }
L_1012b262:;
E_1012b262:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef XiAtelBuff_XiAtelBuff_can_dig
#undef YkWndSearchMain_fn_10201f00
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_actionm1_fn_1012af30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_actionm1_fn_1012af30(((a0) == 0x1012af42u ? 1u : (a0) == 0x1012af45u ? 2u : (a0) == 0x1012af60u ? 3u : (a0) == 0x1012af6fu ? 4u : (a0) == 0x1012af73u ? 5u : (a0) == 0x1012af83u ? 6u : (a0) == 0x1012af8bu ? 7u : (a0) == 0x1012af94u ? 8u : (a0) == 0x1012afadu ? 9u : (a0) == 0x1012afb2u ? 10u : (a0) == 0x1012afb6u ? 11u : (a0) == 0x1012afc1u ? 12u : (a0) == 0x1012afccu ? 13u : (a0) == 0x1012afd3u ? 14u : (a0) == 0x1012afd7u ? 15u : (a0) == 0x1012afe6u ? 16u : (a0) == 0x1012afedu ? 17u : (a0) == 0x1012aff0u ? 18u : (a0) == 0x1012aff7u ? 19u : (a0) == 0x1012b007u ? 20u : (a0) == 0x1012b00eu ? 21u : (a0) == 0x1012b012u ? 22u : (a0) == 0x1012b023u ? 23u : (a0) == 0x1012b02au ? 24u : (a0) == 0x1012b033u ? 25u : (a0) == 0x1012b03du ? 26u : (a0) == 0x1012b046u ? 27u : (a0) == 0x1012b04du ? 28u : (a0) == 0x1012b051u ? 29u : (a0) == 0x1012b064u ? 30u : (a0) == 0x1012b078u ? 31u : (a0) == 0x1012b086u ? 32u : (a0) == 0x1012b08du ? 33u : (a0) == 0x1012b095u ? 34u : (a0) == 0x1012b0a2u ? 35u : (a0) == 0x1012b0afu ? 36u : (a0) == 0x1012b0b6u ? 37u : (a0) == 0x1012b0c6u ? 38u : (a0) == 0x1012b0cdu ? 39u : (a0) == 0x1012b0e0u ? 40u : (a0) == 0x1012b0e5u ? 41u : (a0) == 0x1012b0f0u ? 42u : (a0) == 0x1012b102u ? 43u : (a0) == 0x1012b109u ? 44u : (a0) == 0x1012b121u ? 45u : (a0) == 0x1012b125u ? 46u : (a0) == 0x1012b130u ? 47u : (a0) == 0x1012b137u ? 48u : (a0) == 0x1012b13bu ? 49u : (a0) == 0x1012b149u ? 50u : (a0) == 0x1012b150u ? 51u : (a0) == 0x1012b15du ? 52u : (a0) == 0x1012b167u ? 53u : (a0) == 0x1012b177u ? 54u : (a0) == 0x1012b17eu ? 55u : (a0) == 0x1012b187u ? 56u : (a0) == 0x1012b190u ? 57u : (a0) == 0x1012b1a3u ? 58u : (a0) == 0x1012b1adu ? 59u : (a0) == 0x1012b1b4u ? 60u : (a0) == 0x1012b1c4u ? 61u : (a0) == 0x1012b1c9u ? 62u : (a0) == 0x1012b1d6u ? 63u : (a0) == 0x1012b1e1u ? 64u : (a0) == 0x1012b1eau ? 65u : (a0) == 0x1012b1f8u ? 66u : (a0) == 0x1012b202u ? 67u : (a0) == 0x1012b216u ? 68u : (a0) == 0x1012b21bu ? 69u : (a0) == 0x1012b225u ? 70u : (a0) == 0x1012b235u ? 71u : (a0) == 0x1012b248u ? 72u : (a0) == 0x1012b250u ? 73u : (a0) == 0x1012b262u ? 74u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
