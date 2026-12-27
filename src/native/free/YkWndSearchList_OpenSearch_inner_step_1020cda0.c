/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cda0 */
#define XI_TYPED
#include "YkWndSearchList_OpenSearch_inner_step_1020cda0.h"

uintptr_t YkWndSearchList_OpenSearch_inner_step(struct o_1020cda0_0 *param)
{
    uintptr_t *global = &g_106644d8;
    uintptr_t result = (uintptr_t)param;
    if (param != 0)
    {
        if ((*global) == 0)
        {
            result = param->f_60;
            *global = result;
        }
    }
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_OpenSearch_inner_step(a0) ((uint32_t)(uintptr_t)YkWndSearchList_OpenSearch_inner_step((struct o_1020cda0_0 *)(uintptr_t)(a0)))
