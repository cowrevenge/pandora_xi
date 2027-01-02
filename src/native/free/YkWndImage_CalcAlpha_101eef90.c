/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eef90 */
#define XI_TYPED
#include "YkWndImage_CalcAlpha_101eef90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YkWndImage_CalcAlpha(void *self, uintptr_t in_edx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_esi = 0u;
    double d14;
    double d15;
    double d22;
    double d23;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101eef90_3 *esi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t9;
    double x0;
    if (((struct o_101eef90_3 *)arg_0x4) == 0)
    {
        eax = in_eax;
        loc_4 = (uintptr_t)self;
        goto L_101ef08e;
    }
    esi = ((struct o_101eef90_3 *)arg_0x4);
    t1 = esi->f_5;
    arg_0x4 = t1;
    if (!(esi->f_0_2 & 1u))
    {
        eax = (t1 & 0xffff0000u) | esi->f_0_2;
        goto L_101ef05f;
    }
    eax = (t1 & 0xffff0000u) | esi->f_0_2;
    if (((uint32_t)eax & 0x2400u) == 0u)
    {
        ecx = (uint32_t)eax & 0x2400u;
        goto L_101ef008;
    }
    ecx = (uint32_t)eax & 0x2400u;
    t2 = (uint32_t)arg_0x4;
    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t2))));
    t3 = (((-(((uint32_t)eax & 0x2000u) != 0u)) & 0xffffff00u) | ((-(((uint32_t)eax & 0x2000u) != 0u)) & 0xf7u)) + 0xcu;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t4 = CTkInputCtrl_fn_10014cf0(t3, 0u, pnx_st, pnx_top, pnx_fcw);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_4 = t3;
    x0 = d7;
    d8 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_10329a08)) * ((double)((int32_t)loc_4))));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t9;
    if (((int32_t)((uint32_t)eax)) >= 0)
    {
        goto L_101ef08b;
    }
    t10 = esi->f_1_1;
    esi->f_1_1 = (uint8_t)(t10 & 0xdbu);
    esi->f_5 = (uint8_t)0u;
    reg_esi = in_esi;
    return 0u;
L_101ef008:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t11 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t11;
    ecx = t12;
    edx = t13;
    x0 = d14;
    *out_ecx = (uint32_t)ecx;
    d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_10329a08)) * ((double)g_1033a058)) + ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t17 = (uint32_t)(*out_ecx);
    eax = t16;
    ecx = t17;
    if (((int32_t)((uint32_t)eax)) <= 128)
    {
        loc_4 = (uintptr_t)self;
        goto L_101ef08b;
    }
    if ((esi->f_0_2 & 4u) == 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffff0000u) | esi->f_0_2;
        goto L_101ef044;
    }
    ecx = (((uint32_t)ecx) & 0xffff0000u) | esi->f_0_2;
    esi->f_5 = (uint8_t)0x80u;
    esi->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)ecx) & 0xffff00ffu) | (((((uint32_t)ecx) >> 8u) | 4u) << 8u)));
    reg_esi = in_esi;
    return 0x80u;
L_101ef044:;
    if ((((uint32_t)ecx) & 0x1000u) == 0u)
    {
        eax = 0x80u;
        loc_4 = (uintptr_t)self;
        goto L_101ef08b;
    }
    esi->f_5 = (uint8_t)0x80u;
    esi->f_0_2 = (uint16_t)((uint16_t)((((uint32_t)ecx) & 0xffff00ffu) | (((((uint32_t)ecx) >> 8u) | 0x20u) << 8u)));
    reg_esi = in_esi;
    return 0x80u;
L_101ef05f:;
    t18 = (uint32_t)arg_0x4;
    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t18))));
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t19 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    d22 = xi_fpop(pnx_st, pnx_top);
    eax = t19;
    ecx = t20;
    edx = t21;
    x0 = d22;
    d23 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_10329a08)) * ((double)g_1033a058)));
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t24;
    if (((int32_t)((uint32_t)eax)) >= 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        t25 = esi->f_1_1;
        esi->f_1_1 = (uint8_t)(t25 & 0xfbu);
        eax = 0u;
        loc_4 = (uintptr_t)self;
    }
L_101ef08b:;
    esi->f_5 = (uint8_t)((uint8_t)((uint32_t)eax));
L_101ef08e:;
    reg_esi = in_esi;
    return (uint32_t)eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_CalcAlpha(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkWndImage_CalcAlpha((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
