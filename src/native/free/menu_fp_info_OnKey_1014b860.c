/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b860 */
#define XI_TYPED
#include "menu_fp_info_OnKey_1014b860.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "menu_do_GetCurPos_1014b900.h"
#include "menu_fp_cat2_open_1014bb50.h"

uint32_t menu_fp_info_OnKey(struct o_1014b860_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1014b886;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
    }
    else
    {
        t1 = self->f_8;
        *out_edx = in_edx;
        t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1014b886:;
    *out_edx = in_edx;
    (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, reg_eax, (uintptr_t)self, (*out_edx), &reg_ecx);
    t6 = (*out_edx);
    self->f_56 = (uint8_t)((uint8_t)t5);
    if (g_10578440 == 0)
    {
        eax = g_10578440;
        edx = t6;
    }
    else
    {
        edx = t6;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t7 = (menu_do_GetCurPos((struct o_1014b900_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = (XI_AT(-12) menu_fp_cat2_open((struct o_1014bb50_0 *)g_10578440, t7, t7, reg_ebx, reg_edi, reg_esi, 0u, out_edx));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fp_info_OnKey(a0, a1, a2, a3, a4) (XI_SP(a3) menu_fp_info_OnKey((struct o_1014b860_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
