/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a920 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnDestroy_1014a920.h"
#include "MeritConfirmMenuSubA_OnDestroy_step_free_buffers_10161470.h"

uint32_t MeritConfirmMenuSubA_OnDestroy(struct o_1014a920_0 *self, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    self->f_47 = (uint8_t)1u;
    return ((XI_AT(0) MeritConfirmMenuSubA_OnDestroy_step_free_buffers((struct o_10161470_0 *)g_10621900, in_edx, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnDestroy(a0, a1, a2, a3) (XI_SP(a3) MeritConfirmMenuSubA_OnDestroy((struct o_1014a920_0 *)(uintptr_t)(a0), (a1), (a2)))
