/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006e970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_CMoProcessor_CalcScreenBounds_1006e970.h"

void CMoProcessor_CMoProcessor_CalcScreenBounds(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d17;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t5;
    double x0;
    double x1;

    if ((XI_GLOBAL(uint32_t, 0x1047bfa8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x461c4000u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
        t3 = arg_0x14;
        d4 = (double)(XI_GLOBAL(float, 0x1032c44cu));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u), (uint32_t)(t1));
        t5 = arg_0x10;
        esi = t3;
        edi = t2;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x461c4000u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0xc61c4000u));
        if ((int32_t)t5 <= 0)
        {
            edx = t2;
            loc_8 = 0x461c4000u;
            loc_c = 0x461c4000u;
            loc_4 = 0xc61c4000u;
            x0 = d4;
        }
        else
        {
            edx = t2;
            ebx = eax + 0xb10u;
            eax = t5;
            x0 = d4;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
            ecx = arg2;
            ebp = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            esi = eax;
            loc_8 = 0x461c4000u;
            loc_c = 0x461c4000u;
            loc_4 = 0xc61c4000u;
L_1006e9ea: ;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u)));
            d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x20u)))) + xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x10u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x30u)));
            arg_0x14 = xi_as_u32((float)((float)d9));
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 4u))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x24u)))) + xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x14u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x34u)));
            arg_0x10 = xi_as_u32((float)((float)d10));
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x2cu))) + xi_fr(pnx_fcw, d8 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x1cu)))) + xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0xcu)))) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x3cu)));
            if (!(d11 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
                x1 = d11;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
                x1 = d11;
                x1 = -x1;
            }
            if (x1 != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
                x1 = (double)(XI_GLOBAL(float, 0x1032961cu));
            }
            d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x14) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x1)) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0xdc0u)));
            d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x1);
            arg_0x14 = xi_as_u32((float)((float)d12));
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d13 * (double)xi_as_f32(arg_0x10))) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0xdc4u)));
            arg_0x10 = xi_as_u32((float)((float)d14));
            d15 = (double)xi_as_f32(arg_0x14);
            if (!(d15 < cow_bits2f(loc_c)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, cow_bits2f(loc_c), (*pnx_top), 2u, in_fswx);
                x1 = d14;
            }
            else
            {
                x1 = d14;
                t16 = arg_0x14;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
                eax = t16;
                loc_c = t16;
            }
            d17 = (double)xi_as_f32(arg_0x14);
            if ((xi_fsw(d17, cow_bits2f(loc_4), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d17, cow_bits2f(loc_4), (*pnx_top), 2u, in_fswx) & 0x4100u;
            }
            else
            {
                t18 = arg_0x14;
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
                eax = t18;
                loc_4 = t18;
            }
            if (!(x1 < cow_bits2f(loc_8)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, cow_bits2f(loc_8), (*pnx_top), 2u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, cow_bits2f(loc_8), (*pnx_top), 2u, in_fswx);
                xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x1));
            }
            if ((xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(x1, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x0 = (double)xi_as_f32(arg_0x10);
            }
            if (esi != 1u)
            {
                ecx = arg3 + ecx;
                esi = esi - 1u;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                goto L_1006e9ea;
            }
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        xi_stf32(XI_PTR(unsigned char *, arg1), (float)((float)cow_bits2f(loc_c)));
        xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(loc_8));
        xi_stf32(XI_PTR(unsigned char *, arg1 + 0xcu), (float)((float)x0));
        xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(loc_4));
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
        t20 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t20 + 0xa90u), (uint32_t)(t19));
        xi_st32(XI_PTR(unsigned char *, t19 * 4u + t20 + 0xa10u), (uint32_t)(edx));
    }
    return;
}
