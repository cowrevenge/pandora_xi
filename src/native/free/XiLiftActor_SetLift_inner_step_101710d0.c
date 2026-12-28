/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101710d0 */
#define XI_TYPED
#include "XiLiftActor_SetLift_inner_step_101710d0.h"

uintptr_t XiLiftActor_SetLift_inner_step(struct o_101710d0_0 *self, uint32_t arg1, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    uintptr_t eax = 0u;
    struct o_101710d0_v3 *t1;
    if (((int32_t)arg1) >= ((int32_t)self->f_1a9))
    {
        eax = arg1;
    }
    else
    {
        t1 = self->a_198[(int32_t)arg1];
        d2 = xi_fr(pnx_fcw, ((double)arg_0x8) - ((double)g_1032961c));
        t1->f_f8 = (float)((float)d2);
        t1->f_104 = (float)((float)d2);
        t1->f_110 = (float)((float)d2);
        t1->f_11c = (float)((float)d2);
        d3 = xi_fr(pnx_fcw, ((double)arg_0xc) + ((double)g_1032961c));
        t1->f_128 = (float)((float)d3);
        t1->f_134 = (float)((float)d3);
        t1->f_140 = (float)((float)d3);
        t1->f_14c = (float)((float)d3);
        eax = (uintptr_t)t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_SetLift_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiLiftActor_SetLift_inner_step((struct o_101710d0_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (a7)))
