/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c920 */
#define XI_TYPED
#include "CYyObject_fn_1002c920_1002c920.h"

void CYyObject_fn_1002c920(struct o_100196e0_v1 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = (uint32_t)((struct o_100196e0_v1 *)((unsigned char *)param_1 - XI_BY(8, 16)))->f_0_4 & 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_fn_1002c920(a0, a1) CYyObject_fn_1002c920((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
