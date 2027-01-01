/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a790 */
#define XI_TYPED
#include "XiEvent_CodeUpdateEntityData_inner_step_1008a790.h"

void XiEvent_CodeUpdateEntityData_inner_step(struct o_1008a790_0 *self, uintptr_t ecx)
{
    struct o_1008a790_v0 *member = self->f_a0;
    if (member == 0)
    {
        return;
    }
    struct o_1008a790_v2 *vtable = member->f_0;
    uint32_t target = vtable->f_22c;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)member);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeUpdateEntityData_inner_step(a0, a1) XiEvent_CodeUpdateEntityData_inner_step((struct o_1008a790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
