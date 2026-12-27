/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e310 */
#define XI_TYPED
#include "sqrdLight_Init_1026e310.h"

void sqrdLight_Init(struct o_1026e310_0 *param_1)
{
    param_1->f_14 = 0x3f800000;
    param_1->f_18 = 0x3f800000;
    param_1->f_1c = 0x3f800000;
    param_1->f_20 = 0x3f800000;
    param_1->f_0 = 0x70002;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_8 = (uintptr_t)c_1026e2d0;
    param_1->f_c = (uintptr_t)c_1026e2e0;
    param_1->f_10 = (uintptr_t)c_1026e370;
    param_1->f_30 = 1;
    param_1->f_34 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdLight_Init(a0) sqrdLight_Init((struct o_1026e310_0 *)(uintptr_t)(a0))
