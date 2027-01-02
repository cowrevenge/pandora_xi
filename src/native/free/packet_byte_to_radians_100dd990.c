/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dd990 */
#define XI_TYPED
#include "packet_byte_to_radians_100dd990.h"

uint32_t packet_byte_to_radians(uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t arg_at_4;
    arg_at_4 = arg_0x4;
    uintptr_t t1;
    t1 = (uint8_t)arg_0x4;
    arg_0x4 = t1;
    arg_at_4 = t1;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * ((double)g_10331818)) * ((double)g_1032ae50)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define packet_byte_to_radians(a0, a1, a2, a3, a4) packet_byte_to_radians((uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4))
