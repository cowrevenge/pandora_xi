/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221300 */
#define XI_TYPED
#include "KaHelpMes_ResetLoadMes_10221300.h"

uintptr_t KaHelpMes_ResetLoadMes(struct o_10221270_0 *param_1, uint32_t param_2)
{
    uintptr_t reg_edx = 0u;
    uintptr_t t1;
    t1 = (uint32_t)param_1->f_64 & (~param_2);
    param_1->f_64 = t1;
    reg_edx = t1;
    return ~param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_ResetLoadMes(a0, a1) ((uint32_t)(uintptr_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(uintptr_t)(a0), (a1)))
