/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137550 */
#define XI_TYPED
#include "CTkSpoolMsg_IsActive_10137550.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uintptr_t CTkSpoolMsg_IsActive(struct o_100030c0_v5 *self, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (self->f_8 == 0u)
    {
        eax = in_eax;
        goto L_1013756e;
    }
    ecx = self->f_8;
    t1 = (XI_AT(-4) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)ecx, eax, ecx, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    if (t1 == 0)
    {
        eax = t1;
        goto L_1013756e;
    }
    eax = t1;
    if (((struct o_101177d0_v1058 *)eax)->f_44 == 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v1058 *)eax)->f_44;
        goto L_1013756e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v1058 *)eax)->f_44;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1013756e;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1013756e:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsg_IsActive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkSpoolMsg_IsActive((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
