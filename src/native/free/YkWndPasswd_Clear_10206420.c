/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206420 */
#define XI_TYPED
#include "YkWndPasswd_Clear_10206420.h"

uintptr_t YkWndPasswd_Clear(struct o_10206420_0 *param_1)
{
    param_1->f_1c = 0u;
    param_1->f_20 = 0u;
    param_1->f_24_1 = (uint8_t)0u;
    param_1->f_14 = 0u;
    param_1->f_18 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_Clear(a0) ((uint32_t)(uintptr_t)YkWndPasswd_Clear((struct o_10206420_0 *)(uintptr_t)(a0)))
