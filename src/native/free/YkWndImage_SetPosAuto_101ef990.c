/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ef990 */
#define XI_TYPED
#include "YkWndImage_SetPosAuto_101ef990.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

uintptr_t YkWndImage_SetPosAuto(struct o_101ef990_0 *self, uintptr_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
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
    uintptr_t eax = 0u;
    struct o_1019a470_v344 *esi;
    double loc_4_f;
    uint32_t t1;
    uintptr_t t12;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t23;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    t1 = (uint32_t)((int16_t)self->f_7c);
    t2 = (uint32_t)((int16_t)self->f_7e);
    t3 = self->f_6c;
    t4 = self->f_1c;
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) + ((double)xi_as_f32(arg_0x4)));
    arg_0x4 = xi_as_u32((float)((float)d5));
    t6 = self->f_1e;
    t7 = self->f_6e;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)t2)) + ((double)xi_as_f32(arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d8));
    d9 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x8)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)t6)))) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->f_58))) + ((double)self->f_28)) + ((double)g_10329a08)) + ((double)((int32_t)((uint32_t)((int16_t)t7))))));
    d10 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)t4)))) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->f_58))) + ((double)self->f_24)) + ((double)g_10329a08)) + ((double)((int32_t)((uint32_t)((int16_t)t3))))));
    d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + xi_fr(pnx_fcw, d10 * d10)));
    t12 = CTkInputCtrl_fn_10014cf0((uint32_t)((int16_t)t3), 0u, pnx_st, pnx_top, 0u);
    d13 = xi_fpop(pnx_st, pnx_top);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)g_10329a08)) * ((double)g_10329a34));
    if ((xi_fsw(d14, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_4_f = d11;
    }
    else
    {
        eax = xi_fsw(d14, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_4_f = d11;
        d15 = (double)self->f_24;
        d16 = (double)self->f_34;
        if (!(d15 < d16))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, (uint32_t)in_fswx));
            d18 = (double)self->f_24;
            d19 = (double)self->f_3c;
            if ((xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                t20 = *(uint32_t *)&self->f_3c;
                *(uint32_t *)&self->f_24 = (uint32_t)t20;
            }
        }
        else
        {
            t17 = *(uint32_t *)&self->f_34;
            *(uint32_t *)&self->f_24 = (uint32_t)t17;
            eax = t17;
        }
        d21 = (double)self->f_28;
        d22 = (double)self->f_38;
        if (!(d21 < d22))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d21, d22, (*pnx_top), 0u, (uint32_t)in_fswx));
            d24 = (double)self->f_28;
            d25 = (double)self->f_40;
            if ((xi_fsw(d24, d25, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                t26 = *(uint32_t *)&self->f_40;
                *(uint32_t *)&self->f_28 = t26;
            }
        }
        else
        {
            t23 = *(uint32_t *)&self->f_38;
            *(uint32_t *)&self->f_28 = t23;
        }
        t27 = arg_0x4;
        t28 = arg_0x8;
        self->f_14 = (uint8_t)(self->f_14 | 8u);
        self->f_2c = t27;
        self->f_30 = t28;
        if (self->f_8 != 0)
        {
            esi = self->f_8;
            esi->f_62 = (uint8_t)0u;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_SetPosAuto(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)YkWndImage_SetPosAuto((struct o_101ef990_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
