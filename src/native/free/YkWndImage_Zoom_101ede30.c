/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ede30 */
#define XI_TYPED
#include "YkWndImage_Zoom_101ede30.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "YkWndImage_MovePos_101edaf0.h"

uint32_t YkWndImage_Zoom(struct o_101ede30_0 *self, uintptr_t in_edx, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d5;
    double d6;
    uint32_t eax = 0u;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = *(uint32_t *)&self->f_58;
    d2 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) + ((double)self->f_58));
    self->f_58 = (float)((float)d2);
    d3 = (double)self->f_60;
    if (!(d2 < d3))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx));
        loc_4 = t1;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx));
        loc_4 = t1;
        t4 = *(uint32_t *)&self->f_60;
        *(uint32_t *)&self->f_58 = t4;
    }
    d5 = (double)self->f_58;
    d6 = (double)self->f_64;
    if ((xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = in_edx;
    }
    else
    {
        eax = xi_fsw(d5, d6, (*pnx_top), 0u, in_fswx) & 0x4100u;
        t7 = *(uint32_t *)&self->f_64;
        *(uint32_t *)&self->f_58 = t7;
        edx = t7;
    }
    (YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, 0u), 0u);
    t8 = ((uint32_t)((int16_t)self->f_1a)) + ((uint32_t)((int16_t)self->f_1e));
    arg_0x4 = t8;
    t9 = ((uint32_t)((int16_t)self->f_18)) + ((uint32_t)((int16_t)self->f_1c));
    t10 = self->f_18;
    d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / cow_bits2f(loc_4));
    t12 = (uint32_t)arg_0x4;
    arg_0x4 = t9;
    d13 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->f_58));
    d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * ((double)((int32_t)t12))) - xi_fr(pnx_fcw, d13 * ((double)((int32_t)t12)))) * ((double)self->f_58)));
    d15 = (double)((int32_t)((uint32_t)arg_0x4));
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d11) - xi_fr(pnx_fcw, d15 * d13)) * ((double)self->f_58)));
    ((XI_AT(-24) YkWndImage_MovePos((struct o_101edaf0_0 *)self, cow_f2bits(d16), cow_f2bits(d14), 1u, 0u, 0u, 0u, cow_f2bits(d16), cow_f2bits(d14), 1u, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_Zoom(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YkWndImage_Zoom((struct o_101ede30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
