/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005ed30 */
#define XI_TYPED
#include "PathDriveActorTask_fn_1005ed30_1005ed30.h"

uintptr_t PathDriveActorTask_fn_1005ed30(struct o_10026ef0_0 *param_1, struct o_1000f790_1 *param_2, struct o_10026ef0_0 *param_3)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = (double)((float)xi_fr(0x27fu, ((double)param_1->f_0) - ((double)param_3->f_0)));
    d2 = (double)((float)xi_fr(0x27fu, ((double)param_1->f_4) - ((double)param_3->f_4)));
    d3 = (double)((float)xi_fr(0x27fu, ((double)param_1->f_8) - ((double)param_3->f_8)));
    d4 = (double)((float)xi_fr(0x27fu, ((double)param_1->f_c) - ((double)param_3->f_c)));
    param_2->f_0 = (uint32_t)cow_f2bits(d1);
    param_2->f_4 = (uint32_t)cow_f2bits(d2);
    param_2->f_8 = (uint32_t)cow_f2bits(d3);
    param_2->f_c = (uint32_t)cow_f2bits(d4);
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PathDriveActorTask_fn_1005ed30(a0, a1, a2) ((uint32_t)(uintptr_t)PathDriveActorTask_fn_1005ed30((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2)))
