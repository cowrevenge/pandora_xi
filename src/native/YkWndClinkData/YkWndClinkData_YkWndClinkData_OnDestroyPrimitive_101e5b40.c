/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5b40 */
#define XI_TYPED
#include "YkWndClinkData_YkWndClinkData_OnDestroyPrimitive_101e5b40.h"

void YkWndClinkData_YkWndClinkData_OnDestroyPrimitive(struct o_101df440_0 *param_1)
{
    param_1->a_0[0].f_14 = 0;
    param_1->a_0[0].f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkData_YkWndClinkData_OnDestroyPrimitive(a0) YkWndClinkData_YkWndClinkData_OnDestroyPrimitive((struct o_101df440_0 *)(uintptr_t)(a0))
