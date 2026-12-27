/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b830 */
#define XI_TYPED
#include "KeyLayoutMenu_draw_buttons_step_GetButtonStatus_1019b830.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: CTkMenuCtrlData_GetButtonStatus */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetButtonStatus(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonStatus)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonStatus(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetButtonStatus(sp, ...) (CTkMenuCtrlData_GetButtonStatus)(__VA_ARGS__)
#endif
void KeyLayoutMenu_draw_buttons_step_GetButtonStatus(struct o_1014de70_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->a_0[2].f_0 != 0)
    {
        ecx = self->a_0[2].f_0;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_GetButtonStatus(-8, ecx, arg1, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        if (t1 != 5u)
        {
            eax = t1;
            edx = t2;
            ((XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[2].f_0, 5u, arg1, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return;
}

#undef CTkMenuCtrlData_GetButtonStatus

/* the judge's shim includes this file and calls it with 32-bit words */
#define KeyLayoutMenu_draw_buttons_step_GetButtonStatus(a0, a1, a2, a3, a4) (XI_SP(a3) KeyLayoutMenu_draw_buttons_step_GetButtonStatus((struct o_1014de70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
