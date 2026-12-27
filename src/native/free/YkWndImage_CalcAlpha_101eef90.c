/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eef90 */
#define XI_TYPED
#include "YkWndImage_CalcAlpha_101eef90.h"

/* not converted yet: CTkInputCtrl_fn_10014cf0 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#define CTkInputCtrl_fn_10014cf0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10014cf0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#else
extern uintptr_t CTkInputCtrl_fn_10014cf0(uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkWndImage_CalcAlpha(void *self, uint32_t in_edx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d13;
    double d14;
    double d21;
    double d22;
    double d7;
    double d8;
    uintptr_t eax;
    uint32_t ecx;
    struct o_101eef90_3 *esi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t23;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    if (((struct o_101eef90_3 *)arg_0x4) == 0)
    {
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
    *out_ecx = ecx;
    *out_edx = in_edx;
    t4 = ((uint32_t)CTkInputCtrl_fn_10014cf0(t3, 0u, pnx_st, pnx_top, 0u));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)g_10329a08)) * ((double)((int32_t)t3))));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)t9) >= 0)
    {
        eax = t9;
        loc_4 = t3;
        goto L_101ef08b;
    }
    loc_4 = t3;
    esi->f_1_1 = (uint8_t)(esi->f_1_1 & 0xdbu);
    esi->f_5 = (uint8_t)0u;
    return;
L_101ef008:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t10 = ((uint32_t)CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    d13 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t11;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)g_10329a08)) * ((double)g_1033a058)) + ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_ecx);
    if (((int32_t)t15) <= 128)
    {
        eax = t15;
        loc_4 = (uintptr_t)self;
        goto L_101ef08b;
    }
    ecx = t16;
    if ((esi->f_0_2 & 4u) == 0u)
    {
        ecx = (ecx & 0xffff0000u) | esi->f_0_2;
        goto L_101ef044;
    }
    ecx = (ecx & 0xffff0000u) | esi->f_0_2;
    esi->f_5 = (uint8_t)0x80u;
    esi->f_0_2 = (uint16_t)((uint16_t)((ecx & 0xffff00ffu) | (((ecx >> 8u) | 4u) << 8u)));
    return;
L_101ef044:;
    if ((ecx & 0x1000u) == 0u)
    {
        eax = 0x80u;
        loc_4 = (uintptr_t)self;
        goto L_101ef08b;
    }
    esi->f_5 = (uint8_t)0x80u;
    esi->f_0_2 = (uint16_t)((uint16_t)((ecx & 0xffff00ffu) | (((ecx >> 8u) | 0x20u) << 8u)));
    return;
L_101ef05f:;
    t17 = (uint32_t)arg_0x4;
    arg_0x4 = (float)((float)((double)((int32_t)t17)));
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t18 = ((uint32_t)CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    d21 = xi_fpop(pnx_st, pnx_top);
    d22 = xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * ((double)g_10329a08)) * ((double)g_1033a058)));
    xi_fpush(pnx_st, pnx_top, d22);
    t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)t23) >= 0)
    {
        eax = t23;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        esi->f_1_1 = (uint8_t)(esi->f_1_1 & 0xfbu);
        eax = 0u;
        loc_4 = (uintptr_t)self;
    }
L_101ef08b:;
    esi->f_5 = (uint8_t)((uint8_t)((uint32_t)eax));
L_101ef08e:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_CalcAlpha(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkWndImage_CalcAlpha((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
