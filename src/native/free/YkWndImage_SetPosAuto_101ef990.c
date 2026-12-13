/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ef990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

void YkWndImage_SetPosAuto(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d21;
    double d22;
    double d24;
    double d25;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t esi;
    double loc_4_f;
    uint32_t t1;
    uint32_t t12;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t23;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    t1 = (uint32_t)(int16_t)xi_ld16(self + (124));
    t2 = (uint32_t)(int16_t)xi_ld16(self + (126));
    t3 = xi_ld16(self + (108));
    t4 = xi_ld16(self + (28));
    d5 = xi_fr(pnx_fcw, (double)(int32_t)t1 + (double)xi_as_f32(arg_0x4));
    arg_0x4 = xi_as_u32((float)((float)d5));
    t6 = xi_ld16(self + (30));
    t7 = xi_ld16(self + (110));
    d8 = xi_fr(pnx_fcw, (double)(int32_t)t2 + (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)t6 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88)))) + (double)xi_ldf32(self + (40))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)(int32_t)(uint32_t)(int16_t)t7));
    d10 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)t4 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88)))) + (double)xi_ldf32(self + (36))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)(int32_t)(uint32_t)(int16_t)t3));
    d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + xi_fr(pnx_fcw, d10 * d10));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t12 = CTkInputCtrl_fn_10014cf0((uint32_t)(int16_t)t3, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    d13 = xi_fpop(pnx_st, pnx_top);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(XI_GLOBAL(uint32_t, 0x10329a34u)));
    if ((xi_fsw(d14, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_4_f = d11;
    }
    else
    {
        eax = xi_fsw(d14, d11, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_4_f = d11;
        d15 = (double)xi_ldf32(self + (36));
        d16 = (double)xi_ldf32(self + (52));
        if (!(d15 < d16))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx);
            d18 = (double)xi_ldf32(self + (36));
            d19 = (double)xi_ldf32(self + (60));
            if ((xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
                t20 = xi_ld32(self + (60));
                xi_st32(self + (36), (uint32_t)(t20));
            }
        }
        else
        {
            t17 = xi_ld32(self + (52));
            xi_st32(self + (36), (uint32_t)(t17));
            eax = t17;
        }
        d21 = (double)xi_ldf32(self + (40));
        d22 = (double)xi_ldf32(self + (56));
        if (!(d21 < d22))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, d22, (*pnx_top), 0u, in_fswx);
            d24 = (double)xi_ldf32(self + (40));
            d25 = (double)xi_ldf32(self + (64));
            if ((xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
            {
                t26 = xi_ld32(self + (64));
                xi_st32(self + (40), (uint32_t)(t26));
            }
        }
        else
        {
            t23 = xi_ld32(self + (56));
            xi_st32(self + (40), (uint32_t)(t23));
        }
        t27 = arg_0x4;
        t28 = arg_0x8;
        xi_st8(self + (20), (uint8_t)(xi_ld8(self + (20)) | 8u));
        xi_st32(self + (44), (uint32_t)(t27));
        xi_st32(self + (48), (uint32_t)(t28));
        if (xi_ld32(self + (8)) != 0u)
        {
            esi = xi_ld32(self + (8));
            xi_st8(XI_PTR(unsigned char *, esi) + (98), (uint8_t)(0u));
        }
    }
    return;
}
