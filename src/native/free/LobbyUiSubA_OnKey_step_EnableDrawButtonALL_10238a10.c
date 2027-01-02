/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238a10 */
#define XI_TYPED
#include "LobbyUiSubA_OnKey_step_EnableDrawButtonALL_10238a10.h"
#include "CIwPassMenu_wraps_GetCurPos_1023da70.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uint32_t LobbyUiSubA_OnKey_step_EnableDrawButtonALL(struct o_10238a10_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_101a3b20_17 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10164b80_v226 *t8;
    uintptr_t t9;
    if (self->f_14 == 1u)
    {
        eax = in_eax;
        goto L_10238a8d;
    }
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10238a64;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_10238a8d;
    }
    if (((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8 == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
        ecx = (uintptr_t)((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8;
        edx = in_edx;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_34c);
        ecx = (uintptr_t)((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) CTkMenuCtrlData_EnableDrawButtonALL((struct o_101187a0_1 *)((struct o_101a3b20_17 *)ecx), (*out_eax), reg_edi, (*out_edx), &pnx_callee_edi, out_edx));
        t2 = (*out_edx);
        *out_ecx = (uintptr_t)((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8;
        *out_edx = t2;
        t3 = ((struct o_10164b80_v76 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_34c)))->f_8;
        t4 = (XI_AT(-20) CTkMenuCtrlData_DisableDrawButton((void *)((struct o_101a3b20_17 *)(*out_ecx)), 2u, 0u, (*out_edx), out_edx));
        t5 = (uintptr_t)((struct o_101a3b20_17 *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    self->f_3c = 0xffffffffu;
    self->f_14 = 1u;
    *out_eax = eax;
    t7 = (XI_AT(-12) SetMusicTrackVolume_B((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_10238a64:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    *out_edx = in_edx;
    t8 = *((struct o_10164b80_v226 **)&g_10668c78.a_0[0].p_3a4);
    t9 = (uintptr_t)CIwPassMenu_wraps_GetCurPos((struct o_1023da70_0 *)t8, (*out_edx), &pnx_callee_eax, out_edx);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10238a82;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    if (((int32_t)(*((uint32_t *)eax))) >= 0)
    {
        goto L_10238a82;
    }
    self->f_18 = 1u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10238a82:;
    self->f_3c = 1u;
    self->f_14 = 1u;
    *out_eax = eax;
    t12 = (XI_AT(-12) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t12;
L_10238a8d:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyUiSubA_OnKey_step_EnableDrawButtonALL(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) LobbyUiSubA_OnKey_step_EnableDrawButtonALL((struct o_10238a10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
