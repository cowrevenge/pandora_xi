/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e3f0 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_inner_step_1008e3f0.h"

uint32_t XiAtelBuff_XiAtelBuff_Idle_inner_step(struct o_1008e3f0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    double d2;
    double d4;
    double d7;
    uintptr_t eax;
    struct o_1008e3f0_t3 *t1;
    struct o_1008e3f0_t3 *t3;
    struct o_1008e3f0_t3 *t5;
    uintptr_t t6;
    uintptr_t t8;
    if (((int8_t)self->f_120) >= 0)
    {
        eax = self->f_120;
        goto L_1008e466;
    }
    eax = self->f_120;
    if (g_104807f5 == 0u)
    {
        goto L_1008e466;
    }
    if ((((uint32_t)eax >> 8u) & 2u) == 0u)
    {
        goto L_1008e4a1;
    }
    t1 = self->f_a0;
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_d4->f_260->f_16c) * ((double)g_10329a34)));
    XI_CALL_AT(-4, (uintptr_t)t1->f_0->f_1ac, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(d2));
    t3 = self->f_a0;
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_d4->f_260->f_168) * ((double)g_10329a34)));
    XI_CALL_AT(-4, (uintptr_t)t3->f_0->f_1a4, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits(d4));
    return reg_eax;
L_1008e466:;
    if ((((uint32_t)eax >> 8u) & 2u) != 0u)
    {
        t5 = self->f_a0;
        t6 = self->f_9c;
        d7 = (double)self->f_15c;
        self->f_98 = (float)((float)d7);
        XI_CALL_AT(-4, (uintptr_t)t5->f_0->f_1ac, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 1u, (uintptr_t)t6);
        t8 = *(uint32_t *)&self->f_98;
        XI_CALL_AT(-4, (uintptr_t)self->f_a0->f_0->f_1a4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_a0, (uintptr_t)0u, 1u, (uintptr_t)t8);
    }
L_1008e4a1:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_inner_step(a0, a1, a2, a3, a4) (XI_SP(a1) XiAtelBuff_XiAtelBuff_Idle_inner_step((struct o_1008e3f0_0 *)(uintptr_t)(a0), (a2), (a3), (a4)))
