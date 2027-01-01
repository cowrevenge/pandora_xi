/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Quat_NLerp_10033220.h"
#include "Quat_SetIdentityChained_10032a40.h"

uint32_t Quat_NLerp(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_edx = in_edx;
    double d1;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    d1 = (double)arg_0xc;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if (d1 != (double)(XI_GLOBAL(float, 0x1032961cu)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        ecx = arg_0x8;
        goto L_1003325e;
    }
    ecx = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(t4));
    return reg_eax;
L_1003325e: ;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    if (!(d5 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
        eax = t12;
        edx = t11;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        d6 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d6));
        d7 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u));
        xi_stf32(pnx_sp0 + (-28), (float)((float)d7));
        d8 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d8));
        d9 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d9));
        edx = in_edx;
    }
    d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0xc);
    arg_0x8 = xi_as_u32((float)((float)d13));
    { pnx_callee_eax = reg_eax; (Quat_SetIdentityChained((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, &reg_edx), pnx_callee_eax); }
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)arg_0xc));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d14));
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)arg_0xc));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d15));
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)arg_0xc));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)arg_0xc);
    d18 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(cow_f2bits(d14)));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(cow_f2bits(d15)));
    d19 = (double)(float)xi_fr(pnx_fcw, d18 + d17);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d19));
    xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(cow_f2bits(d16)));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(cow_f2bits(d19)));
    return reg_eax;
}
