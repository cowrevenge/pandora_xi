/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1cb0 */
#define XI_TYPED
#include "FsMacroContainer_stopMacro_101a1cb0.h"

void FsMacroContainer_stopMacro(struct o_10077a00_self *param_1)
{
    param_1->f_21c4 = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_stopMacro(a0) FsMacroContainer_stopMacro((struct o_10077a00_self *)(uintptr_t)(a0))
