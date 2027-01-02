/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7c60 */
#define XI_TYPED
#include "YkWndMapMenu_OnKeyDown_101f7c60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuPrimitive_fn_101fccf0_101fccf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndMapMain_Close_101fa420.h"
#include "YkWndMapMain_LoadGroup_101f9070.h"
#include "YkWndTrack_Open_101fb910.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uintptr_t YkWndMapMenu_OnKeyDown(uint32_t pnx_entry, struct o_1012e6d0_v172 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7c6a;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7c71;
        case 3:
            eax = (*out_eax);
            self = ((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7c91;
        case 4:
            self = ((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7c99;
        case 5:
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7c9c;
        case 6:
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7ca3;
        case 7:
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7cb1;
        case 8:
            self = ((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7cc6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f7ccf;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f7cd4;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f7cfe;
        case 12:
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7d0c;
        case 13:
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101f7d1c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f7d21;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101f7d34;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101f7c91;
    }
E_101f7c6a:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101f7d34;
    }
E_101f7c71:;
    t1 = self->a_0[0].f_8_4;
    *out_edx = in_edx;
    t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((XI_AT(-8) YkWndMapMain_Close((struct o_101fa420_0 *)g_10663888, t2, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101f7c91:;
E_101f7c91:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101f7d0c;
    }
E_101f7c99:;
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101f7cc6;
    }
E_101f7c9c:;
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_101f7d34;
    }
E_101f7ca3:;
    if (g_1066389c == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_101f7d34;
    }
    ecx = g_1066389c;
E_101f7cb1:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 3u;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-4) CTkMenuPrimitive_fn_101fccf0(0u, (struct o_101fccf0_1 *)((struct x_CTkMenuPrimitive *)ecx), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_101fccf0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    ((struct o_101f8950_v51 *)g_1066389c)->f_6c = (uintptr_t)c_101f7d70;
    *out_edx = t7;
    return t6;
L_101f7cc6:;
E_101f7cc6:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx));
    t10 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t10;
        goto L_101f7cfe;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_101f7ccf:;
    if ((*((uint32_t *)eax)) != 1u)
    {
        goto L_101f7cfe;
    }
E_101f7cd4:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = StringPageDestroyAll((void *)((struct o_1012e6d0_v172 *)(*out_ecx)), 0x45u, (*out_edx), 0xeu, 0x45u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)(XI_AT(-32) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101f7d40, 0u, t11, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101f7cfe:;
E_101f7cfe:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        t15 = ((XI_AT(-4) YkWndTrack_Open((struct o_101fb910_0 *)g_10663894, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101f7d0c:;
E_101f7d0c:;
    if (((int16_t)((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_72_2) < 2)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = g_10663888;
    E_101f7d1c:;
        *out_edx = in_edx;
        t17 = YkWndMapMain_LoadGroup((uintptr_t)((struct o_101f7c60_v135 *)ecx), out_ecx);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    }
E_101f7d21:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10384ff4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_101f7d34:;
E_101f7d34:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndMapMenu_OnKeyDown(((a0) == 0x101f7c6au ? 1u : (a0) == 0x101f7c71u ? 2u : (a0) == 0x101f7c91u ? 3u : (a0) == 0x101f7c99u ? 4u : (a0) == 0x101f7c9cu ? 5u : (a0) == 0x101f7ca3u ? 6u : (a0) == 0x101f7cb1u ? 7u : (a0) == 0x101f7cc6u ? 8u : (a0) == 0x101f7ccfu ? 9u : (a0) == 0x101f7cd4u ? 10u : (a0) == 0x101f7cfeu ? 11u : (a0) == 0x101f7d0cu ? 12u : (a0) == 0x101f7d1cu ? 13u : (a0) == 0x101f7d21u ? 14u : (a0) == 0x101f7d34u ? 15u : 0u), (struct o_1012e6d0_v172 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
