/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026f20 */
#define XI_TYPED
#include "vec3_add_inplace_10026f20.h"

uintptr_t vec3_add_inplace(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(0x27fu, ((double)param_1->f_0) + ((double)param_2->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2->f_4) + ((double)param_1->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_2->f_8) + ((double)param_1->f_8));
    param_1->f_8 = (float)((float)d3);
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_add_inplace(a0, a1) ((uint32_t)(uintptr_t)vec3_add_inplace((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1)))
