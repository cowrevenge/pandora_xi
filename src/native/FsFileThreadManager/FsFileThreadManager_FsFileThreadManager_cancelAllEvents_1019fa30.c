/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019fa30 */
#define XI_TYPED
#include "FsFileThreadManager_FsFileThreadManager_cancelAllEvents_1019fa30.h"
#include "FsFileQueue_clearRemainingEvents_101a0cc0.h"

void FsFileThreadManager_FsFileThreadManager_cancelAllEvents(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    FsFileQueue_clearRemainingEvents((struct o_101a0cc0_0 *)((struct o_1019fa30_2 *)(*out_ecx)), (*out_edx), out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_FsFileThreadManager_cancelAllEvents(a0, a1, a2, a3) FsFileThreadManager_FsFileThreadManager_cancelAllEvents((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
