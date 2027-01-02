/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233910 */
#define XI_TYPED
#include "KaListBox_fn_10233910_10233910.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void KaListBox_fn_10233910(struct o_102041d0_v600 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        goto L_10233960;
    }
    *out_edx = in_edx;
    t1 = quest_window_update_buttons_touch_globals_helper();
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_1023393a;
    }
    edx = t2;
    eax = (uintptr_t)(&g_1048058c);
L_10233928:;
    if (((*((uint32_t *)eax)) & 0xfffu) != 0u)
    {
        goto L_10233962;
    }
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_104805dc))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        goto L_10233928;
    }
L_1023393a:;
    *out_edx = edx;
    t7 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    if (t7 != 5u)
    {
        eax = t7;
        edx = t8;
        *out_eax = eax;
        *out_edx = edx;
        t9 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_edx);
        (XI_AT(-16) KaListBox_SetListCnt((struct o_10221a80_0 *)self, 4u, 0u, reg_edi, t10, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    }
L_10233960:;
    return;
L_10233962:;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (t3 == 0xbu)
    {
        goto L_10233960;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0xbu, 5u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    (XI_AT(-16) KaListBox_SetListCnt((struct o_10221a80_0 *)self, 5u, 0u, reg_edi, t6, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_fn_10233910(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_fn_10233910((struct o_102041d0_v600 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
