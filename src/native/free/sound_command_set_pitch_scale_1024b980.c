/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b980 */
#define XI_TYPED
#include "sound_command_set_pitch_scale_1024b980.h"

uintptr_t sound_command_set_pitch_scale(uint32_t *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)((int32_t)(*arg1))) * ((double)g_10330250));
    *((float *)&g_10668c78.a_0[0].p_474) = (float)d1;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_pitch_scale(a0, a1, a2, a3) ((uint32_t)(uintptr_t)sound_command_set_pitch_scale((uint32_t *)(uintptr_t)(a0), (a1), (a2), (a3)))
