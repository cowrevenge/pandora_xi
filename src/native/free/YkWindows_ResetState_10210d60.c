/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210d60 */
#define XI_TYPED
#include "YkWindows_ResetState_10210d60.h"
#include "TargetMenu_SetText_10150ce0.h"

void YkWindows_ResetState(struct o_10210d60_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    if (self->f_34 != 0u)
    {
        if (((struct o_1005e290_0 *)self->f_1c)->f_1 != 0u)
        {
            eax = self->f_1c;
            if (g_1057847c != 0)
            {
                ecx = g_1057847c;
                (XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)ecx, 0u, 2u, eax, 0u, 0u, &pnx_callee_edx));
            }
        }
    }
    self->f_1c = 0u;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_40 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_ResetState(a0, a1) (XI_SP(a1) YkWindows_ResetState((struct o_10210d60_0 *)(uintptr_t)(a0)))
