/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141e70 */
#define XI_TYPED
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"

/* not converted yet: CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a */
#ifdef XI_JUDGE32
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"
#define CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(a0) (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a)((uint32_t *)(uintptr_t)(a0))
#else
extern void CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(uintptr_t *);
#endif
void CTkItemData_GetItemDataMenber_wrapper_shared_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint16_t uVar1;
    uVar1 = (CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(out_eax), (uint32_t)(*out_eax));
    if (uVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(uVar1 + 0xf000);
    return;
}

#undef CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_GetItemDataMenber_wrapper_shared_step(a0, a1, a2) CTkItemData_GetItemDataMenber_wrapper_shared_step((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
