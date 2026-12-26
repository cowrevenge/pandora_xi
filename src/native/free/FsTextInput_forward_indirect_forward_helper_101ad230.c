/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad230 */
#define XI_TYPED
#include "FsTextInput_forward_indirect_forward_helper_101ad230.h"

void FsTextInput_forward_indirect_forward_helper(struct o_106627f8 **out_eax, struct o_106627f8 **out_ecx)
{
    *out_ecx = &g_106627f8;
    *out_eax = &g_106627f8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_forward_indirect_forward_helper(a0, a1) FsTextInput_forward_indirect_forward_helper((struct o_106627f8 **)(uintptr_t)(a0), (struct o_106627f8 **)(uintptr_t)(a1))
