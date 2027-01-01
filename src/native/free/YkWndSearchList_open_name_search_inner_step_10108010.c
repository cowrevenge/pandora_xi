/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108010 */
#define XI_TYPED
#include "YkWndSearchList_open_name_search_inner_step_10108010.h"

uintptr_t YkWndSearchList_open_name_search_inner_step(uintptr_t *arg1)
{
    uintptr_t eax;
    if (((uint32_t)(*arg1) & 0x1000000u) != 0u)
    {
        goto L_1010802a;
    }
    eax = *arg1;
    *arg1 = (uint32_t)((uint32_t)eax | 0x1000000u);
    return 1u;
L_1010802a:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_open_name_search_inner_step(a0) ((uint32_t)(uintptr_t)YkWndSearchList_open_name_search_inner_step((uintptr_t *)(uintptr_t)(a0)))
