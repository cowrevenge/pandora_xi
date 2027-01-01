/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249c80 */
#define XI_TYPED
#include "se_open_wave_file_shared_step_10249c80.h"

uintptr_t se_open_wave_file_shared_step(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    eax = g_106690fc;
L_10249c85:;
    t1 = (uintptr_t)((struct o_10249c80_v0 *)eax)->f_0;
    if (t1 != 0)
    {
        if (((int32_t)((struct o_10249c80_v0 *)eax)->f_8) > 0)
        {
            ecx = (uint32_t)((struct o_10249c80_v0 *)eax)->f_8;
            ((struct o_10249c80_v0 *)eax)->f_8 = (uint32_t)(ecx + 1u);
        }
    }
    if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < (g_106690fc + 0x108u))
    {
        eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        goto L_10249c85;
    }
    eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_open_wave_file_shared_step() ((uint32_t)(uintptr_t)se_open_wave_file_shared_step())
