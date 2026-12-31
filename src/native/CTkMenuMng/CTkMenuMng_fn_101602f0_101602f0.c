/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101602f0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkMenuMng_fn_101602f0(struct o_101602f0_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d10;
    double d11;
    double d15;
    double d16;
    double d20;
    double d21;
    double d25;
    double d27;
    double d29;
    double d30;
    double d34;
    double d6;
    double d7;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t *t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t *t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t26;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t *t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t35;
    struct o_101602f0_8 *t4;
    uintptr_t t5;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    t1 = arg_0xc;
    t2 = self->f_7c;
    t3 = self->f_80;
    *out_edx = t3;
    CTkMenuMng_fn_10160290((struct o_10160290_0 *)self, t1, pnx_st, pnx_top, 0u);
    t4 = ((struct o_101602f0_8 *)(*out_ecx));
    t5 = (*out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    d7 = xi_fr(pnx_fcw, d6 * ((double)g_10329a08));
    arg_0xc = xi_as_u32((float)((float)d7));
    *out_edx = t5;
    CTkMenuMng_fn_101602c0((struct o_101602c0_0 *)t4, t1, pnx_st, pnx_top, 0u);
    t8 = (uintptr_t)((struct o_101602f0_8 *)(*out_ecx));
    t9 = (*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    if (((uint8_t)arg_0x8) == 1u)
    {
        eax = ((uint8_t)arg_0x8) - 1u;
        edx = t9;
        esi = (uintptr_t)((struct o_10118c10_1 *)arg_0x4);
        loc_4 = t3;
        x0 = xi_fr(pnx_fcw, d10 * ((double)g_10329a08));
        goto L_101603ed;
    }
    eax = ((uint8_t)arg_0x8) - 1u;
    ecx = t8;
    edx = t9;
    esi = (uintptr_t)((struct o_10118c10_1 *)arg_0x4);
    loc_4 = t3;
    x0 = xi_fr(pnx_fcw, d10 * ((double)g_10329a08));
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101603a6;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        goto L_10160367;
    }
    eax = ((uint32_t)eax) - 1u;
    arg_0x8 = (uint32_t)((uint32_t)((int16_t)edx));
    *out_ecx = (uint32_t)((int16_t)edx);
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)xi_as_f32((uint32_t)arg_0xc))) + ((double)((int32_t)((struct o_10118c10_1 *)esi)->f_0)));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uintptr_t *)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)((int16_t)((uint32_t)loc_4 >> 0x10u));
    arg_0x4 = t14;
    eax = (uintptr_t)t12;
    ecx = t13;
    edx = t14;
    x1 = (double)((int32_t)((uint32_t)arg_0x4));
L_1016041c:;
    x1 = xi_fr(pnx_fcw, x1 * x0);
L_1016041e:;
    d34 = xi_fr(pnx_fcw, x1 + ((double)((int32_t)((struct o_101602f0_v35 *)esi)->f_4)));
    ((struct o_101602f0_v35 *)esi)->f_0 = (uintptr_t)((uintptr_t *)eax);
    xi_fpush(pnx_st, pnx_top, d34);
    t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    ((struct o_101602f0_v35 *)esi)->f_4 = t35;
    return (uintptr_t)((uintptr_t *)eax);
L_10160367:;
    d15 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)xi_as_f32((uint32_t)arg_0xc)));
    arg_0xc = (uint32_t)((uint32_t)((int16_t)edx));
    *out_edx = edx;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)((int32_t)((uint32_t)arg_0xc)))) - ((double)g_1032a698)) + ((double)((int32_t)((struct o_10118c10_1 *)esi)->f_0)));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uintptr_t *)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_edx);
    t19 = (uint32_t)((int16_t)((uint32_t)loc_4 >> 0x10u));
    d20 = xi_fr(pnx_fcw, ((double)g_1032961c) - x0);
    arg_0x4 = t19;
    eax = (uintptr_t)t17;
    ecx = t19;
    edx = t18;
    x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * ((double)((int32_t)((uint32_t)arg_0x4)))) - ((double)g_10335314));
    goto L_1016041e;
L_101603a6:;
    arg_0x8 = (uint32_t)((uint32_t)((int16_t)edx));
    *out_ecx = ecx;
    *out_edx = (uint32_t)((int16_t)edx);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)xi_as_f32((uint32_t)arg_0xc))) + ((double)((int32_t)((struct o_10118c10_1 *)esi)->f_0)));
    xi_fpush(pnx_st, pnx_top, d21);
    t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t23 = (*out_ecx);
    t24 = (uint32_t)(*out_edx);
    d25 = (double)g_1032961c;
    ((struct o_10118c10_1 *)esi)->f_0 = t22;
    t26 = (uint32_t)((int16_t)((uint32_t)loc_4 >> 0x10u));
    arg_0x4 = t26;
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 - x0) * ((double)((int32_t)((uint32_t)arg_0x4)))) - ((double)g_10335314)) + ((double)((int32_t)((struct o_10118c10_1 *)esi)->f_4)));
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    ((struct o_10118c10_1 *)esi)->f_4 = t28;
    return (uint32_t)eax;
L_101603ed:;
    d29 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)xi_as_f32((uint32_t)arg_0xc)));
    arg_0xc = (uint32_t)((uint32_t)((int16_t)edx));
    *out_ecx = (uint32_t)((int16_t)edx);
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d29 * ((double)((int32_t)((uint32_t)arg_0xc)))) - ((double)g_1032a698)) + ((double)((int32_t)((struct o_10118c10_1 *)esi)->f_0)));
    xi_fpush(pnx_st, pnx_top, d30);
    t31 = ((uintptr_t *)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t32 = (uint32_t)(*out_ecx);
    t33 = (uint32_t)((int16_t)((uint32_t)loc_4 >> 0x10u));
    arg_0x4 = t33;
    eax = (uintptr_t)t31;
    ecx = t32;
    edx = t33;
    x1 = (double)((int32_t)((uint32_t)arg_0x4));
    goto L_1016041c;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101602f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
