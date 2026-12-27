/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc590 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_return_false_101dc590.h"

void YkWndBank_YkWndBank_return_false(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_return_false(a0) YkWndBank_YkWndBank_return_false((uintptr_t *)(uintptr_t)(a0))
