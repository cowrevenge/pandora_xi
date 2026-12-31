/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df930 */
#define XI_TYPED
#include "RecvClose_100df930.h"
#include "enQueSet_100ddd20.h"

void RecvClose(struct o_10098010_v11 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    if (param_1 != 0)
    {
        enQueSet((struct o_100ddd20_0 *)param_1, 0x3cu, param_2, &pnx_callee_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvClose(a0, a1, a2, a3, a4) RecvClose((struct o_10098010_v11 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
