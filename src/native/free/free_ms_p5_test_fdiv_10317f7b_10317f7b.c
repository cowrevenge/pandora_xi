/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317f7b */
#define XI_TYPED
#include "free_ms_p5_test_fdiv_10317f7b_10317f7b.h"

uint32_t free_ms_p5_test_fdiv_10317f7b(uint32_t pnx_entry, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp)
{
    uint32_t l_4;
    double d1;
    switch (pnx_entry)
    {
        case 1:
            *out_ebp = l_4;
            goto E_10317fb0;
        case 2:
            *out_ebp = l_4;
            goto E_10317fb5;
        default:
            break;
    }
E_10317f7b:;
    d1 = xi_fr(pnx_fcw, g_1034a2c8 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, g_1034a2c8 / g_1034a2d0) * g_1034a2d0));
    if (!(d1 > g_1034a1e0))
    {
        goto L_10317fb5;
    }
E_10317fb0:;
    return 1u;
L_10317fb5:;
E_10317fb5:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ms_p5_test_fdiv_10317f7b(a0, a1, a2, a3, a4, a5) free_ms_p5_test_fdiv_10317f7b(((a0) == 0x10317fb0u ? 1u : (a0) == 0x10317fb5u ? 2u : 0u), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
