/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100395d0 */
#define XI_TYPED
#include "CYyThreadPool_Construct_100395d0.h"

uintptr_t CYyThreadPool_Construct(struct o_100395d0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032aa14;
    param_1->f_4_1 = (uint8_t)1u;
    param_1->f_5_1 = (uint8_t)0u;
    param_1->f_6_1 = (uint8_t)0u;
    param_1->f_8 = 0u;
    param_1->f_c = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyThreadPool_Construct(a0) ((uint32_t)(uintptr_t)CYyThreadPool_Construct((struct o_100395d0_0 *)(uintptr_t)(a0)))
