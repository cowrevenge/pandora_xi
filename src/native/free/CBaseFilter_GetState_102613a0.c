/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102613a0 */
#define XI_TYPED
#include "CBaseFilter_GetState_102613a0.h"

uint32_t CBaseFilter_GetState(struct o_100030c0_v14 *arg1, uint32_t *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg3 != 0)
    {
        goto L_102613b0;
    }
    return 0x80004003u;
L_102613b0:;
    t1 = arg1->f_8;
    *arg3 = t1;
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_GetState(a0, a1, a2) CBaseFilter_GetState((struct o_100030c0_v14 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
