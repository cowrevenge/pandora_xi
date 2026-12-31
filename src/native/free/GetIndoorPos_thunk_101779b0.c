/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101779b0 */
#define XI_TYPED
#include "GetIndoorPos_thunk_101779b0.h"
#include "ZoneMap_FindDbgBoxMPosById_10173ae0.h"

void GetIndoorPos_thunk(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10173ae0_101779b0(uintptr_t, uintptr_t, uintptr_t);
    pnx_tail_10173ae0_101779b0((uintptr_t)((uintptr_t)((void *)(*out_ecx))), (uintptr_t)((struct o_1000d950_0 *)((struct o_10003640_1 *)(*out_edx))), (uintptr_t)(in_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetIndoorPos_thunk(a0, a1, a2) GetIndoorPos_thunk((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
