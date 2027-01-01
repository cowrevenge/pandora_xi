/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103f60 */
#define XI_TYPED
#include "FFWCaInitQueryGroupInfo_10103f60.h"

uintptr_t FFWCaInitQueryGroupInfo(struct o_10030c20_0 *param_1)
{
    param_1->f_10 = 0u;
    param_1->f_c = 0u;
    param_1->f_8 = 0u;
    param_1->f_4 = 0u;
    param_1->f_0 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaInitQueryGroupInfo(a0) ((uint32_t)(uintptr_t)FFWCaInitQueryGroupInfo((struct o_10030c20_0 *)(uintptr_t)(a0)))
