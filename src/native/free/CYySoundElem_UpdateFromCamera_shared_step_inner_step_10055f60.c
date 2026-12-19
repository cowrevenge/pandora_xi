/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYySoundElem_UpdateFromCamera_shared_step_inner_step_10055f60.h"

void CYySoundElem_UpdateFromCamera_shared_step_inner_step(uint32_t pnx_entry, uint32_t arg4, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d1;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t esi;
    uint32_t t10;
    uint32_t t11;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    double x0;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
;
    switch (pnx_entry)
    {
    case 0x10056133u: eax = in_eax; edx = in_edx; ebp = machine_ebp; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10056133;
    case 0x1005613bu: eax = in_eax; edx = in_edx; ebp = machine_ebp; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1005613b;
    case 0x10056151u: eax = in_eax; edx = in_edx; ebp = machine_ebp; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10056151;
    default: break;
    }
E_10055f60:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d1));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(cow_f2bits((double)(float)d1)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d2));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(cow_f2bits((double)(float)d2)));
    t4 = arg_0x8;
    t5 = arg_0x4;
    arg_0x4 = xi_as_u32((float)((float)d3));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d3));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t5) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits((double)(float)d3)));
    t7 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d6));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t5) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d8));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t5) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d9));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d1));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(cow_f2bits((double)(float)d1)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_f2bits((double)(float)d2)));
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-64)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))));
    ebp = t4;
    esi = t5;
E_10056001:
    t10 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    arg_0x8 = (float)((float)xin0);
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (160))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    eax = t11;
E_10056018:
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_ldf32(pnx_sp0 + (-16))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(pnx_sp0 + (-20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(pnx_sp0 + (-24))));
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)xi_ldf32(pnx_sp0 + (-20)));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)xi_ldf32(pnx_sp0 + (-24)));
    arg_0x4 = xi_as_u32((float)((float)-d12));
    d15 = (double)xi_as_f32(arg_0x4);
    if ((xi_fsw(d15, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0xffffffffu, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0xffffffffu, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0xffffffffu, in_fswx) & 0x4100u;
E_10056051:
        arg_0x4 = (uint32_t)(0u);
    }
E_10056059:
    d16 = (double)arg_0x4;
    d17 = -(double)arg_0x8;
    if (!(d16 < d17))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, d17, (*pnx_top), 0u, in_fswx);
        x0 = -(double)arg_0x8;
E_10056072: ;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, d17, (*pnx_top), 0u, in_fswx);
        x0 = -(double)arg_0x8;
E_1005606c:
        arg_0x4 = (float)((float)x0);
    }
E_10056074:
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)arg_0x4);
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) * (double)arg_0x4);
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) * (double)arg_0x4);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d18));
    d21 = xi_fr(pnx_fcw, d20 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d21));
    d22 = xi_fr(pnx_fcw, d19 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d22));
    d23 = xi_fr(pnx_fcw, (double)(float)d18 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d23));
    d24 = xi_fr(pnx_fcw, (double)(float)d21 - (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (float)((float)d24));
    d25 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (4), (float)((float)d25));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (8), (float)((float)d26));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t27 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));
    t28 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    t29 = in_edx;
    eax = t28;
    edx = t29;
E_100560d9:
    d30 = (double)arg_0x8;
    if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0xffffffffu, in_fswx) & 0x4100u) != 0u)
    {
        x0 = xin1;
    }
    else
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0xffffffffu, in_fswx) & 0x4100u;
E_100560ec:
        d31 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xin1);
        d32 = xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - -xi_fr(pnx_fcw, (double)arg_0x4 / (double)arg_0x8)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12))) + xi_fr(pnx_fcw, -xi_fr(pnx_fcw, (double)arg_0x4 / (double)arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (12))));
        xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (float)((float)d32));
        d34 = xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg3) + (4), (float)((float)d34));
        d35 = xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)));
        xi_stf32(XI_PTR(unsigned char *, arg3) + (8), (float)((float)d35));
        d36 = xi_fr(pnx_fcw, xin1 - d33);
        if (!(d36 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            x0 = d36;
        }
        else
        {
            x0 = d36;
E_10056133:
            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        }
E_1005613b:
        d37 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (float)((float)d37));
        d38 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg3) + (4), (float)((float)d38));
        d39 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)));
        xi_stf32(XI_PTR(unsigned char *, arg3) + (8), (float)((float)d39));
    }
E_10056151:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}
