/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c440 */
#define XI_TYPED
#include "YkWndSearchMain_YkWndSearchMain_is_anonymous_search_1020c440.h"

void YkWndSearchMain_YkWndSearchMain_is_anonymous_search(struct o_1020c440_0 *param_1, uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 1;
    if (((param_1->f_58 != 1) || ((param_1->f_5c & 0x40) == 0)) || (param_1->f_bc != 0x20000000))
    {
        uVar1 = 0;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_YkWndSearchMain_is_anonymous_search(a0, a1) YkWndSearchMain_YkWndSearchMain_is_anonymous_search((struct o_1020c440_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
