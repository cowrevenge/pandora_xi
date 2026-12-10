/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10168f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_collision_get_bounds_10168f40.h"

void zone_collision_get_bounds(unsigned char *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d5;
    uint32_t t10;
    uint32_t t11;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    d1 = (double)xi_ldf32(self + (213308));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d1));
    d2 = (double)xi_ldf32(self + (213312));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)-d2));
    d3 = (double)xi_ldf32(self + (213316));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)-d3));
    t4 = xi_ld32(self + (213320));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    d5 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(self + (213324)) * (double)(XI_GLOBAL(uint32_t, 0x1032ae50u)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d5));
    t6 = xi_ld32(self + (213328));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t6));
    t7 = xi_ld32(self + (213332));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t7));
    t8 = xi_ld8(self + (213340));
    xi_st8(XI_PTR(unsigned char *, arg1) + (32), (uint8_t)((uint8_t)t8));
    t9 = xi_ld8(self + (213341));
    xi_st8(XI_PTR(unsigned char *, arg1) + (33), (uint8_t)((uint8_t)t9));
    t10 = xi_ld8(self + (213342));
    xi_st8(XI_PTR(unsigned char *, arg1) + (34), (uint8_t)((uint8_t)t10));
    xi_st8(XI_PTR(unsigned char *, arg1) + (35), (uint8_t)(xi_ld8((uint32_t)(uintptr_t)(self) + (213343))));
    t11 = xi_ld32(self + (213336));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t11));
    return;
}
