/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008af60 */
#define XI_TYPED
#include "CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5_1008af60.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "enDirCli_100dd9d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(struct o_1008af60_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    double d15;
    double d16;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t17;
    uintptr_t t18;
    struct o_1008af60_v34 *t19;
    uintptr_t t2;
    struct o_1008af60_v34 *t20;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((((uint32_t)self->a_0[2].f_30_4 >> 8u) & 2u) == 0u)
    {
        goto L_1008b04c;
    }
    if (((uint32_t)self->a_0[2].f_34_4 >> 0x11u) & 1u)
    {
        goto L_1008b04c;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)CalcMove_fn_10095680((struct o_10084350_v0 *)self, 0xffu);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1008b04c;
    }
    edx = t2;
    *out_edx = edx;
    t3 = (uint32_t)CalcMove_fn_100956a0((struct o_10084350_v0 *)self, 0xffu);
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        goto L_1008b04c;
    }
    eax = t3;
    edx = t4;
    if (self->f_1bd_1 != 0u)
    {
        goto L_1008b04c;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_1bd_1;
    *out_ecx = arg1;
    *out_edx = edx;
    t5 = (uint32_t)enDirCli(eax, 0u, xi_as_f32((uint32_t)arg1), pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t6;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_ecx);
    *out_ecx = t11;
    *out_edx = arg2;
    t12 = (uint32_t)enDirCli(t10, 0u, xi_as_f32((uint32_t)arg2), pnx_st, pnx_top, pnx_fcw);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t14;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (*out_edx);
    if (((int32_t)(((uint32_t)t10 - t17) & 0xfffu)) >= 2048)
    {
        eax = t17;
        esi = t10;
        goto L_1008b028;
    }
    ecx = ((uint32_t)t10 - t17) & 0xfffu;
    edx = t18;
    if (((int32_t)ecx) <= 512)
    {
        goto L_1008b04c;
    }
    t19 = self->a_0[1].f_28_4;
    XI_CALL_AT(-8, (uintptr_t)t19->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 3u, (uintptr_t)0x306c7440u, (uintptr_t)t19, (uintptr_t)0u);
    return reg_eax;
L_1008b028:;
    if (((int32_t)((((uint32_t)eax) - (uint32_t)esi) & 0xfffu)) > 512)
    {
        eax = (((uint32_t)eax) - (uint32_t)esi) & 0xfffu;
        t20 = self->a_0[1].f_28_4;
        XI_CALL_AT(-8, (uintptr_t)t20->f_0->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 3u, (uintptr_t)0x30727440u, (uintptr_t)t20, (uintptr_t)0u);
    }
L_1008b04c:;
    return reg_eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5((struct o_1008af60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
