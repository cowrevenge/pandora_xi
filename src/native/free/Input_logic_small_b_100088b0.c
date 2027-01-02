/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100088b0 */
#define XI_TYPED
#include "Input_logic_small_b_100088b0.h"
#include "Cell_TestFlagBit3_101240b0.h"

uint32_t Input_logic_small_b(uintptr_t arg, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    Cell_TestFlagBit3((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg, out_eax);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_logic_small_b(a0, a1, a2, a3, a4) Input_logic_small_b((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
