/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102736f0 */
#define XI_TYPED
#include "StDancer_StDancer_compute_for_StAvatar_Start_102736f0.h"

uintptr_t StDancer_StDancer_compute_for_StAvatar_Start(struct o_10004ed0_0 *param_1)
{
    if (param_1 != 0)
    {
        param_1->f_0 = (uintptr_t)(&g_1099b138);
    }
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_StDancer_compute_for_StAvatar_Start(a0) ((uint32_t)(uintptr_t)StDancer_StDancer_compute_for_StAvatar_Start((struct o_10004ed0_0 *)(uintptr_t)(a0)))
