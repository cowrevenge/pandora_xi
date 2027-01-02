/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkInspect_EndLine_step_GetItemDataMenber_10135190.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkInspect_do_ntTimeNowGet_wrapper_b_10135f00.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkInspect_EndLine_step_GetItemDataMenber(struct o_10135190_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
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
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_101306f0_t32 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10134d90_v6 *)g_105781bc)->a_0[0].f_1c_4 != 1u)
    {
        eax = g_105781bc;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-12) CTkInspect_do_Rebuild(0xffffu, 2u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t13 = arg_0x8;
        *out_edx = t13;
        t14 = g_105781bc;
        t15 = (XI_AT(-12) CTkInspect_do_ntTimeNowGet_wrapper_b(t14, (struct o_100eafc0_v8 *)t13, 1u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        if (((uint8_t)t15) != 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            *out_edx = edx;
            (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t19 = (*out_edx);
            edx = t19;
        }
        else
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            *out_edx = edx;
            (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            t18 = (*out_edx);
            edx = t18;
        }
    }
    else
    {
        t1 = self->f_0;
        t2 = arg_0x8;
        self->f_4 = (uint8_t)1u;
        t3 = ((struct o_10135190_8 *)t2)->f_2;
        self->f_8 = t2;
        self->f_5 = (uint8_t)((uint8_t)t3);
        *out_eax = t1;
        *out_edx = (in_edx & 0xffffff00u) | t3;
        t4 = XI_CALL_AT(-4, (uintptr_t)((struct o_1002dc10_v2434 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = ((struct o_101306f0_t32 *)(XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, ((struct o_10135190_8 *)t2)->f_0, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = g_105781bc;
        t9 = ((XI_AT(-20) YkWndItemCtrlEquip_select_slot_for_item(t8, t2, t6, t4, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t10, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t12 = (*out_edx);
        edx = t12;
    }
    t20 = g_105781bc;
    arg_0x8 = 0u;
    t21 = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)t20 + XI_BY(0x8, 0x10)));
    arg_0x4 = t21;
    *out_edx = edx;
    *out_eax = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_EndLine_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CTkInspect_EndLine_step_GetItemDataMenber((struct o_10135190_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
