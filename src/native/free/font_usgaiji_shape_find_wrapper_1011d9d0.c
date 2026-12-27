/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d9d0 */
#define XI_TYPED
#include "font_usgaiji_shape_find_wrapper_1011d9d0.h"

/* not converted yet: font_usgaiji_shape_find */
#ifdef XI_JUDGE32
#include "font_usgaiji_shape_find_1011cec0.h"
#ifdef XI_STACK
#define font_usgaiji_shape_find(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define font_usgaiji_shape_find(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t font_usgaiji_shape_find(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define font_usgaiji_shape_find(sp, ...) (font_usgaiji_shape_find)(__VA_ARGS__)
#endif
uintptr_t font_usgaiji_shape_find_wrapper(uintptr_t param_1, uint32_t eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return font_usgaiji_shape_find(-8, param_1, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}

#undef font_usgaiji_shape_find

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_usgaiji_shape_find_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) font_usgaiji_shape_find_wrapper((uintptr_t)(uintptr_t)(a0), (a1))))
