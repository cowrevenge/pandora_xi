/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ee50 */
#define XI_TYPED
#include "CTkDelivery_On_OK_with_BUTTON_SLOTS_1012ee50.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "YmSePlayBeep_10037c50.h"

void CTkDelivery_On_OK_with_BUTTON_SLOTS(struct o_1012ee50_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint32_t)((int16_t)self->f_1b4)) == 9u)
    {
        ecx = g_104dfd98;
        esi = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
        goto L_1012eef9;
    }
    eax = (uint32_t)((int16_t)self->f_1b4);
    ecx = g_104dfd98;
    esi = ((uint32_t)((int16_t)self->f_8->f_4c)) - 1u;
    if (((uint32_t)eax) != 0x10u)
    {
        goto L_1012ef56;
    }
    if (((struct o_10014220_v6 *)ecx)->a_2c7d8[(int32_t)esi].f_0 != 0)
    {
        edx = esi * 9u;
        goto L_1012ee9e;
    }
    edx = esi * 9u;
    if (self->a_14[(int32_t)esi].f_0_1 != 0u)
    {
        ecx = esi * 0xdu;
        goto L_1012ee9e;
    }
    eax = ((esi * 3u) & 0xffffff00u) | self->a_14[(int32_t)esi].f_0_1;
    ecx = esi * 0xdu;
L_1012ee97:;
    *out_edx = edx;
    *out_eax = (XI_AT(0) YmSePlayBeep((void **)ecx, edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    return;
L_1012ee9e:;
    if (g_10578470 == 0)
    {
        eax = g_10578470;
        goto L_1012ee97;
    }
    eax = g_10578470;
    if (((struct o_1012e5f0_v2 *)eax)->f_8 == 0)
    {
        ecx = ((struct o_1012e5f0_v2 *)eax)->f_8;
        goto L_1012ee97;
    }
    ecx = ((struct o_1012e5f0_v2 *)eax)->f_8;
    *out_eax = eax;
    t1 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t2 = g_10578470;
    ((struct o_1012e5f0_v2 *)t2)->f_15c = (uint16_t)0u;
    *out_edx = t2;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-16) CTkStringDlg_SetMode((struct o_1014f250_0 *)g_10578470, 2u, (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    t4 = g_10578470;
    t5 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_1012e5f0_v2 *)t4)->f_8, 0u, 0u, in_df, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, 2u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = ((struct o_1012e5f0_v2 *)g_10578470)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t6, out_edx);
    return;
L_1012eef9:;
    if (((struct o_10014220_v6 *)ecx)->a_2c7d8[(int32_t)esi].f_0 != 0)
    {
        eax = esi * 9u;
        edx = ((struct o_10014220_v6 *)ecx)->a_2c7d8[(int32_t)esi].f_0;
        goto L_1012ef32;
    }
    eax = esi * 9u;
    if (self->a_14[(int32_t)esi].f_0_1 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->a_14[(int32_t)esi].f_0_1;
        ecx = esi * 3u;
        edx = esi * 0xdu;
        goto L_1012ef32;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->a_14[(int32_t)esi].f_0_1;
    ecx = esi * 3u;
    edx = esi * 0xdu;
    *out_edx = edx;
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t7 = (*out_edx);
    t8 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t8, 0u, t7, out_edx);
    return;
L_1012ef32:;
    (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    self->f_8->f_5d = (uint8_t)1u;
    self->f_1bc = esi;
    self->f_1b8 = (uint16_t)9u;
    self->f_1b4 = (uint16_t)0x13u;
L_1012ef56:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_On_OK_with_BUTTON_SLOTS(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a10) CTkDelivery_On_OK_with_BUTTON_SLOTS((struct o_1012ee50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
