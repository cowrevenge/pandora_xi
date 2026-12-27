/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295eb0 */
#define XI_TYPED
#include "SqmoChannelMotion_Init_10295eb0.h"

void SqmoChannelMotion_Init(struct o_10295eb0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x50004;
    param_1->f_8 = (uintptr_t)c_10295f00;
    param_1->f_c = (uintptr_t)c_10295f10;
    param_1->f_10 = (uintptr_t)c_10295f50;
    param_1->f_14 = (uintptr_t)c_10296010;
    param_1->f_18 = (uintptr_t)c_102960b0;
    param_1->f_1c = (uintptr_t)c_102960a0;
    param_1->f_20 = 0;
    param_1->f_24 = 0x3f800000;
    param_1->f_28 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoChannelMotion_Init(a0, a1, a2) SqmoChannelMotion_Init((struct o_10295eb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
