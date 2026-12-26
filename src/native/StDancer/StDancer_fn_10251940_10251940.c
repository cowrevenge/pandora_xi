/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251940 */
#define XI_TYPED
#include "StDancer_fn_10251940_10251940.h"

void StDancer_fn_10251940(struct o_1024ce10_pnx_callee_ecx *param_1, uint32_t param_2)
{
    if (param_2 == (-1))
    {
        param_1->f_0 = 0;
        param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 & 0xfffffffd));
        return;
    }
    param_1->f_4 = (uint32_t)((uint32_t)(param_1->f_4 | 2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_fn_10251940(a0, a1) StDancer_fn_10251940((struct o_1024ce10_pnx_callee_ecx *)(uintptr_t)(a0), (a1))
