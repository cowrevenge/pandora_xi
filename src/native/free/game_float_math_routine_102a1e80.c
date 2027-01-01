/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_float_math_routine_102a1e80.h"
#include "SqQuat_float_math_routine_c_1027ae90.h"

uint32_t game_float_math_routine(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t3;
    uint32_t t4;

    eax = in_eax;
    ecx = arg3;
    edx = 0u;
L_102a1e8d: ;
    d1 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, arg1 + ecx - arg3)));
    if ((xi_fsw(d1, xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d1, xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a1ed2;
    }
    eax = xi_fsw(d1, xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d2 = fabs(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) - (double)(XI_GLOBAL(float, 0x1032961cu))));
    if ((xi_fsw(d2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_102a1ed2;
    }
    eax = xi_fsw(d2, xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    if ((int32_t)(edx + 1u) < 3)
    {
        ecx = ecx + 4u;
        edx = edx + 1u;
        goto L_102a1e8d;
    }
    ecx = ecx + 4u;
    edx = edx + 1u;
    *out_edx = edx;
    t3 = SqQuat_float_math_routine_c(arg2, arg2, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_102a1ed2: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
