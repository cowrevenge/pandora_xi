/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100823e0 */
#define XI_TYPED
#include "XiActor_XiActor_return_false_vslot147_100823e0.h"

void XiActor_XiActor_return_false_vslot147(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_return_false_vslot147(a0) XiActor_XiActor_return_false_vslot147((uintptr_t *)(uintptr_t)(a0))
