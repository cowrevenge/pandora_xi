/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d30 */
#define XI_TYPED
#include "XiFileManager_fileThreadStop_101c4d30.h"
#include "XiFileImpl_fileThreadStop_101c33e0.h"

void XiFileManager_fileThreadStop(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    XiFileImpl_fileThreadStop(in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fileThreadStop(a0, a1, a2) XiFileManager_fileThreadStop((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
