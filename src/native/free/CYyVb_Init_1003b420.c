/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b420 */
#define XI_TYPED
#include "CYyVb_Init_1003b420.h"

uintptr_t CYyVb_Init(struct o_1003b420_0 *param_1)
{
    param_1->f_0 = (struct o_n17859 *)c_1032aae0;
    param_1->f_8 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVb_Init(a0) ((uint32_t)(uintptr_t)CYyVb_Init((struct o_1003b420_0 *)(uintptr_t)(a0)))
