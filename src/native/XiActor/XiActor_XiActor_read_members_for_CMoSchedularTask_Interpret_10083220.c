/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083220 */
#define XI_TYPED
#include "XiActor_XiActor_read_members_for_CMoSchedularTask_Interpret_10083220.h"
#include "IsCliRdy_10088240.h"

uint32_t XiActor_XiActor_read_members_for_CMoSchedularTask_Interpret(struct o_10083220_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)self->f_70;
    if (((struct o_10083220_v0 *)ecx) == 0)
    {
        return 0u;
    }
    return (IsCliRdy((struct o_10083260_v4 *)((struct o_10083220_v0 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_read_members_for_CMoSchedularTask_Interpret(a0) XiActor_XiActor_read_members_for_CMoSchedularTask_Interpret((struct o_10083220_0 *)(uintptr_t)(a0))
