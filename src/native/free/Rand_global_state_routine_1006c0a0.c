/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c0a0 */
#define XI_TYPED
#include "Rand_global_state_routine_1006c0a0.h"

uint32_t Rand_global_state_routine(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t arg_at_4;
    arg_at_4 = arg_0x4;
    uint32_t eax;
    uint32_t t1;
    if (arg_0x4 != 4u)
    {
        eax = arg_0x4;
        goto L_1006c0b0;
    }
    eax = arg_0x4;
    xi_fpush(pnx_st, pnx_top, (double)g_10329a08);
    return eax;
L_1006c0b0:;
    if (eax != 8u)
    {
        goto L_1006c0c2;
    }
    arg_0x4 = 1u;
    arg_at_4 = arg_0x4;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)arg_0x4));
    return eax;
L_1006c0c2:;
    if (eax != 0x10u)
    {
        goto L_1006c0d4;
    }
    arg_0x4 = 2u;
    arg_at_4 = arg_0x4;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)arg_0x4));
    return eax;
L_1006c0d4:;
    t1 = (eax != 0x18u) + 3u;
    arg_0x4 = t1;
    arg_at_4 = arg_0x4;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)arg_0x4));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_global_state_routine(a0, a1, a2, a3, a4) Rand_global_state_routine((a1), (a2), (a3), (a4))
