/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10168f40 */
#define XI_TYPED
#include "zone_collision_get_bounds_10168f40.h"

uintptr_t zone_collision_get_bounds(struct o_10168f40_0 *self, struct o_10168f40_1 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d5;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    d1 = (double)self->f_3413c;
    arg1->f_8 = (float)((float)(-d1));
    d2 = (double)self->f_34140;
    arg1->f_c = (float)((float)(-d2));
    d3 = (double)self->f_34144;
    arg1->f_10 = (float)((float)(-d3));
    t4 = self->f_34148;
    arg1->f_0 = t4;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_3414c)) * ((double)g_1032ae50));
    arg1->f_4 = (float)((float)d5);
    t6 = self->f_34150;
    arg1->f_18 = t6;
    t7 = self->f_34154;
    arg1->f_1c = t7;
    t8 = self->f_3415c;
    arg1->f_20 = (uint8_t)((uint8_t)t8);
    t9 = self->f_3415d;
    arg1->f_21 = (uint8_t)((uint8_t)t9);
    t10 = self->f_3415e;
    arg1->f_22 = (uint8_t)((uint8_t)t10);
    arg1->f_23 = (uint8_t)self->f_3415f;
    t11 = self->f_34158;
    arg1->f_34 = t11;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_collision_get_bounds(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)zone_collision_get_bounds((struct o_10168f40_0 *)(uintptr_t)(a0), (struct o_10168f40_1 *)(uintptr_t)(a1), (a2), (a3), (a4)))
