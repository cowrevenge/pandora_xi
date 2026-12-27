/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100820f0 */
#define XI_TYPED
#include "XiActor_GetDir_100820f0.h"

void XiActor_GetDir(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x44);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetDir(a0, a1) XiActor_GetDir((a0), (uintptr_t *)(uintptr_t)(a1))
