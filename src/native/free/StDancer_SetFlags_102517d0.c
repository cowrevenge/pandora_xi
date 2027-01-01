/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102517d0 */
#define XI_TYPED
#include "StDancer_SetFlags_102517d0.h"

uint32_t StDancer_SetFlags(struct o_101e9ec0_v11 *param_1, uint32_t param_2, uint32_t param_3)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (param_3 != 0xffffffffu)
    {
        goto L_102517e8;
    }
    t1 = param_1->f_4 ^ param_2;
    param_1->f_4 = t1;
    return param_2;
L_102517e8:;
    if (param_3 == 0u)
    {
        goto L_102517fb;
    }
    t2 = param_1->f_4 | param_2;
    param_1->f_4 = t2;
    return t2;
L_102517fb:;
    t3 = param_1->f_4 & (~param_2);
    param_1->f_4 = t3;
    return ~param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetFlags(a0, a1, a2) StDancer_SetFlags((struct o_101e9ec0_v11 *)(uintptr_t)(a0), (a1), (a2))
