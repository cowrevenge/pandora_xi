/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060330 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv_10060330.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t OnMove__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv(struct o_10060330_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d12;
    double d13;
    double d18;
    double d23;
    double d27;
    double d3;
    double d32;
    double d6;
    uint32_t eax;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10037730_v6 *t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    d1 = xi_fr(pnx_fcw, ((double)self->f_34) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    d3 = (double)g_103295d8;
    self->f_34 = (float)((float)d1);
    if (!(d1 < d3))
    {
        eax = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d3, (*pnx_top), 1u, in_fswx));
        x0 = d1;
        goto L_10060384;
    }
    x0 = d1;
    t4 = *(uint32_t *)&self->f_3c_4;
    *(uint32_t *)&((struct o_10001520_v99 *)g_104568fc)->f_32c_4 = (uint32_t)t4;
    t5 = g_104568fc;
    d6 = (double)self->f_4c;
    ((struct o_10001520_v99 *)t5)->f_330 = (float)((float)d6);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t5;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-12, (uintptr_t)t7->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t9 = (*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_10060384:;
    t10 = (uint32_t)((int16_t)self->f_40_2);
    t11 = self->f_3e_1;
    *out_edx = t11;
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) * xi_fr(pnx_fcw, x0 / ((double)self->f_38))) + ((double)((int32_t)t11)));
    d13 = xi_fr(pnx_fcw, x0 / ((double)self->f_38));
    xi_fpush(pnx_st, pnx_top, d12);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_edx);
    t16 = (uint32_t)((int16_t)self->f_42_2);
    t17 = self->f_3d_1;
    *out_ecx = t17;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t16)) * d13) + ((double)((int32_t)t17)));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t20 = (uint32_t)(*out_ecx);
    t21 = (uint32_t)((int16_t)self->f_44_2);
    t22 = self->f_3c_1;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t21)) * d13) + ((double)((int32_t)t22)));
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t25 = (uint32_t)((int16_t)self->f_46_2);
    t26 = self->f_3f_1;
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t25)) * d13) + ((double)((int32_t)t26)));
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t29 = ((((t14 << 0x10u) | (((uint8_t)t19) << 8u)) | ((uint8_t)t24)) & 0xffffffu) | (((uint8_t)t28) << 0x18u);
    t30 = g_104568fc;
    *(uint32_t *)&((struct o_10001520_v99 *)t30)->f_32c_4 = (uint32_t)t29;
    t31 = g_104568fc;
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)self->f_48)) * d13) + ((double)self->f_48));
    ((struct o_10001520_v99 *)t31)->f_330 = (float)((float)d32);
    *out_edx = t31;
    return (uint32_t)t30 & 0xffffff00u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) OnMove__Q215YmSchedulerTask40ScreenBlurDriveTask_3005ymschdecript_cppFv((struct o_10060330_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
