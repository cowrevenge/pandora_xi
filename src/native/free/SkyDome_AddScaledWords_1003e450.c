/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e450 */
#define XI_TYPED
#include "SkyDome_AddScaledWords_1003e450.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t SkyDome_AddScaledWords(struct o_1003df90_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d13;
    double d19;
    double d24;
    double d5;
    double d7;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    struct o_1003e450_2 *t4;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)((int16_t)((struct o_1003e450_2 *)arg_0x4)->f_0);
    t2 = g_1047bfa8;
    t3 = self->f_2;
    t4 = ((struct o_1003e450_2 *)arg_0x4);
    d5 = (double)((struct o_10040220_v651 *)g_1047bfa8)->f_eac;
    arg_0x4 = t1;
    t6 = (uint32_t)arg_0x4;
    arg_0x4 = t3;
    *out_edx = t3;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t6)) * d5) + ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d7);
    t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t9 = (uint32_t)(*out_edx);
    self->f_2 = (uint8_t)((uint8_t)t8);
    t10 = (uint32_t)((int16_t)t4->f_2);
    t11 = self->f_1;
    arg_0x4 = t10;
    t12 = (uint32_t)arg_0x4;
    arg_0x4 = t11;
    *out_ecx = t11;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t12)) * d5) + ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_ecx);
    self->f_1 = (uint8_t)((uint8_t)t14);
    t16 = (uint32_t)((int16_t)t4->f_4);
    t17 = self->f_0;
    arg_0x4 = t16;
    t18 = (uint32_t)arg_0x4;
    arg_0x4 = t17;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t18)) * d5) + ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d19);
    t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_0 = (uint8_t)((uint8_t)t20);
    t21 = (uint32_t)((int16_t)t4->f_6);
    t22 = self->f_3;
    arg_0x4 = t21;
    t23 = (uint32_t)arg_0x4;
    arg_0x4 = t22;
    *out_edx = t22;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t23)) * d5) + ((double)((int32_t)((uint32_t)arg_0x4))));
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t26 = (uint32_t)(*out_edx);
    self->f_3 = (uint8_t)((uint8_t)t25);
    *out_edx = t26;
    return t25;
    return 0u;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_AddScaledWords(a0, a1, a2, a3, a4, a5, a6, a7) SkyDome_AddScaledWords((struct o_1003df90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
