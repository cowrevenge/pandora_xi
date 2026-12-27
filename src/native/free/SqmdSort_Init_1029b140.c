/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b140 */
#define XI_TYPED
#include "SqmdSort_Init_1029b140.h"

void SqmdSort_Init(struct o_1029b140_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x1c0003;
    param_1->f_8 = (uintptr_t)c_1029b190;
    param_1->f_c = (uintptr_t)c_1029b1c0;
    param_1->f_10 = (uintptr_t)c_1029b250;
    param_1->f_14 = (uint8_t)0xff;
    param_1->f_18 = (uintptr_t)c_1029b270;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_Init(a0, a1, a2) SqmdSort_Init((struct o_1029b140_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
