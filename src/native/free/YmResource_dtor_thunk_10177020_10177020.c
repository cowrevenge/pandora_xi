/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177020 */
#define XI_TYPED
#include "YmResource_dtor_thunk_10177020_10177020.h"
#include "YmScheduler_dtor_10071de0.h"

void YmResource_dtor_thunk_10177020(struct o_10176f60_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (struct o_100721f0_v22 *)c_103366f0;
    ((XI_AT(-4) YmScheduler_dtor((struct o_10071de0_0 *)self, 0u, 0u, &pnx_callee_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_dtor_thunk_10177020(a0, a1) (XI_SP(a1) YmResource_dtor_thunk_10177020((struct o_10176f60_0 *)(uintptr_t)(a0)))
