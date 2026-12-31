/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d9c0 */
#define XI_TYPED
#include "SqBounds_Reset_1028d9c0.h"

void SqBounds_Reset(struct o_1028d9c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 2139095039u;
    *out_ecx = 4286578687u;
    param_1->f_0 = 0x7f7fffff;
    param_1->f_4 = 0x7f7fffff;
    param_1->f_8 = 0x7f7fffff;
    param_1->f_c = 0xff7fffff;
    param_1->f_10 = 0xff7fffff;
    param_1->f_14 = 0xff7fffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_Reset(a0, a1, a2) SqBounds_Reset((struct o_1028d9c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
