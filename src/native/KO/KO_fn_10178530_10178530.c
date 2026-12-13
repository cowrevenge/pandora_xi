/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_10178530_10178530.h"

void KO_fn_10178530(uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0xd, uint32_t arg_0xe, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if ((int32_t)arg_0x4 < 0) goto L_10178607;
    eax = arg_0x4;
    if ((int32_t)eax >= 256) goto L_10178607;
    d1 = (double)arg_0x10;
    d2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, 0x1063207cu + eax * 0x70u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x10632080u + eax * 0x70u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x10632084u + eax * 0x70u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, 0x10632094u + eax * 0x70u), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, 0x10632058u + eax * 0x70u), (uint32_t)(0u));
    if ((xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = 0x10632048u + eax * 0x70u;
        goto L_101785f4;
    }
    ecx = 0x10632048u + eax * 0x70u;
    t5 = arg_0xe;
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(arg4));
    arg_0x4 = (uint32_t)((uint8_t)t5);
    t6 = (uint8_t)arg_0xd;
    t7 = arg_0x4;
    arg_0x4 = (uint32_t)(t6);
    d8 = xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d8));
    t9 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)arg3);
    d10 = xi_fr(pnx_fcw, (double)(int32_t)t9 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d10));
    d11 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x10);
    xi_stf32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)((float)d12));
    return;
L_101785f4: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (92), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (96), (uint32_t)(0u));
L_10178607: ;
    return;
}
