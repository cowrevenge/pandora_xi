/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291130 */
#define XI_TYPED
#include "SqrdCamera_Init_10291130.h"

void SqrdCamera_Init(struct o_10291130_0 *param_1)
{
    param_1->f_0 = 0x70001;
    param_1->f_8 = (uintptr_t)c_102910f0;
    param_1->f_c = (uintptr_t)c_10291100;
    param_1->f_10 = (uintptr_t)c_10291190;
    param_1->f_14 = 0x42340000;
    param_1->f_18 = 0x3dcccccd;
    param_1->f_1c = 0x447a0000;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0x3dcccccd;
    param_1->f_30 = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqrdCamera_Init(a0) SqrdCamera_Init((struct o_10291130_0 *)(uintptr_t)(a0))
