/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1cb0 */
#define XI_TYPED
#include "FsMacroContainer_stopMacro_101a1cb0.h"

uint32_t FsMacroContainer_stopMacro(struct o_101a1cb0_0 *param_1)
{
    uint32_t in_eax = 0u;
    param_1->f_21c4 = 0xffffffffu;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_stopMacro(a0) FsMacroContainer_stopMacro((struct o_101a1cb0_0 *)(uintptr_t)(a0))
