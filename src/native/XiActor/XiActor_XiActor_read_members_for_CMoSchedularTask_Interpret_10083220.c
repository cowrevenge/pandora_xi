/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_read_members_for_CMoSchedularTask_Interpret_10083220.h"
#include "IsCliRdy_10088240.h"

uint32_t XiActor_XiActor_read_members_for_CMoSchedularTask_Interpret(struct XiActor *self)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->atel_work)));
    if (ecx == 0u)
    {
        return 0u;
    }

    return (IsCliRdy(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    return 0u;
}
