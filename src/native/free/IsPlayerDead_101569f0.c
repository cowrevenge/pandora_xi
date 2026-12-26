/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101569f0 */
#define XI_TYPED
#include "IsPlayerDead_101569f0.h"

void IsPlayerDead(struct o_101569f0_0 *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint8_t *arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
    if (arg8 == 0)
    {
        goto L_10156a06;
    }
    if ((*arg8) == 0u)
    {
        goto L_10156a06;
    }
    self->f_4 = 2u;
L_10156a0d:;
    self->f_20 = arg8;
    self->f_8 = arg1;
    self->f_c = arg2;
    self->f_10 = arg3;
    self->f_14 = arg4;
    self->f_18 = arg6;
    self->f_1c = arg7;
    *out_edx = arg7;
    return;
L_10156a06:;
    self->f_4 = 3u;
    goto L_10156a0d;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsPlayerDead(a0, a1, a2, a3, a4, a5, a6, a7, a8) IsPlayerDead((struct o_101569f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uint8_t *)(uintptr_t)(a4), (a5), (a6), (a7), (a8))
