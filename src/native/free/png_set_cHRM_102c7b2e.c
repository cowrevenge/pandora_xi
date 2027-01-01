/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7b2e */
#define XI_TYPED
#include "png_set_cHRM_102c7b2e.h"

/* not converted yet: png_warning */
#ifdef XI_JUDGE32
#include "png_warning_102bca0a.h"
#ifdef XI_STACK
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define png_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(png_warning)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t png_warning(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_warning(sp, ...) (png_warning)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void png_set_cHRM(void *self, struct o_102bcafa_1 *arg1, struct o_102c7b2e_2 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, double arg_0xc, double arg_0x14, double arg_0x1c, double arg_0x24, double arg_0x2c, double arg_0x34, double arg_0x3c, double arg_0x44, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d3;
    double d31;
    double d32;
    double d36;
    double d37;
    double d4;
    double d41;
    double d42;
    double d46;
    double d47;
    double d5;
    double d51;
    double d52;
    double d56;
    double d57;
    double d6;
    double d61;
    double d62;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t loc_c;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t30;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t40;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t48;
    uintptr_t t49;
    uint32_t t50;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t60;
    uint32_t t63;
    double x0;
    if (arg1 != 0)
    {
        if (arg2 != 0)
        {
            d1 = arg_0xc;
            if (d1 < g_1032a108)
            {
                eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_1032a108, (*pnx_top), 1u, in_fswx));
                x0 = g_1032a108;
                goto L_102c7d4a;
            }
            eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_1032a108, (*pnx_top), 1u, in_fswx));
            x0 = g_1032a108;
            d2 = arg_0x14;
            if (d2 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d2, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d4a;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d2, x0, (*pnx_top), 1u, in_fswx));
            d3 = arg_0x1c;
            if (d3 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d3, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d4a;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d3, x0, (*pnx_top), 1u, in_fswx));
            d4 = arg_0x24;
            if (d4 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d4a;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, x0, (*pnx_top), 1u, in_fswx));
            d5 = arg_0x2c;
            if (d5 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d5, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d4a;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d5, x0, (*pnx_top), 1u, in_fswx));
            d6 = arg_0x34;
            if (d6 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d4a;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, x0, (*pnx_top), 1u, in_fswx));
            d7 = arg_0x3c;
            if (d7 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d4a;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, x0, (*pnx_top), 1u, in_fswx));
            d8 = arg_0x44;
            if (d8 < x0)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, x0, (*pnx_top), 0u, in_fswx));
                goto L_102c7d4c;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, x0, (*pnx_top), 0u, in_fswx));
            d9 = arg_0xc;
            if (((xi_fsw(d9, g_103433d8, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d9, g_103433d8, (*pnx_top), 1u, in_fswx));
                x0 = g_103433d8;
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d9, g_103433d8, (*pnx_top), 1u, in_fswx));
            x0 = g_103433d8;
            d10 = arg_0x14;
            if (((xi_fsw(d10, x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, x0, (*pnx_top), 1u, in_fswx));
            d11 = arg_0x1c;
            if (((xi_fsw(d11, x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, x0, (*pnx_top), 1u, in_fswx));
            d12 = arg_0x24;
            if (((xi_fsw(d12, x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d12, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d12, x0, (*pnx_top), 1u, in_fswx));
            d13 = arg_0x2c;
            if (((xi_fsw(d13, x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d13, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d13, x0, (*pnx_top), 1u, in_fswx));
            d14 = arg_0x34;
            if (((xi_fsw(d14, x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d14, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d14, x0, (*pnx_top), 1u, in_fswx));
            d15 = arg_0x3c;
            if (((xi_fsw(d15, x0, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, x0, (*pnx_top), 1u, in_fswx));
                goto L_102c7d41;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, x0, (*pnx_top), 1u, in_fswx));
            d16 = arg_0x44;
            if (((xi_fsw(d16, x0, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d16, x0, (*pnx_top), 0u, in_fswx));
                goto L_102c7d43;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d16, x0, (*pnx_top), 0u, in_fswx));
            d17 = arg_0xc;
            arg2->f_80 = (float)((float)d17);
            d18 = arg_0x14;
            arg2->f_84 = (float)((float)d18);
            d19 = arg_0x1c;
            arg2->f_88 = (float)((float)d19);
            d20 = arg_0x24;
            arg2->f_8c = (float)((float)d20);
            d21 = arg_0x2c;
            arg2->f_90 = (float)((float)d21);
            d22 = arg_0x34;
            arg2->f_94 = (float)((float)d22);
            d23 = arg_0x3c;
            arg2->f_98 = (float)((float)d23);
            d24 = arg_0x44;
            arg2->f_9c = (float)((float)d24);
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, arg_0xc * g_10342dc0) + g_1032ab90);
            d26 = g_1032ab90;
            d27 = g_10342dc0;
            xi_fpush(pnx_st, pnx_top, d25);
            t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t29 = (*out_ecx);
            t30 = (uint32_t)(*out_edx);
            d31 = xi_fr(pnx_fcw, arg_0x14 * d27);
            arg2->f_100 = t28;
            *out_ecx = t29;
            *out_edx = t30;
            d32 = xi_fr(pnx_fcw, d31 + d26);
            xi_fpush(pnx_st, pnx_top, d32);
            t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t34 = (*out_ecx);
            t35 = (uint32_t)(*out_edx);
            d36 = xi_fr(pnx_fcw, arg_0x1c * d27);
            arg2->f_104 = t33;
            *out_ecx = t34;
            *out_edx = t35;
            d37 = xi_fr(pnx_fcw, d36 + d26);
            xi_fpush(pnx_st, pnx_top, d37);
            t38 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t39 = (*out_ecx);
            t40 = (uint32_t)(*out_edx);
            d41 = xi_fr(pnx_fcw, arg_0x24 * d27);
            arg2->f_108 = t38;
            *out_ecx = t39;
            *out_edx = t40;
            d42 = xi_fr(pnx_fcw, d41 + d26);
            xi_fpush(pnx_st, pnx_top, d42);
            t43 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t44 = (*out_ecx);
            t45 = (uint32_t)(*out_edx);
            d46 = xi_fr(pnx_fcw, arg_0x2c * d27);
            arg2->f_10c = t43;
            *out_ecx = t44;
            *out_edx = t45;
            d47 = xi_fr(pnx_fcw, d46 + d26);
            xi_fpush(pnx_st, pnx_top, d47);
            t48 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t49 = (*out_ecx);
            t50 = (uint32_t)(*out_edx);
            d51 = xi_fr(pnx_fcw, arg_0x34 * d27);
            arg2->f_110 = t48;
            *out_ecx = t49;
            *out_edx = t50;
            d52 = xi_fr(pnx_fcw, d51 + d26);
            xi_fpush(pnx_st, pnx_top, d52);
            t53 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t54 = (*out_ecx);
            t55 = (uint32_t)(*out_edx);
            d56 = xi_fr(pnx_fcw, arg_0x3c * d27);
            arg2->f_114 = t53;
            *out_ecx = t54;
            *out_edx = t55;
            d57 = xi_fr(pnx_fcw, d56 + d26);
            xi_fpush(pnx_st, pnx_top, d57);
            t58 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t59 = (*out_ecx);
            t60 = (uint32_t)(*out_edx);
            d61 = xi_fr(pnx_fcw, arg_0x44 * d27);
            arg2->f_118 = t58;
            d62 = xi_fr(pnx_fcw, d61 + d26);
            xi_fpush(pnx_st, pnx_top, d62);
            t63 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            arg2->f_8 = (uint32_t)(arg2->f_8 | 4u);
            arg2->f_11c = t63;
        }
    }
L_102c7d5b:;
    return;
L_102c7d41:;
L_102c7d43:;
    loc_c = (uintptr_t)(&g_103c9640);
L_102c7d51:;
    (png_warning(-20, 0x0u, (uintptr_t)arg1, (uintptr_t)((struct o_102c4adb_v257 *)loc_c), eax, in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi), 0u);
    goto L_102c7d5b;
L_102c7d4a:;
L_102c7d4c:;
    loc_c = (uintptr_t)(&g_103c960c);
    goto L_102c7d51;
}

#undef png_warning
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_cHRM(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a7) png_set_cHRM((void *)(uintptr_t)(a0), (struct o_102bcafa_1 *)(uintptr_t)(a1), (struct o_102c7b2e_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
