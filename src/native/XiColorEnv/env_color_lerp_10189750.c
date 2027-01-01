/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189750 */
#define XI_TYPED
#include "env_color_lerp_10189750.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void env_color_lerp(uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d16;
    double d22;
    double d4;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uintptr_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = ((uint32_t)in_ebx & 0xffffff00u) | ((struct o_10189750_0 *)arg_0xc)->f_0;
    t2 = ((struct o_10189750_0 *)arg2)->f_0 - ((uint8_t)t1);
    t3 = arg_0xc;
    arg_0xc = t2;
    *out_ecx = (uint8_t)t1;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    ((struct o_10189750_0 *)arg1)->f_0 = (uint8_t)((uint8_t)(((uint8_t)t1) + ((uint8_t)t5)));
    t7 = ((struct o_10189750_0 *)arg2)->f_1 - ((struct o_10189750_0 *)t3)->f_1;
    t8 = ((struct o_10189750_0 *)t3)->f_1;
    arg_0xc = t7;
    *out_ecx = t6;
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    t13 = ((struct o_10189750_0 *)t3)->f_1;
    ((struct o_10189750_0 *)arg1)->f_1 = (uint8_t)((uint8_t)(((uint8_t)t10) + t13));
    t14 = ((struct o_10189750_0 *)arg2)->f_2 - ((struct o_10189750_0 *)t3)->f_2;
    t15 = ((struct o_10189750_0 *)t3)->f_2;
    arg_0xc = t14;
    *out_ecx = t14;
    d16 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_ecx);
    t19 = ((struct o_10189750_0 *)t3)->f_2;
    ((struct o_10189750_0 *)arg1)->f_2 = (uint8_t)((uint8_t)(((uint8_t)t17) + t19));
    t20 = ((t1 | t19) & 0xffffff00u) | ((struct o_10189750_0 *)t3)->f_3;
    t21 = ((struct o_10189750_0 *)arg2)->f_3 - ((uint8_t)t20);
    arg_0xc = t21;
    d22 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)arg_0x10));
    xi_fpush(pnx_st, pnx_top, d22);
    t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    ((struct o_10189750_0 *)arg1)->f_3 = (uint8_t)((uint8_t)(((uint8_t)t20) + ((uint8_t)t23)));
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define env_color_lerp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) env_color_lerp((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
