/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetTransition_1024d760.h"

uint32_t StAvatar_SetTransition(uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg3 > 1)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1024d78a;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx | 8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (112), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(arg2));
    return 0u;
L_1024d78a: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 - (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (112))) / (double)(int32_t)arg3);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ecx | 8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(arg2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)((float)d1));
    return 0u;
    return 0u;
}
