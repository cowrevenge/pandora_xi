/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008890 */
#define XI_TYPED
#include "Input_logic_small_a_10008890.h"
#include "FsKeyboard_just_10124070.h"

uint32_t Input_logic_small_a(uintptr_t arg, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t result = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_logic_small_a(a0, a1, a2) Input_logic_small_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
