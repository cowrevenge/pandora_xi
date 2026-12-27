/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017570 */
#define XI_TYPED
#include "WinMain_forward_indirect_10017570.h"
#include "Shader_forward_indirect_shared_step_10018e90.h"

void WinMain_forward_indirect(struct o_10017570_0 *self, uintptr_t edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (uintptr_t)c_10329ec0;
    ((XI_AT(-4) Shader_forward_indirect_shared_step((struct o_10018e90_0 *)(&self->f_c), edx, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_forward_indirect(a0, a1, a2) (XI_SP(a2) WinMain_forward_indirect((struct o_10017570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
