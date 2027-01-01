/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be297 */
#define XI_TYPED
#include "png_set_background_102be297.h"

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
/* not converted yet: fn_103169e0 */
#ifdef XI_JUDGE32
#include "fn_103169e0_103169e0.h"
#ifdef XI_STACK
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define fn_103169e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(fn_103169e0)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t fn_103169e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_103169e0(sp, ...) (fn_103169e0)(__VA_ARGS__)
#endif
uintptr_t png_set_background(uint32_t arg4, struct o_102be297_1 *arg1, struct o_101c8fd0_v36 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double arg_0x14, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d4;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg3 != 0u)
    {
        arg1->f_70_1 = (uint8_t)(arg1->f_70_1 | 0x80u);
        *out_edx = in_edx;
        ((uint32_t)fn_103169e0(0, 0x0u, (uintptr_t)(&arg1->p_138), (uintptr_t)arg2, 0xau, 0u, 0u, 0u, in_edi, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        d4 = arg_0x14;
        arg1->f_134 = (float)((float)d4);
        arg1->f_130 = (uint8_t)((uint8_t)arg3);
        arg1->f_70_4 = (uint32_t)(arg1->f_70_4 | ((-(arg4 != 0u)) & 0x100u));
        if (arg4 == 0u)
        {
            edx = t3;
            goto L_102be300;
        }
        edx = t3;
        if ((arg1->f_126 & 2u) == 0u)
        {
            eax = (-(arg4 != 0u)) & 0x100u;
            goto L_102be310;
        }
        eax = (-(arg4 != 0u)) & 0x100u;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = png_warning(-28, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c7fa4), eax, in_esi, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_102be314:;
    *out_edx = edx;
    return eax;
L_102be300:;
    if (arg2->f_2 != arg2->f_4)
    {
        eax = arg2->f_2;
        goto L_102be314;
    }
    eax = arg2->f_2;
    if (((uint16_t)eax) != arg2->f_6)
    {
        goto L_102be314;
    }
L_102be310:;
    arg1->f_69_1 = (uint8_t)(arg1->f_69_1 | 8u);
    goto L_102be314;
}

#undef png_warning
#undef fn_103169e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_background(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) png_set_background((a0), (struct o_102be297_1 *)(uintptr_t)(a1), (struct o_101c8fd0_v36 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
