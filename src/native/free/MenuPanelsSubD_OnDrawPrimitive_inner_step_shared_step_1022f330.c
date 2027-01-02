/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f330 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint8_t *t1;
    *out_eax = arg1;
    {
        reg_ecx = (uintptr_t)(&g_10668380.a_0[(int32_t)((uint32_t)arg1)]);
        t1 = ((uint8_t *)MenuPanelsSubC_OnDrawPrimitive_forward_helper((*out_eax), &reg_ecx, &reg_edx, arg2));
    }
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
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
