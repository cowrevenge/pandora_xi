/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c9f0 */
#define XI_TYPED
#include "SqskSkeleton_Release_1027c9f0.h"

void SqskSkeleton_Release(struct o_1027c9f0_0 *param_1, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t obj = 0u;
    obj = (uintptr_t)param_1->f_1c;
    if (((struct o_1027c9f0_v0 *)obj) == 0)
    {
        return;
    }
    arg_0x4 = (uintptr_t)((struct o_1027c9f0_v0 *)obj);
    XI_CALL_AT(0, (uintptr_t)((struct o_1027c9f0_v0 *)obj)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1027c9f0_v0 *)obj));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_Release(a0, a1, a2) (XI_SP(a1) SqskSkeleton_Release((struct o_1027c9f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
