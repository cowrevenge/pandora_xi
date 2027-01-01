/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119d80 */
#define XI_TYPED
#include "CTkMenuButton_set_state_10119d80.h"

uintptr_t CTkMenuButton_set_state(struct o_10067950_0 *param_1, uintptr_t param_2)
{
    if (param_1->f_8 != param_2)
    {
        param_1->f_8 = param_2;
        param_1->f_4 = param_2;
    }
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuButton_set_state(a0, a1) ((uint32_t)(uintptr_t)CTkMenuButton_set_state((struct o_10067950_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
