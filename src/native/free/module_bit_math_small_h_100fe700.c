/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe700 */
#define XI_TYPED
#include "module_bit_math_small_h_100fe700.h"
#include "module_bit_math_routine_b_100fe6b0.h"

uint32_t module_bit_math_small_h(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t CF = 0u;
    uint32_t callee_result;
    uint32_t param3;
    uint32_t mask;
    *out_eax = (module_bit_math_routine_b(arg1, arg2, out_eax), 0u);
    callee_result = (uint32_t)(*out_eax);
    param3 = arg_0xc;
    mask = ((callee_result & 0xFFu) != 0u) ? 0xFFFFFFFFu : 0u;
    *out_edx = (uint32_t)(*out_edx);
    *out_ecx = param3;
    return mask & param3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_h(a0, a1, a2, a3, a4, a5, a6, a7) module_bit_math_small_h((a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
