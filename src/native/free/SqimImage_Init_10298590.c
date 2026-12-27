/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298590 */
#define XI_TYPED
#include "SqimImage_Init_10298590.h"

void SqimImage_Init(struct o_10298590_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_14 = (uint8_t)0;
    param_1->f_18 = 0;
    param_1->f_0 = 0x180001;
    param_1->f_24 = 0;
    param_1->f_20 = 0;
    param_1->f_1c = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 3;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqimImage_Init(a0, a1, a2) SqimImage_Init((struct o_10298590_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
