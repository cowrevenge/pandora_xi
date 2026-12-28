/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f330 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"

/* not converted yet: MenuPanelsSubC_OnDrawPrimitive_forward_helper */
#ifdef XI_JUDGE32
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper(a0, a1, a2) (MenuPanelsSubC_OnDrawPrimitive_forward_helper)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void MenuPanelsSubC_OnDrawPrimitive_forward_helper(uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (uint32_t)(*out_eax);
    uint8_t *t1;
    *out_eax = arg1;
    t1 = (MenuPanelsSubC_OnDrawPrimitive_forward_helper(eax, &pnx_callee_ecx, &pnx_callee_edx), (uint8_t *)0);
    if ((*t1) != 0x2bu)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        eax = (uint32_t)eax + 1u;
    }
    return eax;
    return eax;
}

#undef MenuPanelsSubC_OnDrawPrimitive_forward_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
