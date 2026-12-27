/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100178a0 */
#define XI_TYPED
#include "Shader_forward_indirect_100178a0.h"
#include "Shader_forward_indirect_shared_step_10018e90.h"

void Shader_forward_indirect(struct o_10017570_0 *self, uint32_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (uintptr_t)c_10329f24;
    (XI_AT(0) Shader_forward_indirect_shared_step((struct o_10018e90_0 *)(&self->f_c), in_edx, &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_forward_indirect(a0, a1, a2, a3) (XI_SP(a3) Shader_forward_indirect((struct o_10017570_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
