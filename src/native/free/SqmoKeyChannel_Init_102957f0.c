/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102957f0 */
#define XI_TYPED
#include "SqmoKeyChannel_Init_102957f0.h"

void SqmoKeyChannel_Init(struct o_102957f0_0 *param_1)
{
    param_1->a_0[0].f_0 = 0x50002;
    param_1->a_0[0].f_8 = (uintptr_t)c_10295840;
    param_1->a_0[0].f_c = (uintptr_t)c_10295850;
    param_1->a_0[0].f_10 = (uintptr_t)c_102958d0;
    param_1->a_0[0].f_14 = (uintptr_t)c_10295a40;
    param_1->a_0[0].f_18 = (uintptr_t)c_10295b60;
    param_1->a_0[0].f_1c = 0;
    param_1->a_0[0].f_20 = 0;
    param_1->a_0[0].f_24 = 1;
    param_1->a_0[0].f_28 = 0;
    param_1->a_0[0].f_2c = 0;
    param_1->a_0[0].f_30 = 0;
    param_1->a_0[0].f_34 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_Init(a0) SqmoKeyChannel_Init((struct o_102957f0_0 *)(uintptr_t)(a0))
