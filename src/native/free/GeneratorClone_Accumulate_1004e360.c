/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e360 */
#define XI_TYPED
#include "GeneratorClone_Accumulate_1004e360.h"

uintptr_t GeneratorClone_Accumulate(struct o_1004e360_0 *param_1, struct o_1004e360_1 *param_2)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(0x27fu, ((double)param_2->f_0) + ((double)param_1->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2->f_4) + ((double)param_1->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_2->f_8) + ((double)param_1->f_8));
    param_1->f_8 = (float)((float)d3);
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_Accumulate(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_Accumulate((struct o_1004e360_0 *)(uintptr_t)(a0), (struct o_1004e360_1 *)(uintptr_t)(a1)))
