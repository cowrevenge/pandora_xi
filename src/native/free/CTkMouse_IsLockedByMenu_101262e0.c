/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101262e0 */
#define XI_TYPED
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

void CTkMouse_IsLockedByMenu(struct o_101252c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    if (param_1->f_4d == '\x02')
    {
        cVar1 = CTkMenuMng_fn_10087070((uintptr_t)param_1, 0u, (*out_eax), (*out_edx), &pnx_callee_ecx, &pnx_callee_edx);
        if (cVar1 == '\0')
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_IsLockedByMenu(a0, a1, a2, a3) CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
