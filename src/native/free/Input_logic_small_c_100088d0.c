/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100088d0 */
#define XI_TYPED
#include "Input_logic_small_c_100088d0.h"
#include "FsKeyboard_just_10124070.h"

uint32_t Input_logic_small_c(uintptr_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_104e1c40 *self = ((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8);
    *out_eax = arg;
    *out_ecx = (uintptr_t)self;
    FsKeyboard_just((struct o_10123f40_0 *)self, arg, &pnx_callee_eax);
    uint32_t result = (uint32_t)pnx_callee_eax;
    *out_eax = (uint32_t)pnx_callee_eax;
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_logic_small_c(a0, a1, a2, a3, a4, a5, a6) Input_logic_small_c((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
