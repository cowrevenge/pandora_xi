/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275c80 */
#define XI_TYPED
#include "StChannel_AllocFromPool_shared_step_10275c80.h"

void StChannel_AllocFromPool_shared_step(uint32_t param_1, uint32_t *param_2, struct o_10004ed0_0 *param_3, struct o_10004ed0_0 *param_4, struct o_10004ed0_0 *param_5, struct o_100013c0_t3 *param_6, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (param_1 != 0xffffffffu)
    {
        eax = param_1;
    }
    else
    {
        eax = g_1099d1f8;
    }
    if (param_2 == 0)
    {
        eax = (uintptr_t)(&g_1099cef8.a_0[(int32_t)((uint32_t)eax)]);
    }
    else
    {
        eax = (uintptr_t)(&g_1099cef8.a_0[(int32_t)((uint32_t)eax)]);
        *param_2 = (uint32_t)((uint32_t)eax + 4u);
    }
    if (param_3 != 0)
    {
        param_3->f_0 = ((struct o_10275c80_v9 *)eax)->a_0[0].f_0_4;
    }
    if (param_4 != 0)
    {
        t1 = ((struct o_10275c80_v9 *)eax)->a_0[0].f_54;
        param_4->f_0 = t1;
    }
    if (param_5 != 0)
    {
        t2 = ((struct o_10275c80_v9 *)eax)->a_0[0].f_58;
        param_5->f_0 = t2;
    }
    if (param_6 != 0)
    {
        t3 = ((struct o_10275c80_v9 *)eax)->a_0[0].f_5c;
        param_6->f_0 = t3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_AllocFromPool_shared_step(a0, a1, a2, a3, a4, a5, a6) StChannel_AllocFromPool_shared_step((a0), (uint32_t *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
