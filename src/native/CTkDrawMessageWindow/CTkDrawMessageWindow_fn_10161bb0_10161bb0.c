/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161bb0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161bb0_10161bb0.h"

void CTkDrawMessageWindow_fn_10161bb0(struct o_10376458 **out_eax)
{
    *out_eax = &g_10376458;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161bb0(a0) CTkDrawMessageWindow_fn_10161bb0((struct o_10376458 **)(uintptr_t)(a0))
