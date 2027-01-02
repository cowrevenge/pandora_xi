/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102054a0 */
#define XI_TYPED
#include "YkWndPartyLeader1_OnInitialUpdatePrimitive_102054a0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "get_font_by_index_101c8c30.h"

void YkWndPartyLeader1_OnInitialUpdatePrimitive(struct o_102054a0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t **t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((int32_t)arg2) < 0)
    {
        eax = in_eax;
        edx = in_edx;
        loc_c = 0u;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (get_font_by_index(1u, out_eax), ((uintptr_t **)(*out_eax)));
        t2 = (*out_edx);
        t3 = (*t1)[(int32_t)arg2];
        eax = (uintptr_t)(*t1);
        edx = t2;
        loc_c = t3;
    }
    *out_edi = arg1;
    *out_edx = edx;
    t4 = (uintptr_t)self->f_8;
    ((XI_AT(-20) CTkMenuCtrlData_set_button_state((struct o_101190f0_0 *)t4, arg1, loc_c, out_eax, out_ecx, out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((int32_t)arg3) < 0)
    {
        edx = t6;
        goto L_102054ef;
    }
    ecx = t5;
    edx = t6;
    *out_eax = arg3;
    *out_edx = edx;
    t7 = StringPageDestroyAll(0, arg3, 0u, 0xeu, arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_edx);
    *out_edi = arg1;
    ((XI_AT(-20) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, arg1, t7, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    *out_edi = in_edi;
    return;
L_102054ef:;
    *out_edi = arg1;
    ((XI_AT(-20) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)self->f_8, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndPartyLeader1_OnInitialUpdatePrimitive((struct o_102054a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
