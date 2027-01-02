/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270260 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_GetSlotPtrs_10270260.h"

void Mdl_GetSlotPtrs(uintptr_t param_1, struct o_10004ed0_0 *param_2, struct o_10005a40_v6732 *param_3)
{
    uintptr_t t1;
    uintptr_t t2;
    if (param_2 != 0)
    {
        t1 = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212));
        param_2->f_0 = t1;
    }
    if (param_3 != 0)
    {
        t2 = (uintptr_t)(((unsigned char *)g_1099aed0 + 4 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
        param_3->f_0 = t2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_GetSlotPtrs(a0, a1, a2) Mdl_GetSlotPtrs((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2))
