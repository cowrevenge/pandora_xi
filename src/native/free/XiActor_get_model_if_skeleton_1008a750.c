/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a750 */
#define XI_TYPED
#include "XiActor_get_model_if_skeleton_1008a750.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiModelActor_XiModelActor_load_model_resource_alt_100c4380.h"

void XiActor_get_model_if_skeleton(struct o_1008a750_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_a0 != 0)
    {
        ecx = (uintptr_t)self->f_a0;
        t1 = CYyObject_IsKindOf((uintptr_t *)ecx, (uintptr_t)(&g_10330684), in_edx, &pnx_callee_eax, out_edx);
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            edx = t2;
            ((XI_AT(-12) XiModelActor_XiModelActor_load_model_resource_alt((struct o_100c41b0_1 *)self->f_a0, (uint16_t)arg1, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_get_model_if_skeleton(a0, a1, a2, a3, a4) (XI_SP(a3) XiActor_get_model_if_skeleton((struct o_1008a750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
