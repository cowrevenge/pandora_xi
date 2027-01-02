/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100604b0 */
#define XI_TYPED
#include "OnMove__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_100604b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t OnMove__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv(struct o_100604b0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d1;
    double d13;
    double d14;
    double d17;
    double d20;
    double d23;
    double d4;
    uintptr_t ecx;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10037730_v6 *t8;
    uintptr_t t9;
    double x0;
    d1 = xi_fr(pnx_fcw, ((double)self->f_34) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    t2 = g_1047bfa8;
    t3 = self->f_40;
    d4 = (double)g_103295d8;
    self->f_34 = (float)((float)d1);
    if (!(d1 < d4))
    {
        ecx = t3;
        x0 = d1;
        goto L_10060509;
    }
    ecx = t3;
    x0 = d1;
    g_1065ca4c.f_0_4 = ecx;
    t5 = *(uint32_t *)&self->f_48;
    *(uint32_t *)&g_1065ca54 = (uint32_t)t5;
    t6 = self->f_50;
    g_1065ca48.f_0_4 = t6;
    t7 = *(uint32_t *)&self->f_58;
    *(uint32_t *)&g_1065ca50 = (uint32_t)t7;
    *out_eax = t6;
    *out_edx = (uintptr_t)self->f_0;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-12, (uintptr_t)t8->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t10 = (*out_edx);
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_10060509:;
    t11 = self->f_3c;
    t12 = (uint32_t)ecx - (uint32_t)self->f_3c;
    *out_ecx = t12;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t12)) * xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_38)))) + ((double)((int32_t)t11)));
    d14 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_38)));
    xi_fpush(pnx_st, pnx_top, d13);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_ecx);
    g_1065ca4c.f_0_4 = t15;
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_48) - ((double)self->f_44)) * d14) + ((double)self->f_44));
    g_1065ca54 = (float)((float)d17);
    t18 = self->f_4c;
    t19 = (uint32_t)self->f_50 - (uint32_t)self->f_4c;
    *out_edx = t19;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t19)) * d14) + ((double)((int32_t)t18)));
    xi_fpush(pnx_st, pnx_top, d20);
    t21 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t22 = (uint32_t)(*out_edx);
    g_1065ca48.f_0_4 = t21;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_58) - ((double)self->f_54)) * d14) + ((double)self->f_54));
    g_1065ca50 = (float)((float)d23);
    *out_edx = t22;
    return (uint32_t)t21 & 0xffffff00u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) OnMove__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv((struct o_100604b0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
