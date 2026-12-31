/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3756 */
#define XI_TYPED
#include "png_data_freer_102c3756.h"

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
uintptr_t png_data_freer(uint32_t arg4, struct o_102c3756_1 *arg1, struct o_102c3756_2 *arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_102c3799;
    }
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = in_edx;
        goto L_102c3799;
    }
    if (arg3 != 1u)
    {
        goto L_102c3777;
    }
    arg2->f_b8 = (uint32_t)(arg2->f_b8 | arg4);
    return (uintptr_t)arg2;
L_102c3777:;
    if (arg3 != 2u)
    {
        goto L_102c378a;
    }
    arg2->f_b8 = (uint32_t)(arg2->f_b8 & (~arg4));
    return (uintptr_t)arg2;
L_102c378a:;
    *out_eax = (uintptr_t)arg2;
    *out_edx = in_edx;
    t1 = png_warning(-16, 0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c842c), eax, in_esi, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_102c3799:;
    *out_edx = edx;
    return eax;
}

#undef png_warning

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_data_freer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) png_data_freer((a0), (struct o_102c3756_1 *)(uintptr_t)(a1), (struct o_102c3756_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
