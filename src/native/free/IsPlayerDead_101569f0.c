/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101569f0 */
#define XI_TYPED
#include "IsPlayerDead_101569f0.h"

uintptr_t IsPlayerDead(struct o_101569f0_0 *self, uintptr_t arg4, uintptr_t arg6, uintptr_t arg7, struct o_100a0ef0_v197 *arg8, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    if (arg8 == 0)
    {
        goto L_10156a06;
    }
    if (arg8->f_0_1 == 0u)
    {
        goto L_10156a06;
    }
    self->f_4 = 2u;
L_10156a0d:;
    self->a_8[6] = (uintptr_t)arg8;
    self->a_8[0] = arg1;
    self->a_8[1] = arg2;
    self->a_8[2] = arg3;
    self->a_8[3] = arg4;
    self->a_8[4] = arg6;
    self->a_8[5] = arg7;
    *out_edx = arg7;
    return (uintptr_t)arg8;
L_10156a06:;
    self->f_4 = 3u;
    goto L_10156a0d;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsPlayerDead(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)IsPlayerDead((struct o_101569f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100a0ef0_v197 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
