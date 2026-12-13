/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ae90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_float_math_routine_c_1027ae90.h"

uint32_t SqQuat_float_math_routine_c(uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;

    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) != (XI_GLOBAL(uint32_t, 0x1032a108u))) goto L_1027aed9;
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if (d1 != (XI_GLOBAL(uint32_t, 0x1032a108u))) goto L_1027aed9;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if (d2 != (XI_GLOBAL(uint32_t, 0x1032a108u))) goto L_1027aed9;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if (d3 != (XI_GLOBAL(uint32_t, 0x1032a100u))) goto L_1027aed9;
    return 0xffu;
L_1027aed9: ;
    return 0u;
    return eax;
}
