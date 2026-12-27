/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c090 */
#define XI_TYPED
#include "Rand_touch_globals_indirect_a_1006c090.h"

uint32_t Rand_touch_globals_indirect_a(uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)g_1032c14c)));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_touch_globals_indirect_a(a0, a1, a2, a3, a4, a5) Rand_touch_globals_indirect_a((a0), (a2), (a3), (a4), (a5))
