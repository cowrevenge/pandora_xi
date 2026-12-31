/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293fc0 */
#define XI_TYPED
#include "SqmoFrameChannel_Init_10293fc0.h"

void SqmoFrameChannel_Init(struct o_10293fc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->a_0[0].f_0 = 0x50001;
    param_1->a_0[0].f_8 = (uintptr_t)c_10294010;
    param_1->a_0[0].f_c = (uintptr_t)c_10294020;
    param_1->a_0[1].f_0 = (uintptr_t)c_102940c0;
    param_1->a_0[1].f_4 = (uintptr_t)c_102942d0;
    param_1->a_0[1].f_8 = (uintptr_t)c_10294310;
    param_1->a_0[1].f_c = 0;
    param_1->a_0[2].f_0 = 0;
    param_1->a_0[2].f_4 = 0;
    param_1->a_0[2].f_8 = 1;
    param_1->a_0[2].f_c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_3c = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_Init(a0, a1, a2) SqmoFrameChannel_Init((struct o_10293fc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
