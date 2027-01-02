/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249cf0 */
#define XI_TYPED
#include "bgm_global_state_routine_10249cf0.h"

uintptr_t bgm_global_state_routine(struct o_10004a80_1 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t ecx;
    if (((int32_t)arg1->f_8) <= 0)
    {
        eax = arg1->f_8;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
    L_10249d00:;
        if (((struct o_10249c80_v0 *)eax)->f_0 != 0)
        {
            if (((int32_t)((struct o_10249c80_v0 *)eax)->f_8) > 0)
            {
                ecx = ((struct o_10249c80_v0 *)eax)->f_8;
                if (((int32_t)ecx) < ((int32_t)arg1->f_8))
                {
                    ((struct o_10249c80_v0 *)eax)->f_8 = ecx + 1u;
                }
            }
        }
        if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_484)) + 0x108u))
        {
            eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
            goto L_10249d00;
        }
        eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        arg1->f_8 = 1u;
    }
    *out_edx = (uintptr_t)arg1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_global_state_routine(a0, a1) ((uint32_t)(uintptr_t)bgm_global_state_routine((struct o_10004a80_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
