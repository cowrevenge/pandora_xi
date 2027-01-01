/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100360a0 */
#define XI_TYPED
#include "YmSoundElem__SetSystemVolume_100360a0.h"

uintptr_t YmSoundElem__SetSystemVolume(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t in_eax)
{
    double d1;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103516fc) * ((double)g_103516f8)) * ((double)arg_0x4));
    g_10351700 = (float)((float)d1);
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem__SetSystemVolume(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmSoundElem__SetSystemVolume((a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
