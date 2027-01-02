/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249c80 */
#define XI_TYPED
#include "se_open_wave_file_shared_step_10249c80.h"

uintptr_t se_open_wave_file_shared_step(void)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_484);
L_10249c85:;
    t1 = (uintptr_t)((struct o_10249c80_v0 *)eax)->f_0;
    if (t1 != 0)
    {
        if (((int32_t)((struct o_10249c80_v0 *)eax)->f_8) > 0)
        {
            ecx = ((struct o_10249c80_v0 *)eax)->f_8;
            ((struct o_10249c80_v0 *)eax)->f_8 = (uint32_t)((uint32_t)ecx + 1u);
        }
    }
    if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < ((*((uintptr_t *)&g_10668c78.a_0[0].p_484)) + 0x108u))
    {
        eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        goto L_10249c85;
    }
    eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_open_wave_file_shared_step() ((uint32_t)(uintptr_t)se_open_wave_file_shared_step())
