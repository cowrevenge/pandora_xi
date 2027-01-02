/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1530 */
#define XI_TYPED
#include "YkWndCombine_YkWndCombine_OnKeyDown_101e1530.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndCombine_send_or_beep_101e08e0.h"
#include "YkWndCombine_try_send_101e0f20.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndCombine_YkWndCombine_OnKeyDown(struct o_101e1530_0 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 5u)
    {
        goto L_101e156a;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 5u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_101e15b1;
    }
    eax = ((uint32_t)eax) - 1u;
    if (self->f_8 == 0)
    {
        goto L_101e155d;
    }
    ecx = (uintptr_t)self->f_8;
    arg_0x8 = 1u;
    arg_0x4 = 0xau;
    return (XI_AT(0) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, arg_0x4, (uint32_t)arg_0x8, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_101e155d:;
    *out_eax = eax;
    t3 = (XI_AT(-12) YkWndCombine_try_send((struct o_101e0f20_0 *)self, in_edx, 1u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101e156a:;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) == 9u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 9u;
        goto L_101e1596;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 9u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101e155d;
    }
    t1 = g_10663740;
    arg_0x8 = 0u;
    t2 = ((struct o_10130a80_v322 *)t1)->f_8;
    arg_0x4 = t2;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, in_edx, out_edx);
L_101e1596:;
    t5 = (XI_AT(-8) YkWndCombine_send_or_beep((uintptr_t)self, eax, in_edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101e15ac;
    }
    eax = t5;
    edx = t7;
    self->f_4c = 0u;
    *out_edx = edx;
    return eax;
L_101e15ac:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_101e15b1:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_YkWndCombine_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndCombine_YkWndCombine_OnKeyDown((struct o_101e1530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
