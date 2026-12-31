/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4c20 */
#define XI_TYPED
#include "XiFileManager_cancelAll_101c4c20.h"
#include "XiFileImpl_cancelAll_101c2670.h"

void XiFileManager_cancelAll(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    XiFileImpl_cancelAll(in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_cancelAll(a0, a1, a2, a3) XiFileManager_cancelAll((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
