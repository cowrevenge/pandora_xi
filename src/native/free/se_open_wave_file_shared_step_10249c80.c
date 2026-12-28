/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249c80 */
#define XI_TYPED
#include "se_open_wave_file_shared_step_10249c80.h"

void se_open_wave_file_shared_step(void)
{
    uintptr_t eax;
    uintptr_t ecx;
    eax = g_106690fc;
L_10249c85:;
    if (((struct o_10249c80_v0 *)eax)->f_0 != 0)
    {
        if (((int32_t)((struct o_10249c80_v0 *)eax)->f_8) > 0)
        {
            ecx = ((struct o_10249c80_v0 *)eax)->f_8;
            ((struct o_10249c80_v0 *)eax)->f_8 = (uint32_t)((uint32_t)ecx + 1u);
        }
    }
    if ((uintptr_t)((((struct o_10249c80_v0 *)eax) + (1))) < (g_106690fc + 0x108u))
    {
        eax = (uintptr_t)((((struct o_10249c80_v0 *)eax) + (1)));
        goto L_10249c85;
    }
    return;
}
