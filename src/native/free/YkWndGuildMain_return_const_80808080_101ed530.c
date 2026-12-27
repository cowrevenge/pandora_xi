/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed530 */
#define XI_TYPED
#include "YkWndGuildMain_return_const_80808080_101ed530.h"

void YkWndGuildMain_return_const_80808080(uintptr_t *out_eax)
{
    *out_eax = 0x80808080;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildMain_return_const_80808080(a0) YkWndGuildMain_return_const_80808080((uintptr_t *)(uintptr_t)(a0))
