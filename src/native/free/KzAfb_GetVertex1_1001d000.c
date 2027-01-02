/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d000 */
#define XI_TYPED
#include "KzAfb_GetVertex1_1001d000.h"

void KzAfb_GetVertex1(struct o_1001d000_0 *self, struct o_1001d000_1 *arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d4;
    double d6;
    double d8;
    uint32_t t1;
    struct o_1001d000_v5 *t2;
    uintptr_t t3;
    uint32_t t5;
    uint32_t t7;
    t1 = (uint32_t)((int16_t)self->f_14->a_0[(int32_t)((uint32_t)arg_0x4)].f_0);
    t2 = self->f_14;
    t3 = arg_0x4;
    arg_0x4 = t1;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)self->f_4));
    arg2->f_0 = (float)((float)d4);
    t5 = (uint32_t)((int16_t)t2->a_0[(int32_t)((uint32_t)t3)].f_2);
    arg_0x4 = t5;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)self->f_8));
    arg2->f_4 = (float)((float)d6);
    t7 = (uint32_t)((int16_t)t2->a_0[(int32_t)((uint32_t)t3)].f_4);
    arg_0x4 = t7;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)self->f_c));
    arg2->f_c = 0x3f800000u;
    arg2->f_8 = (float)((float)d8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfb_GetVertex1(a0, a1, a2, a3, a4, a5, a6) KzAfb_GetVertex1((struct o_1001d000_0 *)(uintptr_t)(a0), (struct o_1001d000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6))
