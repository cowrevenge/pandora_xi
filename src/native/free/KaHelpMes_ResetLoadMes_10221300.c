/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221300 */
#define XI_TYPED
#include "KaHelpMes_ResetLoadMes_10221300.h"

void KaHelpMes_ResetLoadMes(uintptr_t param_1, uint32_t param_2)
{
    ((struct o_10144c80_self *)param_1)->f_64 = (uint32_t)((uint32_t)(((struct o_10144c80_self *)param_1)->f_64 & (~param_2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ResetLoadMes(a0, a1) KaHelpMes_ResetLoadMes((uintptr_t)(uintptr_t)(a0), (a1))
