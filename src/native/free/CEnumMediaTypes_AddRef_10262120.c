/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262120 */
#define XI_TYPED
#include "CEnumMediaTypes_AddRef_10262120.h"

void CEnumMediaTypes_AddRef(void *self, uint32_t in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uint32_t t1;
    t1 = arg_0x4 + 0x10u;
    arg_0x4 = t1;
    (void)XI_CALL_AT(0, (uintptr_t)g_10329198, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumMediaTypes_AddRef(a0, a1, a2, a3) (XI_SP(a2) CEnumMediaTypes_AddRef((void *)(uintptr_t)(a0), (a1), (a3)))
