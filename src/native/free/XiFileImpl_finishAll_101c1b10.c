/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c1b10 */
#define XI_TYPED
#include "XiFileImpl_finishAll_101c1b10.h"
#include "FsFileThreadManager_FsFileThreadManager_doAllEvents_1019fa40.h"

void XiFileImpl_finishAll(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(0) FsFileThreadManager_FsFileThreadManager_doAllEvents(((struct o_1019fa40_0 *)(*out_ecx)), (*out_edx), out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_finishAll(a0, a1, a2, a3) (XI_SP(a1) XiFileImpl_finishAll((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
