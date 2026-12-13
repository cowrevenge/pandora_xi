/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100156a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_PickNearestAspect_100156a0.h"

uint32_t Camera_PickNearestAspect(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t al_m4;
    uint32_t al_m8;
    double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t2;
    uint32_t t3;
    double x0;
    double x1;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((int32_t)arg1 <= 0)
    {
        eax = arg1;
        goto L_10015737;
    }
    if ((int32_t)arg2 <= 0)
    {
        eax = arg2;
        goto L_10015737;
    }
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x7fefffffu));
    eax = arg2;
    ecx = 0u;
    edx = 0xffffffffu;
    al_m8 = 0xffffffffu;
    al_m4 = 0x7fefffffu;
    x0 = xi_fr(pnx_fcw, (double)(int32_t)arg1 / (double)(int32_t)arg2);
L_100156ea: ;
    d1 = xi_fr(pnx_fcw, fabs(xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x1034f4a0u + ecx * 8u)) / (double)xi_ldf32(XI_PTR(unsigned char *, 0x1034f4a4u + ecx * 8u))))) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, 0x1034f4a0u + ecx * 8u)) / (double)xi_ldf32(XI_PTR(unsigned char *, 0x1034f4a4u + ecx * 8u))));
    if (!(d1 < cow_bits2d(al_m8, al_m4)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, cow_bits2d(al_m8, al_m4), (*pnx_top), 2u, in_fswx);
        x1 = d1;
    }
    else
    {
        x1 = d1;
        xi_stf64(pnx_sp0 + (-16), (double)(x1));
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x1034f4a0u + ecx * 8u));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, 0x1034f4a4u + ecx * 8u));
        xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t3));
        eax = t2;
        edx = ecx;
        al_m4 = xi_ld32(pnx_sp0 + (-12));
    }
    if ((int32_t)(ecx + 1u) < 6)
    {
        ecx = ecx + 1u;
        al_m8 = xi_ld32(pnx_sp0 + (-16));
        goto L_100156ea;
    }
    return edx;
L_10015737: ;
    return 0xffffffffu;
    return eax;
}
