/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7f2d */
#define XI_TYPED
#include "png_set_gAMA_102c7f2d.h"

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
void png_set_gAMA(void *self, struct o_102bcafa_1 *arg1, struct o_102c7f2d_2 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, double arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d4;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    double x0;
    if (arg1 != 0)
    {
        if (arg2 != 0)
        {
            d1 = arg_0xc;
            if (((xi_fsw(d1, g_103433d8, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
            {
                eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_103433d8, (*pnx_top), 0u, in_fswx));
                ecx = (uintptr_t)self;
                edx = in_edx;
                x0 = arg_0xc;
            }
            else
            {
                eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, g_103433d8, (*pnx_top), 0u, in_fswx));
                *out_eax = eax;
                *out_edx = in_edx;
                t2 = png_warning(-20, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c9690), eax, in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi);
                t3 = (*out_edx);
                eax = t2;
                ecx = (uintptr_t)(&g_103c9690);
                edx = t3;
                x0 = g_103433d8;
            }
            arg2->f_28 = (float)((float)x0);
            *out_ecx = ecx;
            *out_edx = edx;
            d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, g_10342dc0 * x0) + g_1032ab90);
            xi_fpush(pnx_st, pnx_top, d4);
            t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            d8 = g_1032a108;
            arg2->f_8 = (uint32_t)((uint32_t)arg2->f_8 | 1u);
            arg2->f_fc = t5;
            if (x0 == d8)
            {
                eax = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d8, (*pnx_top), 0u, in_fswx));
                ecx = t6;
                edx = t7;
                (png_warning(-20, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c9680), eax, in_esi, in_esi, out_ecx, out_edx, &pnx_callee_esi), 0u);
            }
        }
    }
    return;
}

#undef png_warning
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_gAMA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) png_set_gAMA((void *)(uintptr_t)(a0), (struct o_102bcafa_1 *)(uintptr_t)(a1), (struct o_102c7f2d_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
