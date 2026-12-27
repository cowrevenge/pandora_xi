/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154550 */
#define XI_TYPED
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

/* not converted yet: MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step */
#ifdef XI_JUDGE32
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"
#define MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t TargetMenu_GetEntryOrEmpty(struct o_10154550_0 *self, uintptr_t arg, uintptr_t eax, uintptr_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t result = 0u;
    if (((int32_t)arg) < 0)
    {
        return (uintptr_t)(&g_103d3c84);
    }
    arg_0x4 = (uint32_t)arg;
    result = ((uint32_t)MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((uintptr_t)(&self->p_8), arg, &pnx_callee_eax, out_edx));
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetEntryOrEmpty(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7)))
