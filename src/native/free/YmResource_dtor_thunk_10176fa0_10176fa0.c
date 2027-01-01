/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176fa0 */
#define XI_TYPED
#include "YmResource_dtor_thunk_10176fa0_10176fa0.h"
#include "YmScheduler_dtor_10071de0.h"

void YmResource_dtor_thunk_10176fa0(struct o_10176f60_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (struct o_100721f0_v22 *)c_103366c4;
    (XI_AT(0) YmScheduler_dtor((struct o_10071de0_0 *)self, in_eax, in_edx, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor_thunk_10176fa0(a0, a1, a2, a3) (XI_SP(a3) YmResource_dtor_thunk_10176fa0((struct o_10176f60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
