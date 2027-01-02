/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008870 */
#define XI_TYPED
#include "Input_logic_small_10008870.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

uint32_t Input_logic_small(uintptr_t arg)
{
    uintptr_t pnx_callee_eax = 0u;
    return (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_logic_small(a0) Input_logic_small((uintptr_t)(uintptr_t)(a0))
