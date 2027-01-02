/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fca60 */
#define XI_TYPED
#include "dptoul_inner_step_100fca60.h"

void dptoul_inner_step(struct o_10004a80_1 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    int64_t q1;
    int64_t q4;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    if (param_2 < 0x2710u)
    {
        goto L_100fca92;
    }
    q1 = (uint64_t)cow_mulu((uint32_t)(uintptr_t)(&g_10624dd3), param_3 * 2u);
    t2 = param_1->f_8 - (cow_qhi(q1) >> 6u);
    t3 = param_1->f_8;
    param_1->f_8 = t2;
    if (((int32_t)(t3 - (cow_qhi(q1) >> 6u))) >= 0)
    {
        goto L_100fcab7;
    }
    param_1->f_8 = 0u;
    return;
L_100fca92:;
    q4 = (uint64_t)cow_mulu((uint32_t)(uintptr_t)(&g_10624dd3), param_3 * 4u);
    t5 = (cow_qhi(q4) >> 6u) + param_1->f_8;
    t6 = param_1->f_8;
    param_1->f_8 = t5;
    if (((int32_t)((cow_qhi(q4) >> 6u) + t6)) > 100)
    {
        param_1->f_8 = 0x64u;
    }
L_100fcab7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dptoul_inner_step(a0, a1, a2, a3, a4) dptoul_inner_step((struct o_10004a80_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
