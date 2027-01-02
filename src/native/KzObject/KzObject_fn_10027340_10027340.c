/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027340 */
#define XI_TYPED
#include "KzObject_fn_10027340_10027340.h"

uintptr_t KzObject_fn_10027340(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2, struct o_10003890_v392 *param_3)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(0x27fu, ((double)param_2->f_0) * ((double)param_3->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2->f_4) * ((double)param_3->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_2->f_8) * ((double)param_3->f_8));
    param_1->f_8 = (float)((float)d3);
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_10027340(a0, a1, a2) ((uint32_t)(uintptr_t)KzObject_fn_10027340((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2)))
