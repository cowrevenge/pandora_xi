/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260c40 */
#define XI_TYPED
#include "CBaseInputPin_AddRef_W3AGKXZ_10260c40.h"

/* not converted yet: CBaseInputPin_AddRef */
#ifdef XI_JUDGE32
#include "CBaseInputPin_AddRef_1025f950.h"
#define CBaseInputPin_AddRef(a0, a2) (CBaseInputPin_AddRef)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2))
#else
extern void CBaseInputPin_AddRef(uintptr_t, uintptr_t);
#endif
void CBaseInputPin_AddRef_W3AGKXZ(void *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    uint32_t t1;
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    CBaseInputPin_AddRef((uintptr_t)self, arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_AddRef_W3AGKXZ(a0, a1, a2, a3, a4) CBaseInputPin_AddRef_W3AGKXZ((void *)(uintptr_t)(a0), (a1), (a2), (a4))
