/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101beb90 */
#define XI_TYPED
#include "XiFileImpl_dispatchFileSystemError_101beb90.h"

/* not converted yet: FsFileThreadManager_FsFileThreadManager_handleErrors */
#ifdef XI_JUDGE32
#include "FsFileThreadManager_FsFileThreadManager_handleErrors_1019fad0.h"
#ifdef XI_STACK
#define FsFileThreadManager_FsFileThreadManager_handleErrors(sp, a0, a1, a3, a4) (FsFileThreadManager_FsFileThreadManager_handleErrors)((struct FsFileThreadManager *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define FsFileThreadManager_FsFileThreadManager_handleErrors(sp, a0, a1, a3, a4) (FsFileThreadManager_FsFileThreadManager_handleErrors)((struct FsFileThreadManager *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void FsFileThreadManager_FsFileThreadManager_handleErrors(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsFileThreadManager_FsFileThreadManager_handleErrors(sp, ...) (FsFileThreadManager_FsFileThreadManager_handleErrors)(__VA_ARGS__)
#endif
uint32_t XiFileImpl_dispatchFileSystemError(struct o_101beb90_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1->f_1f0 == 0)
    {
        return 0;
    }
    return (FsFileThreadManager_FsFileThreadManager_handleErrors(0, (uintptr_t)((struct o_1019fad0_0 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return 1;
    return 0;
    return 0u;
}

#undef FsFileThreadManager_FsFileThreadManager_handleErrors

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_dispatchFileSystemError(a0, a1, a2, a3, a4) (XI_SP(a2) XiFileImpl_dispatchFileSystemError((struct o_101beb90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
