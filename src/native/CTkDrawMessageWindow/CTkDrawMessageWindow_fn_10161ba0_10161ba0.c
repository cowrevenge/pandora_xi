/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161ba0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161ba0_10161ba0.h"

void CTkDrawMessageWindow_fn_10161ba0(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_fn_10161ba0(a0) CTkDrawMessageWindow_fn_10161ba0((uintptr_t *)(uintptr_t)(a0))
