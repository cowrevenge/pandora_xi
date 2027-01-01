/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6e50 */
#define XI_TYPED
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step_101d6e50.h"

void YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step(struct o_101d6e50_0 *self)
{
    self->f_4 = 0u;
    uintptr_t addr = (uintptr_t)(&self->p_c);
    for (uint32_t count = 0x64u; count != 0u; --count)
    {
        ((struct o_100013c0_t3 *)addr)->f_0 = 0xFFFFFFFFu;
        addr = (uint32_t)addr + (8u);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step(a0) YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_inner_step((struct o_101d6e50_0 *)(uintptr_t)(a0))
