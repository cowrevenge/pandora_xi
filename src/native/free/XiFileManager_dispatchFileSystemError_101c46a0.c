/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c46a0 */
#define XI_TYPED
#include "XiFileManager_dispatchFileSystemError_101c46a0.h"
#include "XiFileImpl_dispatchFileSystemError_101beb90.h"

void XiFileManager_dispatchFileSystemError(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) XiFileImpl_dispatchFileSystemError((struct o_101beb90_0 *)((struct o_101c46a0_2 *)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_dispatchFileSystemError(a0, a1, a2, a3) (XI_SP(a1) XiFileManager_dispatchFileSystemError((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
