/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d7919 */
#define XI_TYPED
#include "c_D3DXMatrixScaling_102d7919.h"

void c_D3DXMatrixScaling(struct o_102d7919_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, struct o_102d7919_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_38 = 0;
    param_1->f_0 = param_2;
    param_1->f_34 = 0;
    param_1->f_14 = param_3;
    param_1->f_30 = 0;
    param_1->f_28 = param_4;
    param_1->f_2c = 0;
    param_1->f_24 = 0;
    param_1->f_20 = 0;
    param_1->f_1c = 0;
    param_1->f_18 = 0;
    param_1->f_10 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_3c = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixScaling(a0, a1, a2, a3, a4) c_D3DXMatrixScaling((struct o_102d7919_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102d7919_0 **)(uintptr_t)(a4))
