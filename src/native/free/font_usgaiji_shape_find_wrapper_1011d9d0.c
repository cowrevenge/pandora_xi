/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d9d0 */
#define XI_TYPED
#include "font_usgaiji_shape_find_wrapper_1011d9d0.h"

/* not converted yet: font_usgaiji_shape_find */
#ifdef XI_JUDGE32
#include "font_usgaiji_shape_find_1011cec0.h"
#define font_usgaiji_shape_find(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t font_usgaiji_shape_find(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
uint32_t font_usgaiji_shape_find_wrapper(uint32_t param_1, uint32_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return ((uint32_t)font_usgaiji_shape_find(param_1, 0u, 0u, &pnx_callee_eax, (uintptr_t)&pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_usgaiji_shape_find_wrapper(a0, a1, a2) font_usgaiji_shape_find_wrapper((a0), (a1))
