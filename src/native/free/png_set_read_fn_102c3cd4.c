/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3cd4 */
#define XI_TYPED
#include "png_set_read_fn_102c3cd4.h"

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
void png_set_read_fn(struct o_102c3cd4_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    param_1->f_54 = param_2;
    if (param_3 == 0)
    {
        param_1->f_50 = (uintptr_t)c_102c3ca5;
    }
    else
    {
        param_1->f_50 = param_3;
    }
    if (((int32_t)param_1->f_4c) != 0)
    {
        param_1->f_4c = 0;
        (png_warning(-16, 0x0u, (uintptr_t)param_1, (uintptr_t)param_1, param_2, in_esi, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
        (png_warning(-24, 0x0u, (uintptr_t)param_1, (uintptr_t)param_1, param_2, in_esi, in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    }
    param_1->f_14c = 0;
    return;
}

#undef png_warning

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_read_fn(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) png_set_read_fn((struct o_102c3cd4_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
