/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101587b0 */
#define XI_TYPED
#include "TargetMenu_FindActiveCommand_101587b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void TargetMenu_FindActiveCommand(struct o_101587b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (param_1->a_0[0].f_c == 0)
    {
        esi = (uintptr_t)param_1;
        goto L_101587df;
    }
    esi = (uintptr_t)param_1;
L_101587bc:;
    t1 = ((struct o_101587b0_v3 *)esi)->f_8;
    t2 = ((struct o_101587b0_v3 *)esi)->f_4;
    {
        l_14.f_0 = ((struct o_101587b0_v3 *)esi)->f_0;
        t3 = (uint32_t)(XI_AT(-24) CTkInputCtrl_fn_10123a70(t1, t1, reg_ebx, (*out_edx), t2, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t3;
    if (((uint8_t)eax) == 1u)
    {
        goto L_101587df;
    }
    if (((struct o_101587b0_v3 *)esi)[1].f_c != 0)
    {
        esi = (uintptr_t)((((struct o_101587b0_v3 *)esi) + (1)));
        goto L_101587bc;
    }
    esi = (uintptr_t)((((struct o_101587b0_v3 *)esi) + (1)));
L_101587df:;
    reg_esi = in_esi;
    {
        *out_eax = ((struct o_101587b0_v19 *)esi)->a_0[0].f_c;
        return;
    }
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_FindActiveCommand(a0, a1, a2, a3, a4) (XI_SP(a1) TargetMenu_FindActiveCommand((struct o_101587b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
