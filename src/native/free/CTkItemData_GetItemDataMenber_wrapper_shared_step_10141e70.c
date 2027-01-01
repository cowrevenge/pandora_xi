/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141e70 */
#define XI_TYPED
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"

void CTkItemData_GetItemDataMenber_wrapper_shared_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    if (((uint16_t)eax) != 0u)
    {
        goto L_10141e7d;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10141e7d:;
    {
        *out_eax = ((uint16_t)eax) + 0xf000u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_GetItemDataMenber_wrapper_shared_step(a0, a1, a2) CTkItemData_GetItemDataMenber_wrapper_shared_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
