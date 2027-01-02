/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130d00 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select_10130d00.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "EquipSourceSelectMenu_open_10134d50.h"

uintptr_t YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select(struct o_1002dc10_v2434 **self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1002dc10_v2434 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (g_105781a0 == 0)
        {
            eax = (uintptr_t)g_105781a0;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)g_105781a0;
            *out_edx = in_edx;
            (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
            t1 = (*out_edx);
            *out_eax = (uintptr_t)(*self);
            *out_edx = t1;
            t2 = *self;
            t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = ((XI_AT(-12) EquipSourceSelectMenu_open((struct o_10134d50_0 *)g_105781a0, t3, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select((struct o_1002dc10_v2434 **)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
