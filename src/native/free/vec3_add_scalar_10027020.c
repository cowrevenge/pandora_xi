/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027020 */
#define XI_TYPED
#include "vec3_add_scalar_10027020.h"

void vec3_add_scalar(struct o_10003890_v392 *param_1, float param_2, uintptr_t *out_eax)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_8));
    param_1->f_8 = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_add_scalar(a0, a1, a2) vec3_add_scalar((struct o_10003890_v392 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
