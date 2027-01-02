/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135ab0 */
#define XI_TYPED
#include "FFwFontSubA_OnKeyDown_step_ClipCursor_10135ab0.h"
#include "AbilitySortMenuSubB_OnKeyDown_shared_step_101356c0.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

void FFwFontSubA_OnKeyDown_step_ClipCursor(uintptr_t self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_8;
    struct o_10005a40_v6162 *loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10135ab0_v24 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((struct o_10135ab0_0 *)self)->a_0[0].f_1c_4 != 2u)
    {
        eax = ((struct o_10135ab0_0 *)self)->a_0[0].f_1c_4;
        goto L_10135b13;
    }
    *out_edx = in_edx;
    t1 = equip_slot_index_from_id(arg1, out_edx);
    t2 = (*out_edx);
    if (((int16_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (uint32_t)((int16_t)t1);
        edx = t2;
        if (((int32_t)((uint32_t)ecx)) < 16)
        {
            cf = ((uint32_t)ecx) < 0x10u;
            pf = PARITY((uint8_t)(((uint32_t)ecx) - 0x10u));
            zf = ((uint32_t)ecx) == 0x10u;
            sf = ((int32_t)(((uint32_t)ecx) - 0x10u)) < 0;
            of = ((((uint32_t)ecx) ^ 0x10u) & (((uint32_t)ecx) ^ (((uint32_t)ecx) - 0x10u))) >> 0x1fu;
            t3 = 1u << (((uint32_t)ecx) & 0x1fu);
            t4 = (((uint32_t)ecx) & 0xffffff00u) | (((struct o_10135ab0_0 *)self)->a_78[(int32_t)((uint32_t)ecx)].f_0_1 >> 2u);
            *out_eax = g_10663740;
            *out_ecx = t4;
            *out_edx = (uintptr_t)g_105781c8;
            t5 = g_10663740;
            t6 = g_105781c8;
            t7 = AbilitySortMenuSubB_OnKeyDown_shared_step(t4, t5, (struct o_10134d90_v19 *)t6, (*out_eax), out_ecx, out_edx);
            t8 = (uint32_t)(*out_ecx);
            t9 = (*out_edx);
            *out_edx = t9;
            {
                l_18.f_0 = t4;
                l_14.f_0 = t5;
                l_10.f_0 = (uintptr_t)t6;
                pnx_callee_eax = (*out_eax);
                t10 = ((XI_AT(-36) CTkInspect_do_Rebuild(t3, 2u, reg_ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
    }
    t12 = g_10663740;
    ((struct o_10130a80_v322 *)t12)->f_1e = (uint16_t)0u;
    *out_edi = self;
    menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)t12, eax, (*out_edi), edx, out_edx);
L_10135b77:;
    t18 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t18, 0u, g_10663740, out_edx);
L_10135b8d:;
    *out_edi = in_edi;
    return;
L_10135b13:;
    if (eax != 1u)
    {
        goto L_10135b8d;
    }
    if (g_105781c8->f_4 == 0u)
    {
        edx = in_edx;
        goto L_10135b4b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_105781c8->f_4;
    ecx = (uintptr_t)g_105781c8;
    if (((struct o_10135ab0_v24 *)ecx)->f_5 != 0xfeu)
    {
        goto L_10135b31;
    }
    edx = in_edx;
    loc_8 = 2u;
    loc_c = 0;
L_10135b50:;
    *out_edx = edx;
    t13 = (XI_AT(-16) CTkInspect_do_ntTimeNowGet_wrapper_b(self, (struct o_100eafc0_v8 *)loc_c, loc_8, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        edx = t15;
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t16 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
    ((XI_AT(-20) YkWndItemCtrlEquip_select_slot_for_item(self, 0u, 0, 0u, reg_ebx, (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    g_105781c8->f_4 = (uint8_t)0u;
    goto L_10135b77;
L_10135b31:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        edx = in_edx;
        goto L_10135b4b;
    }
    if (((struct o_10135ab0_v24 *)ecx)->f_5 != 0u)
    {
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10135ab0_v24 *)ecx)->f_5;
        goto L_10135b42;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10135ab0_v24 *)ecx)->f_5;
    loc_8 = 0u;
    loc_c = 0;
    goto L_10135b50;
L_10135b42:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_10135b4b;
    }
    eax = (uintptr_t)((struct o_10135ab0_v24 *)ecx)->f_8;
L_10135b4d:;
    loc_8 = 1u;
    loc_c = ((struct o_10005a40_v6162 *)eax);
    goto L_10135b50;
L_10135b4b:;
    eax = 0u;
    goto L_10135b4d;
    return;
}

#undef l_10
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnKeyDown_step_ClipCursor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FFwFontSubA_OnKeyDown_step_ClipCursor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
