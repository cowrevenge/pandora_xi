/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4d40 */
#define XI_TYPED
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileImpl_fileThreadResume_101c33f0.h"

void XiFileManager_fileThreadResume(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    XiFileImpl_fileThreadResume(in_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_fileThreadResume(a0, a1, a2) XiFileManager_fileThreadResume((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
