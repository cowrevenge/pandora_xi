/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d9d0 */
#define XI_TYPED
#include "font_usgaiji_shape_find_wrapper_1011d9d0.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t font_usgaiji_shape_find_wrapper(uintptr_t param_1, uint32_t eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    return (uint32_t)(XI_AT(-8) font_usgaiji_shape_find(param_1, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_usgaiji_shape_find_wrapper(a0, a1, a2) (XI_SP(a2) font_usgaiji_shape_find_wrapper((uintptr_t)(uintptr_t)(a0), (a1)))
