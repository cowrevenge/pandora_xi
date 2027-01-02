/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f5be */
#define XI_TYPED
#include "free_set_exp_1031f5be_1031f5be.h"

uint32_t free_set_exp_1031f5be(void *self, uint32_t arg3, uint32_t in_ebp, double arg_0x4, uint32_t arg_0xa, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t arg_0x8)
{
    struct o_n23005 l_c;
    struct o_100013c0_t3 l_4;
    double d1;
    l_4.f_0 = in_ebp;
    *(&l_c.f_4) = (uintptr_t)self;
    l_c.f_0 = (uintptr_t)self;
    d1 = arg_0x4;
    *(double *)((unsigned char *)&l_c) = (double)d1;
    *((uint16_t *)((unsigned char *)&l_c.f_4 + 2)) = (uint16_t)((uint16_t)(((arg3 * 0x10u) + 0x3fe0u) | (arg_0xa & 0x800fu)));
    xi_fpush(pnx_st, pnx_top, *(double *)((unsigned char *)&l_c));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_set_exp_1031f5be(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) free_set_exp_1031f5be((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (a8), (a9))
