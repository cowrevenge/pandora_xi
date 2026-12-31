/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2a90 */
#define XI_TYPED
#include "FsMacroContainer_clearMacro_101a2a90.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

uint32_t FsMacroContainer_clearMacro(struct o_101a2a90_0 *self, uintptr_t arg1, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a2ab3;
    }
    if (((int32_t)arg1) >= 20)
    {
        goto L_101a2ab3;
    }
    *out_eax = arg1;
    t1 = (uint32_t)((uint32_t)(TextInputFiles_ClearRecord6x3D((struct o_101a17e0_0 *)(&self->a_4[(int32_t)((uint32_t)arg1)]), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    return (t1 & 0xffffff00u) | 1u;
L_101a2ab3:;
    return (uint32_t)arg1 & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_clearMacro(a0, a1, a2, a3) FsMacroContainer_clearMacro((struct o_101a2a90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
