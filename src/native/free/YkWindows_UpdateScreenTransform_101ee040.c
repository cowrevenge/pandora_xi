/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_UpdateScreenTransform_101ee040.h"

void YkWindows_UpdateScreenTransform(unsigned char *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d10;
    double d11;
    double d14;
    double d15;
    double d16;
    double d20;
    double d22;
    double d26;
    double d30;
    double d31;
    double d32;
    uint32_t eax;
    uint32_t ebx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;

    if (xi_ld32(self + (140)) != 0u)
    {
        ebx = xi_ld32(self + (140));
        t1 = -((uint32_t)(int16_t)xi_ld16(self + (124)) + (uint32_t)(int16_t)xi_ld16(self + (128)));
        t2 = xi_ld16(self + (128));
        t3 = xi_ld16(self + (124));
        t4 = xi_ld16(self + (130));
        t5 = xi_ld16(self + (126));
        xi_stf32(self + (52), (float)((float)(double)(int32_t)t1));
        t6 = -((uint32_t)(int16_t)t4 + (uint32_t)(int16_t)t5);
        xi_stf32(self + (56), (float)((float)(double)(int32_t)t6));
        t7 = (uint32_t)(int16_t)t2 + (uint32_t)(int16_t)t3 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (32));
        t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t9 = xi_ld32(self + (140));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)xi_ldf32(self + (88))) - (double)(int32_t)t8) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88))));
        d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(self + (88)));
        xi_stf32(self + (60), (float)((float)d10));
        t12 = (uint32_t)(int16_t)t4 + (uint32_t)(int16_t)t5 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (38)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (36));
        t13 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t12 * (double)xi_ldf32(self + (88))) - (double)(int32_t)t13) * d11);
        xi_stf32(self + (64), (float)((float)d14));
        d15 = (double)xi_ldf32(self + (60));
        if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            loc_4_f = (double)(float)(double)(int32_t)t1;
            x0 = (double)(int32_t)t6;
        }
        else
        {
            eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            loc_4_f = (double)(float)(double)(int32_t)t1;
            x0 = (double)(int32_t)t6;
            xi_st32(self + (60), (uint32_t)(0u));
        }
        d16 = (double)xi_ldf32(self + (64));
        if (d16 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
        {
            xi_st32(self + (64), (uint32_t)(0u));
        }
        t17 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t18 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t19 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t17 * (double)(XI_GLOBAL(uint32_t, 0x1032ac88u))) * (double)(XI_GLOBAL(uint32_t, 0x10331380u)));
        xi_stf32(self + (68), (float)((float)d20));
        t21 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t21 * (double)(XI_GLOBAL(uint32_t, 0x10335310u))) * (double)(XI_GLOBAL(uint32_t, 0x10339c18u)));
        xi_stf32(self + (72), (float)((float)d22));
        t23 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        t24 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t25 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d26 = xi_fr(pnx_fcw, (double)(int32_t)t23 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032ac88u)) * (double)(int32_t)t23) * (double)(XI_GLOBAL(uint32_t, 0x1032ae48u))));
        xi_stf32(self + (76), (float)((float)d26));
        t27 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        t28 = (uint32_t)(int16_t)xi_ld16(self + (84));
        t29 = xi_ld16(self + (86));
        d30 = xi_fr(pnx_fcw, (double)(int32_t)t27 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10335310u)) * (double)(int32_t)t27) * (double)(XI_GLOBAL(uint32_t, 0x1032dfb8u))));
        xi_stf32(self + (80), (float)((float)d30));
        xi_stf32(self + (52), (float)((float)xi_fr(pnx_fcw, loc_4_f + (double)(int32_t)t28)));
        xi_stf32(self + (56), (float)((float)xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)t29 + x0)));
        d31 = xi_fr(pnx_fcw, (double)(int32_t)t28 + (double)xi_ldf32(self + (60)));
        xi_stf32(self + (60), (float)((float)d31));
        d32 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)t29 + (double)xi_ldf32(self + (64)));
        xi_stf32(self + (64), (float)((float)d32));
    }
    return;
}
