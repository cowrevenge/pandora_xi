/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10171920 */
#define XI_TYPED
#include "forward_to_ZoneMap_FreeDbgBoxList_stub_10171920.h"

/* not converted yet: ZoneMap_FreeDbgBoxList */
#ifdef XI_JUDGE32
#include "ZoneMap_FreeDbgBoxList_10174a60.h"
#define ZoneMap_FreeDbgBoxList(a0, a1, a3, a4, a5) (ZoneMap_FreeDbgBoxList)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void ZoneMap_FreeDbgBoxList(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void forward_to_ZoneMap_FreeDbgBoxList_stub(uintptr_t *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *param_1 = (uintptr_t)c_1033668c;
    (ZoneMap_FreeDbgBoxList((uintptr_t)((struct o_10171900_v3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_ZoneMap_FreeDbgBoxList_stub(a0, a1, a2, a3, a4) forward_to_ZoneMap_FreeDbgBoxList_stub((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
