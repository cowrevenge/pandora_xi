/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008af60 */
#define XI_TYPED
#include "CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5_1008af60.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"

/* not converted yet: enDirCli */
#ifdef XI_JUDGE32
#include "enDirCli_100dd9d0.h"
#define enDirCli(a0, a1, a3, a4, a5, a6) (enDirCli)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a3), (a4), (a5), (a6))
#else
extern void enDirCli(uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(struct o_1008af60_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d15;
    double d16;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t18;
    struct o_1008b060_v22 **t19;
    uint32_t t2;
    struct o_1008b060_v22 **t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((((uint32_t)self->f_120 >> 8u) & 2u) == 0u)
    {
        goto L_1008b04c;
    }
    if (((uint32_t)self->f_124 >> 0x11u) & 1u)
    {
        goto L_1008b04c;
    }
    *out_edx = in_edx;
    t1 = CalcMove_fn_10095680((struct o_10084370_v0 *)self, 0xffu);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_1008b04c;
    }
    edx = t2;
    *out_edx = edx;
    t3 = (uint32_t)CalcMove_fn_100956a0((struct o_10084370_v0 *)self, 0xffu);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        goto L_1008b04c;
    }
    eax = t3;
    edx = t4;
    if (self->f_1bd != 0u)
    {
        goto L_1008b04c;
    }
    eax = (eax & 0xffffff00u) | self->f_1bd;
    *out_ecx = arg1;
    *out_edx = edx;
    t5 = (enDirCli(arg1, 0u, arg1, pnx_st, pnx_top, 0u), 0u);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t6;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_ecx);
    *out_ecx = t11;
    *out_edx = arg2;
    t12 = (enDirCli(arg2, 0u, arg2, pnx_st, pnx_top, 0u), 0u);
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t14;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * ((double)g_1032d3d8)) * ((double)g_1032d6b4));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_edx);
    if (((int32_t)((t10 - t17) & 0xfffu)) >= 2048)
    {
        eax = t17;
        esi = t10;
        goto L_1008b028;
    }
    ecx = (t10 - t17) & 0xfffu;
    edx = t18;
    if (((int32_t)ecx) <= 512)
    {
        goto L_1008b04c;
    }
    t19 = self->f_a0;
    XI_CALL((uintptr_t)(*t19)->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)0x306c7440u, (uintptr_t)t19, (uintptr_t)0u);
    return;
L_1008b028:;
    if (((int32_t)((eax - esi) & 0xfffu)) > 512)
    {
        eax = (eax - esi) & 0xfffu;
        t20 = self->f_a0;
        XI_CALL((uintptr_t)(*t20)->f_298, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0x30727440u, (uintptr_t)t20, (uintptr_t)0u);
    }
L_1008b04c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) CalcMove_CalcMove_10XiAtelBuffFv_step_IsState5((struct o_1008af60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
