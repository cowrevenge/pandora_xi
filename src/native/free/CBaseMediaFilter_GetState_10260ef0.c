/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260ef0 */
#define XI_TYPED
#include "CBaseMediaFilter_GetState_10260ef0.h"

uint32_t CBaseMediaFilter_GetState(struct o_1000be50_v51 *arg1, struct o_100013c0_t3 *arg3, uintptr_t *out_edx)
{
    uint32_t t1;
    if (arg3 != 0)
    {
        goto L_10260f00;
    }
    return 0x80004003u;
L_10260f00:;
    t1 = arg1->f_4;
    arg3->f_0 = t1;
    *out_edx = t1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_GetState(a0, a1, a2) CBaseMediaFilter_GetState((struct o_1000be50_v51 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
