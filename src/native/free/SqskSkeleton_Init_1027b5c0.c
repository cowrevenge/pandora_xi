/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b5c0 */
#define XI_TYPED
#include "SqskSkeleton_Init_1027b5c0.h"

void SqskSkeleton_Init(struct o_1027b5c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->a_0[0].f_0_4 = 0xb0001;
    param_1->a_0[0].f_8 = (uintptr_t)c_1027b600;
    param_1->a_0[0].f_c_4 = (uintptr_t)c_1027b630;
    param_1->a_0[0].f_10 = (uintptr_t)c_1027b670;
    param_1->a_0[0].f_14_1 = (uint8_t)0xff;
    param_1->a_0[0].f_18 = (uintptr_t)c_1027c9f0;
    param_1->a_0[0].f_1c = 0;
    param_1->a_0[0].f_20 = 0;
    param_1->a_0[0].f_24 = 0;
    param_1->a_0[0].f_28 = 0;
    param_1->a_0[0].f_2c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_Init(a0, a1, a2) SqskSkeleton_Init((struct o_1027b5c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
