/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c49d0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_d_101c49d0.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_user_file_read */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_user_file_read_101c0ef0.h"
#ifdef XI_STACK
#define XiFileImpl_XiFileImpl_request_user_file_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_user_file_read)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define XiFileImpl_XiFileImpl_request_user_file_read(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_user_file_read)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_user_file_read(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiFileImpl_XiFileImpl_request_user_file_read(sp, ...) (XiFileImpl_XiFileImpl_request_user_file_read)(__VA_ARGS__)
#endif
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_d(struct o_101c4700_0 *self, uint32_t arg0, uint32_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_101c4700_v0 *new_self = (struct o_101c4700_v0 *)0;
    new_self = (struct o_101c4700_v0 *)(uintptr_t)self->f_4;
    return ((uint32_t)XiFileImpl_XiFileImpl_request_user_file_read(-12, (uintptr_t)((struct o_101c4700_v0 *)new_self), arg0, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return 0u;
}

#undef XiFileImpl_XiFileImpl_request_user_file_read

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_d(a0, a1, a2, a3) (XI_SP(a3) XiFileManager_XiFileManager_forward_for_fs_selftest_d((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2)))