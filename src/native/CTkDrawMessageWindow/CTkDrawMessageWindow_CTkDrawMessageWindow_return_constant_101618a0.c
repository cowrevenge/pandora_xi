/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101618a0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_return_constant_101618a0.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_return_constant(struct o_10376444 **out_eax)
{
    *out_eax = &g_10376444;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_CTkDrawMessageWindow_return_constant(a0) CTkDrawMessageWindow_CTkDrawMessageWindow_return_constant((struct o_10376444 **)(uintptr_t)(a0))
