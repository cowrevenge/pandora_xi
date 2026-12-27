/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101192b0 */
#define XI_TYPED
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

void CTkMenuCtrlData_DisableDrawButton(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101192b0_v9 *t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((struct o_101192b0_v9 *)(XI_AT(-8) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, arg1, eax, 0u, edx, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_101192b0_v9 *)eax)->f_3c = (uint8_t)0u;
        if (((uint8_t)arg2) == 0u)
        {
            ((struct o_101192b0_v9 *)eax)->f_4a = (uint8_t)0u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DisableDrawButton(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CTkMenuCtrlData_DisableDrawButton((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
