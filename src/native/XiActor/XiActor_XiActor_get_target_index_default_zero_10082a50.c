/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082a50 */
#define XI_TYPED
#include "XiActor_XiActor_get_target_index_default_zero_10082a50.h"

void XiActor_XiActor_get_target_index_default_zero(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0 & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_get_target_index_default_zero(a0) XiActor_XiActor_get_target_index_default_zero((uintptr_t *)(uintptr_t)(a0))
