/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ed90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_float_math_small_1027ed90.h"

uint32_t SqMatrixConnect_float_math_small(uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027edc7;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28));
    if (d2 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027edc7;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (44));
    if (d3 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1027edc7;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1027edc7: ;
    return eax & 0xffffff00u;
    return eax;
}
