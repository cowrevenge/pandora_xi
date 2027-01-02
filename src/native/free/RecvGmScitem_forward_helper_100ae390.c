/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae390 */
#define XI_TYPED
#include "RecvGmScitem_forward_helper_100ae390.h"
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"

uintptr_t RecvGmScitem_forward_helper(uintptr_t param, uint32_t arg_0x4, uintptr_t in_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t t1;
    t1 = (uint32_t)((int16_t)((uint16_t)((uint32_t)param)));
    param = t1;
    return (XI_AT(0) RecvGmScitem_forward_helper_step_GetInstance(param, in_ecx, in_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_forward_helper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) RecvGmScitem_forward_helper((uintptr_t)(uintptr_t)(a0), (a2), (uintptr_t)(uintptr_t)(a3), (a4))))
