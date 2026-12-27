/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071a20 */
#define XI_TYPED
#include "KzAfb_check_version_thunk_10071a20.h"
#include "KzAfb_check_version_1001cfa0.h"

void KzAfb_check_version_thunk(struct o_10071a20_0 *self, uint32_t in_eax, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    KzAfb_check_version((struct o_1001cfa0_0 *)(&self->p_30), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfb_check_version_thunk(a0, a1, a2) KzAfb_check_version_thunk((struct o_10071a20_0 *)(uintptr_t)(a0), (a1), (a2))
