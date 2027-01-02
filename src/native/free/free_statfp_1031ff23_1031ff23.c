/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ff23 */
#define XI_TYPED
#include "free_statfp_1031ff23_1031ff23.h"

uintptr_t free_statfp_1031ff23(uintptr_t in_c0, uint32_t in_c1, uint32_t in_c2, uint32_t in_c3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    return (uint32_t)((int16_t)((xi_fsw_g(in_c3, in_c2, in_c1, (uint32_t)in_c0, (*pnx_top), 0u, in_fswx) << 0x10u) >> 0x10u));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_statfp_1031ff23(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)free_statfp_1031ff23((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7)))
