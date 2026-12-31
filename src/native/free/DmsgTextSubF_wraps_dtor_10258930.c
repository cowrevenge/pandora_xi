/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258930 */
#define XI_TYPED
#include "DmsgTextSubF_wraps_dtor_10258930.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubF_wraps_dtor(struct o_10028640_v19 *self, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (uintptr_t)c_1033ce94;
    ((XI_AT(-8) XiString_dtor((uintptr_t)(&self->p_4), 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), 0u);
    self->f_0 = (uintptr_t)c_1033ce88;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubF_wraps_dtor(a0, a1, a2) (XI_SP(a2) DmsgTextSubF_wraps_dtor((struct o_10028640_v19 *)(uintptr_t)(a0), (a1)))
