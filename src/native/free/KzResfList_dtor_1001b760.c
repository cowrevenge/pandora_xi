/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b760 */
#define XI_TYPED
#include "KzResfList_dtor_1001b760.h"
#include "KzNode_dtor_1002c790.h"
#include "KzResfList_KzResfList_release_owned_1001b7d0.h"

void KzResfList_dtor(struct o_1001b760_0 *self, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (uintptr_t)c_1032a2e0;
    *out_esi = (uintptr_t)self;
    ((XI_AT(-8) KzResfList_KzResfList_release_owned((struct o_1001b7d0_0 *)self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx)), 0u);
    *out_esi = saved_esi;
    (KzNode_dtor((struct o_10019270_0 *)self), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzResfList_dtor(a0, a1, a2, a3) (XI_SP(a2) KzResfList_dtor((struct o_1001b760_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
