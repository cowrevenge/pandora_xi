/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000be50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "GammaRamp_GetChannelSamples_10017100.h"

uint32_t Light_ApplyTimeOfDayTint(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    double loc_10_f;
    uint32_t t1;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1000be60u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); goto E_1000be60;
    case 0x1000be7au: eax = in_eax; ecx = in_ecx; goto E_1000be7a;
    case 0x1000be92u: eax = in_eax; ecx = in_ecx; goto E_1000be92;
    case 0x1000bea6u: eax = in_eax; ecx = in_ecx; goto E_1000bea6;
    case 0x1000beb6u: eax = in_eax; ecx = in_ecx; goto E_1000beb6;
    case 0x1000bef4u: eax = in_eax; ecx = in_ecx; loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1000bef4;
    case 0x1000bef7u: eax = in_eax; ecx = in_ecx; loc_10_f = xi_ldf32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1000bef7;
    case 0x1000bf06u: eax = in_eax; ecx = in_ecx; loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1000bf06;
    case 0x1000bf09u: eax = in_eax; ecx = in_ecx; loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1000bf09;
    case 0x1000bf1cu: eax = in_eax; ecx = in_ecx; loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1000bf1c;
    case 0x1000bf1fu: eax = in_eax; ecx = in_ecx; loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_1000bf1f;
    case 0x1000bf27u: eax = in_eax; ecx = in_ecx; goto E_1000bf27;
    default: break;
    }
E_1000be50:
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        goto L_1000bf27;
    }
E_1000be60:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)((GammaRamp_GetChannelSamples((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1f4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    eax = t1;
E_1000be7a:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4));
    if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x10329a34u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 0u, in_fswx);
        goto L_1000bf27;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 0u, in_fswx);
    ecx = arg_0x4;
E_1000be92:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    if (!(d3 < (double)(XI_GLOBAL(uint32_t, 0x10329a34u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 0u, in_fswx);
        goto L_1000bf27;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 0u, in_fswx);
E_1000bea6:
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12));
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x10329a34u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 0u, in_fswx);
        goto L_1000bf27;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 0u, in_fswx);
E_1000beb6:
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    arg_0x4 = (float)((float)d5);
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d7));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)((float)d7));
    d8 = (double)arg_0x4;
    if ((xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
        loc_10_f = (double)(float)d7;
        x0 = d6;
    }
    else
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
        loc_10_f = (double)(float)d7;
        x0 = d6;
E_1000bef4:
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0x3f800000u));
    }
E_1000bef7:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1000bf06:
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(0x3f800000u));
    }
E_1000bf09:
    if ((xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(loc_10_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1000bf1c:
        xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(0x3f800000u));
    }
E_1000bf1f:
    return (eax & 0xffffff00u) | 1u;
L_1000bf27: ;
E_1000bf27:
    return eax & 0xffffff00u;
    return eax;
}
