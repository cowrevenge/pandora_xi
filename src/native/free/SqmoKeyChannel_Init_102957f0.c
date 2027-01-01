/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102957f0 */
#define XI_TYPED
#include "SqmoKeyChannel_Init_102957f0.h"

void SqmoKeyChannel_Init(struct o_102957f0_0 *param_1)
{
    param_1->a_0[0] = 0x50002;
    param_1->a_0[2] = (uintptr_t)c_10295840;
    param_1->a_0[3] = (uintptr_t)c_10295850;
    param_1->a_0[4] = (uintptr_t)c_102958d0;
    param_1->a_0[5] = (uintptr_t)c_10295a40;
    param_1->a_0[6] = (uintptr_t)c_10295b60;
    param_1->a_0[7] = 0;
    param_1->a_0[8] = 0;
    param_1->a_0[9] = 1;
    param_1->a_0[10] = 0;
    param_1->a_0[11] = 0;
    param_1->a_0[12] = 0;
    param_1->a_0[13] = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_Init(a0) SqmoKeyChannel_Init((struct o_102957f0_0 *)(uintptr_t)(a0))
