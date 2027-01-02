/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cfa00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkJpeg_CutColor_101cfa00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YkJpeg_CutColor(struct o_101cfa00_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    double d14;
    double d19;
    double d29;
    double d30;
    double d31;
    double d32;
    double d36;
    double d37;
    double d38;
    double d4;
    double d9;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t39;
    uintptr_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
    ebp = (uintptr_t)((struct o_101cfa00_2 *)arg_0x4);
    esi = (uintptr_t)(&self->a_1c[0]);
    loc_1c = 8u;
L_101cfa1a:;
    ebx = 8u;
    edi = (uintptr_t)((struct o_101cfa00_v1 *)ebp);
L_101cfa21:;
    t1 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 0x10u));
    t2 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 8u));
    t3 = *((uint32_t *)edi);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10337e7c)), xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_10337e78)))), xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)(*((uint32_t *)edi))))) * ((double)g_10337e74)))) - ((double)g_1032ae60));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t5;
    *((uint32_t *)esi) = eax;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101cfa21;
    }
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    if (loc_1c != 1u)
    {
        ebp = (uintptr_t)((((struct o_101cfa00_v1 *)ebp) + (1)));
        loc_1c = loc_1c - 1u;
        goto L_101cfa1a;
    }
    ebp = (uintptr_t)(&((struct o_101cfa00_2 *)arg_0x4)->a_0[0].a_4[7]);
    esi = (uintptr_t)(&self->a_1c[1]);
    loc_1c = 8u;
L_101cfaa9:;
    ebx = 8u;
    edi = (uintptr_t)((struct o_101cfa00_v21 *)ebp);
L_101cfab0:;
    t6 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 0x10u));
    t7 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 8u));
    t8 = *((uint32_t *)edi);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((int32_t)t6)) * ((double)g_10337e7c)), xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_10337e78)))), xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)(*((uint32_t *)edi))))) * ((double)g_10337e74)))) - ((double)g_1032ae60));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t10;
    *((uint32_t *)esi) = eax;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101cfab0;
    }
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    if (loc_1c != 1u)
    {
        ebp = (uintptr_t)((((struct o_101cfa00_v21 *)ebp) + (1)));
        loc_1c = loc_1c - 1u;
        goto L_101cfaa9;
    }
    ebp = (uintptr_t)(&((struct o_101cfa00_2 *)arg_0x4)->p_200);
    esi = (uintptr_t)(&self->a_1c[2]);
    loc_1c = 8u;
L_101cfb3b:;
    ebx = 8u;
    edi = (uintptr_t)((struct o_10173a20_v167 *)ebp);
L_101cfb42:;
    t11 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 0x10u));
    t12 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 8u));
    t13 = *((uint32_t *)edi);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((int32_t)t11)) * ((double)g_10337e7c)), xi_fr(pnx_fcw, ((double)((int32_t)t12)) * ((double)g_10337e78)))), xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)(*((uint32_t *)edi))))) * ((double)g_10337e74)))) - ((double)g_1032ae60));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t15;
    *((uint32_t *)esi) = eax;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101cfb42;
    }
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    if (loc_1c != 1u)
    {
        ebp = (uintptr_t)((((struct o_10173a20_v167 *)ebp) + (1)));
        loc_1c = loc_1c - 1u;
        goto L_101cfb3b;
    }
    ebp = (uintptr_t)(&((struct o_101cfa00_2 *)arg_0x4)->p_220);
    esi = (uintptr_t)(&self->a_1c[3]);
    loc_1c = 8u;
L_101cfbcd:;
    ebx = 8u;
    edi = (uintptr_t)((struct o_10173a20_v167 *)ebp);
L_101cfbd4:;
    t16 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 0x10u));
    t17 = (uint8_t)((uint32_t)(((int32_t)(*((uint32_t *)edi))) >> 8u));
    t18 = *((uint32_t *)edi);
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((int32_t)t16)) * ((double)g_10337e7c)), xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)g_10337e78)))), xi_fr(pnx_fcw, ((double)((int32_t)((uint8_t)(*((uint32_t *)edi))))) * ((double)g_10337e74)))) - ((double)g_1032ae60));
    xi_fpush(pnx_st, pnx_top, d19);
    t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t20;
    *((uint32_t *)esi) = eax;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101cfbd4;
    }
    esi = (uintptr_t)(((uint32_t *)esi) + (1));
    if (loc_1c != 1u)
    {
        ebp = (uintptr_t)((((struct o_10173a20_v167 *)ebp) + (1)));
        loc_1c = loc_1c - 1u;
        goto L_101cfbcd;
    }
    t21 = (uintptr_t)(&((struct o_101cfa00_2 *)arg_0x4)->a_0[0].a_4[0]);
    arg_0x4 = t21;
    eax = 0u;
    esi = t21;
    loc_1c = 0u;
L_101cfc54:;
    t22 = ((uint32_t)(((int32_t)(eax - ((uint32_t)(((int32_t)eax) >> 0x1fu)))) >> 1u)) << 3u;
    edi = 0u;
    loc_14 = t22;
L_101cfc62:;
    t23 = ((struct o_101cfa00_v86 *)esi)[8].f_0;
    t24 = ((struct o_101cfa00_v86 *)esi)[7].f_4;
    t25 = ((struct o_101cfa00_v86 *)esi)[-1].f_4;
    t26 = ((((uint8_t)t23) + ((uint8_t)t24)) + ((uint8_t)t25)) + ((uint8_t)((struct o_101cfa00_v86 *)esi)->f_0);
    t27 = ((((uint8_t)((uint32_t)t23 >> 8u)) + ((uint8_t)((uint32_t)t24 >> 8u))) + ((uint8_t)((uint32_t)t25 >> 8u))) + ((uint8_t)((uint32_t)((struct o_101cfa00_v86 *)esi)->f_0 >> 8u));
    t28 = ((((uint8_t)((uint32_t)t23 >> 0x10u)) + ((uint8_t)((uint32_t)t24 >> 0x10u))) + ((uint8_t)((uint32_t)t25 >> 0x10u))) + ((uint8_t)((uint32_t)((struct o_101cfa00_v86 *)esi)->f_0 >> 0x10u));
    d29 = xi_fr(pnx_fcw, ((double)((int32_t)t27)) * ((double)g_10329ce4));
    d30 = xi_fr(pnx_fcw, ((double)((int32_t)t26)) * ((double)g_10329ce4));
    *out_ecx = (uint8_t)((uint32_t)t25 >> 0x10u);
    *out_edx = loc_14;
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329a08) * xi_fr(pnx_fcw, ((double)((int32_t)t28)) * ((double)g_10329ce4))) - xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d29 * ((double)g_10337e70)), xi_fr(pnx_fcw, d30 * ((double)g_10337e6c)))));
    d32 = xi_fr(pnx_fcw, ((double)((int32_t)t28)) * ((double)g_10329ce4));
    (*pnx_top) = ((*pnx_top) - 3u) & 7u;
    xi_fpush(pnx_st, pnx_top, d31);
    t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t34 = (uint32_t)(*out_ecx);
    t35 = (uint32_t)(*out_edx);
    (*pnx_top) = ((*pnx_top) + 3u) & 7u;
    eax = t33;
    ecx = t34;
    edx = t35;
    ebx = loc_14 + ((uint32_t)(((int32_t)(((uint32_t)edi) - ((uint32_t)(((int32_t)((uint32_t)edi)) >> 0x1fu)))) >> 1u));
    x2 = d32;
    x1 = d29;
    x0 = d30;
    d36 = xi_fr(pnx_fcw, x2 * ((double)g_10337e64));
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_10329a08)) - xi_fr(pnx_fcw, x1 * ((double)g_10337e68)));
    self->a_41c[(int32_t)ebx] = eax;
    d38 = xi_fr(pnx_fcw, d37 - d36);
    xi_fpush(pnx_st, pnx_top, d38);
    t39 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t39;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x51c, 0xa38) + ((int32_t)ebx) * XI_BY(4, 8)) = eax;
    if (((int32_t)(((uint32_t)edi) + 2u)) < 16)
    {
        esi = (uintptr_t)((((struct o_101cfa00_v86 *)esi) + (1)));
        edi = ((uint32_t)edi) + 2u;
        goto L_101cfc62;
    }
    t40 = (uint32_t)arg_0x4 + 0x80u;
    arg_0x4 = t40;
    if (((int32_t)(loc_1c + 2u)) < 16)
    {
        eax = loc_1c + 2u;
        esi = t40;
        loc_1c = loc_1c + 2u;
        goto L_101cfc54;
    }
    eax = loc_1c + 2u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_CutColor(a0, a1, a2, a3, a4, a5, a6, a7) YkJpeg_CutColor((struct o_101cfa00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
