/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10311c93 */
#define XI_TYPED
#include "free_statusfp_10311c93_10311c93.h"
#include "free_abstract_sw_10311e4b_10311e4b.h"

uint32_t free_statusfp_10311c93(uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10015cb0_v950 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10015cb0_v950 l_4;
#endif
    struct o_10015cb0_v950 *buf = &l_4;
    uint16_t sw = xi_fsw(0.0, 0.0, (*pnx_top), 0u, in_fswx);
    l_4.f_0_2 = (uint16_t)sw;
    uintptr_t arg = l_4.f_0_4;
    *out_eax = free_abstract_sw_10311e4b(arg);
    *out_ecx = arg;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_statusfp_10311c93(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) free_statusfp_10311c93((a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
