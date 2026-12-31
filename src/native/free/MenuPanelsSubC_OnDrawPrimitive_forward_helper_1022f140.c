/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f140 */
#define XI_TYPED
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"

/* not converted yet: MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step */
#ifdef XI_JUDGE32
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void MenuPanelsSubC_OnDrawPrimitive_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    ((uint32_t)MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((uintptr_t)((struct o_1022f140_1 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_edx));
    return;
    return;
}

#undef MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper(a0, a1, a2) MenuPanelsSubC_OnDrawPrimitive_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
