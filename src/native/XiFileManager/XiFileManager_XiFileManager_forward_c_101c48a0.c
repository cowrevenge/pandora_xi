/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c48a0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_c_101c48a0.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_path_write */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_path_write_101bfe30.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_path_write(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_path_write)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define XiFileImpl_XiFileImpl_request_path_write(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_path_write)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_path_write(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_path_write(sp, ...) (XiFileImpl_XiFileImpl_request_path_write)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_c(struct o_101c4700_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = 0u;
    uintptr_t eax = arg6;
    if (((uint32_t)eax) == 0u)
    {
        eax = (uintptr_t)c_101c4d50;
    }
    ecx = (uintptr_t)self->f_4;
    uint32_t result = ((uint32_t)XiFileImpl_XiFileImpl_request_path_write(-28, (uintptr_t)((struct o_101c4700_v0 *)ecx), arg1, arg2, arg3, arg4, arg5, eax, 0u, eax, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
    *out_edx = (*out_edx);
    return result;
    return (uint32_t)eax;
}

#undef XiFileImpl_XiFileImpl_request_path_write

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) XiFileManager_XiFileManager_forward_c((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9)))
