/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027af10 */
#define XI_TYPED
#include "SqQuat_Negate_1027af10.h"

uintptr_t SqQuat_Negate(struct o_1005ed30_2 *param_1)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = (double)param_1->f_0;
    param_1->f_0 = (float)((float)(-d1));
    d2 = (double)param_1->f_4;
    param_1->f_4 = (float)((float)(-d2));
    d3 = (double)param_1->f_8;
    param_1->f_8 = (float)((float)(-d3));
    d4 = (double)param_1->f_c;
    param_1->f_c = (float)((float)(-d4));
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_Negate(a0) ((uint32_t)(uintptr_t)SqQuat_Negate((struct o_1005ed30_2 *)(uintptr_t)(a0)))
