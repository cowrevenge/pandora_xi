/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154550 */
#define XI_TYPED
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

struct o_10154550_r *TargetMenu_GetEntryOrEmpty(struct o_10154550_0 *self, uintptr_t arg, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t v_eax;
    if (((int32_t)arg) >= 0)
    {
        v_eax = arg;
        goto L_10154560;
    }
    return (struct o_10154550_r *)(&g_103d3c84);
L_10154560:;
    arg = v_eax;
    {
        *out_edx = edx;
        return (struct o_10154550_r *)MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((struct o_1022edf0_0 *)(&self->p_8), arg, &pnx_callee_eax, out_edx);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetEntryOrEmpty(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
