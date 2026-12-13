/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a23a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0E6_ballista_inner_step_100a23a0.h"

uint32_t recv_0x0E6_ballista_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    ;
    switch (pnx_entry)
    {
    case 0x100a2447u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a2447;
    case 0x100a2458u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100a2458;
    case 0x100a2477u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100a2477;
    case 0x100a2481u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100a2481;
    case 0x100a24aau: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a24aa;
    case 0x100a24afu: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100a24af;
    case 0x100a24bau: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a24ba;
    case 0x100a24ddu: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100a24dd;
    case 0x100a24f6u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a24f6;
    case 0x100a24fau: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a24fa;
    case 0x100a24fdu: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_100a24fd;
    case 0x100a2528u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a2528;
    case 0x100a252du: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a252d;
    case 0x100a2532u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a2532;
    case 0x100a2539u: eax = in_eax; ecx = in_ecx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a2539;
    default: break;
    }
E_100a23a0:
    t1 = arg_0x8;
    t2 = arg_0x4;
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)));
    arg_0x8 = xi_as_u32((float)((float)d3));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8)));
    d5 = (double)xi_as_f32(arg_0x8);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d5 * d5));
    if (!(d6 < (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u))))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx);
        x0 = d4;
        goto L_100a23de;
    }
    eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 1u, in_fswx);
    x0 = d4;
E_100a23d8:
    return eax & 0xffffff00u;
L_100a23de: ;
E_100a23de:
    d7 = (double)xi_as_f32(arg_0x8);
    if (!(d7 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        goto L_100a2422;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_100a23f7:
    if (PARITY(eax >> 8u & 5u))
    {
E_100a240c:
        t9 = arg_0x8;
        arg_0x8 = xi_as_u32((float)((float)x0));
        arg_0x4 = (uint32_t)(t9);
        eax = t9;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 0xcu);
        x0 = -(double)xi_as_f32(arg_0x4);
    }
    else
    {
E_100a23fc:
        d8 = (double)xi_as_f32(arg_0x8);
        arg_0x8 = xi_as_u32((float)((float)-d8));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 8u);
        x0 = -x0;
    }
L_100a2443: ;
E_100a2443:
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)ecx);
L_100a2447: ;
E_100a2447:
    d13 = (double)xi_as_f32(arg_0x8);
    if (!(d13 < x0))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x0, (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
        goto L_100a24af;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x0, (*pnx_top), 2u, in_fswx);
    x1 = (double)xi_as_f32(arg_0x8);
E_100a2458:
    d14 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x1032d6d0u)));
    d15 = xi_fr(pnx_fcw, d14 - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu))));
    if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
        x2 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu)));
        x1 = d14;
        goto L_100a2481;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
    x2 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu)));
    x1 = d14;
E_100a2477:
    return (eax & 0xffffff00u) | (uint8_t)ecx;
L_100a2422: ;
E_100a2422:
    if (PARITY(eax >> 8u & 5u))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
        goto L_100a2447;
    }
E_100a2427:
    t10 = arg_0x8;
    arg_0x8 = (float)((float)x0);
    arg_0x4 = (uint32_t)(t10);
    d11 = (double)arg_0x8;
    d12 = (double)arg_0x4;
    arg_0x8 = (float)((float)-d11);
    ecx = (t10 & 0xffffff00u) | 4u;
    x0 = d12;
    goto L_100a2443;
L_100a2481: ;
E_100a2481:
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032d6d0u))) - xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu))));
    d17 = xi_fr(pnx_fcw, x2 + x1);
    if (!(d16 < d17))
    {
        eax = (((eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx)) & 0xffffff00u) | (uint8_t)ecx;
        goto L_100a24fa;
    }
    eax = (((eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx)) & 0xffffff00u) | (uint8_t)ecx;
E_100a24aa:
    return eax + 2u;
L_100a24af: ;
E_100a24af:
    if ((xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        goto L_100a2532;
    }
    eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100a24ba:
    d18 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032d6d0u)) * x0);
    d19 = xi_fr(pnx_fcw, d18 - xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu))));
    if (!(d19 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 3u, in_fswx);
        x2 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu)));
        x1 = d18;
        goto L_100a24fd;
    }
    x2 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu)));
    x1 = d18;
E_100a24dd:
    if ((int32_t)((uint8_t)loc_4 + 4u & 0x8000000fu) >= 0)
    {
        eax = (uint8_t)loc_4 + 4u & 0x8000000fu;
        goto L_100a2539;
    }
    eax = (uint8_t)loc_4 + 4u & 0x8000000fu;
E_100a24f6:
    eax = eax - 1u | 0xfffffff0u;
L_100a24fa: ;
E_100a24fa:
    return eax + 1u;
L_100a24fd: ;
E_100a24fd:
    d20 = xi_fr(pnx_fcw, x2 + x1);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032d6d0u))) - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032d6ccu))));
    if ((xi_fsw(d20, d21, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = (xi_fsw(d20, d21, (*pnx_top), 1u, in_fswx) & 0x4100u) | (uint8_t)ecx;
        goto L_100a252d;
    }
    eax = (xi_fsw(d20, d21, (*pnx_top), 1u, in_fswx) & 0x4100u) | (uint8_t)ecx;
E_100a2528:
    return eax + 2u;
L_100a252d: ;
E_100a252d:
    return eax + 3u;
L_100a2532: ;
E_100a2532:
    eax = ((eax & 0xffffff00u) | (uint8_t)ecx) + 2u;
L_100a2539: ;
E_100a2539:
    return eax;
    return eax;
}
