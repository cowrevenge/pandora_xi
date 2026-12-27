/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260c40 */
#define XI_TYPED
#include "CBaseInputPin_AddRef_W3AGKXZ_10260c40.h"
#include "CBaseInputPin_AddRef_1025f950.h"

void CBaseInputPin_AddRef_W3AGKXZ(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uint32_t t1;
    t1 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    (XI_AT(0) CBaseInputPin_AddRef((uintptr_t)self, arg_0x4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_AddRef_W3AGKXZ(a0, a1, a2, a3, a4) (XI_SP(a3) CBaseInputPin_AddRef_W3AGKXZ((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4)))
