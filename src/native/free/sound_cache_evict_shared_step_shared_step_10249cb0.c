/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249cb0 */
#define XI_TYPED
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"

void sound_cache_evict_shared_step_shared_step(uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    if (arg1 != 0)
    {
        eax = g_106690fc;
    L_10249cbd:;
        if (((struct o_10249c80_v0 *)eax)->f_0 != 0)
        {
            if (((int32_t)((struct o_10249c80_v0 *)eax)->f_8) > ((int32_t)arg1))
            {
                ecx = ((struct o_10249c80_v0 *)eax)->f_8;
                ((struct o_10249c80_v0 *)eax)->f_8 = (uint32_t)((uint32_t)ecx - 1u);
            }
        }
        if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < (g_106690fc + 0x108u))
        {
            eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
            goto L_10249cbd;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_cache_evict_shared_step_shared_step(a0) sound_cache_evict_shared_step_shared_step((uintptr_t)(uintptr_t)(a0))
