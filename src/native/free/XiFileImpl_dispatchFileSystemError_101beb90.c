/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101beb90 */
#define XI_TYPED
#include "XiFileImpl_dispatchFileSystemError_101beb90.h"
#include "FsFileThreadManager_FsFileThreadManager_handleErrors_1019fad0.h"

uint32_t XiFileImpl_dispatchFileSystemError(struct o_101beb90_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1->f_1f0 == 0)
    {
        return 0;
    }
    return ((XI_AT(0) FsFileThreadManager_FsFileThreadManager_handleErrors(((struct o_1019fad0_0 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_dispatchFileSystemError(a0, a1, a2, a3, a4) (XI_SP(a2) XiFileImpl_dispatchFileSystemError((struct o_101beb90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
