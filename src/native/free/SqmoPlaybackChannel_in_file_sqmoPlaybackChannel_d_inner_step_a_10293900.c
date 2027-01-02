/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293900 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a_10293900.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    double d1;
    uintptr_t eax;
    uint32_t edx;
    if (((int32_t)((uint32_t)param_3 - 1u)) > 0)
    {
        eax = param_2;
        edx = (uint32_t)param_3 - 1u;
    L_10293915:;
        d1 = xi_fr(0x27fu, ((double)((struct o_10293900_v3 *)eax)[1].f_0) - ((double)((struct o_10293900_v3 *)eax)->f_0));
        *(float *)(param_1 + (uintptr_t)((struct o_10293900_v3 *)eax) - param_2) = (float)((float)d1);
        if (edx != 1u)
        {
            eax = (uintptr_t)((((struct o_10293900_v3 *)eax) + (1)));
            edx = edx - 1u;
            goto L_10293915;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a(a0, a1, a2, a3) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
