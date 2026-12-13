/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcFaceNormals_float_math_small_102b4390.h"

uint32_t sqshQuadMeshCalcFaceNormals_float_math_small(uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    uint32_t eax;

    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) != (XI_GLOBAL(uint32_t, 0x1032a108u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        goto L_102b43c5;
    }
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) != (XI_GLOBAL(uint32_t, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        goto L_102b43c5;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if (d1 != (XI_GLOBAL(uint32_t, 0x1032a108u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        goto L_102b43c5;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102b43c5: ;
    return eax & 0xffffff00u;
    return eax;
}
