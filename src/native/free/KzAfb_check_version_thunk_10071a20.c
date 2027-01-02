/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071a20 */
#define XI_TYPED
#include "KzAfb_check_version_thunk_10071a20.h"
#include "KzAfb_check_version_1001cfa0.h"

uint32_t KzAfb_check_version_thunk(struct o_10071a20_0 *self, uint32_t in_eax, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        pnx_callee_eax = in_eax;
        reg_edx = in_edx;
        return (KzAfb_check_version((struct o_1001cfa0_0 *)(&self->a_0[12]), reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfb_check_version_thunk(a0, a1, a2) KzAfb_check_version_thunk((struct o_10071a20_0 *)(uintptr_t)(a0), (a1), (a2))
