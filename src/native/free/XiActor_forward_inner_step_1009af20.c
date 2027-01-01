/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009af20 */
#define XI_TYPED
#include "XiActor_forward_inner_step_1009af20.h"

uint32_t XiActor_forward_inner_step(struct o_1009aec0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t1;
    t1 = g_10364488[(int32_t)(((uint32_t)self->f_138 >> 0x1bu) & 0xfu)];
    if (((int32_t)g_10364488[(int32_t)(((uint32_t)self->f_138 >> 0x1bu) & 0xfu)]) <= 0)
    {
        goto L_1009af52;
    }
    eax = t1;
    loc_4 = t1;
    if (((int32_t)eax) <= 40)
    {
        goto L_1009af5a;
    }
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)0x28u));
    return eax;
L_1009af52:;
    loc_4 = 0u;
L_1009af5a:;
    xi_fpush(pnx_st, pnx_top, (double)((int32_t)loc_4));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_forward_inner_step(a0, a1, a2, a3) XiActor_forward_inner_step((struct o_1009aec0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
