/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100699d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_value_to_float_100699d0.h"

uintptr_t script_value_to_float(struct o_10069970_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uintptr_t eax;
    uint32_t t1;
    if ((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8))) > 3u)
    {
        goto L_10069a04;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4, 0x8));
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100699e2;
        case 1:
            goto L_100699e8;
        case 2:
            goto L_100699fe;
        case 3:
            goto L_10069a04;
        default:
            XI_TRAP(0x0699dbu, "switch");
    }
    return eax;
L_100699e2:;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)(*(uint32_t *)&self->f_0_4)));
    return eax;
L_100699e8:;
    xi_fpush(pnx_st, pnx_top, (double)((int64_t)cow_i64(*(uint32_t *)&self->f_0_4, 0u)));
    return eax;
L_100699fe:;
    xi_fpush(pnx_st, pnx_top, (double)self->f_0_4);
    return eax;
L_10069a04:;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_value_to_float(a0, a1, a2, a3) ((uint32_t)(uintptr_t)script_value_to_float((struct o_10069970_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
