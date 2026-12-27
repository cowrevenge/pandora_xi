/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a50 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_e_101c4a50.h"

/* not converted yet: XiFileImpl_XiFileImpl_request_user_file_size */
#ifdef XI_JUDGE32
#include "XiFileImpl_XiFileImpl_request_user_file_size_101c1530.h"
#define XiFileImpl_XiFileImpl_request_user_file_size(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(XiFileImpl_XiFileImpl_request_user_file_size)((struct XiFileImpl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t XiFileImpl_XiFileImpl_request_user_file_size(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_e(struct o_101c4a00_0 *self, uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    uintptr_t new_self = 0u;
    new_self = (uintptr_t)self->f_4;
    return ((uint32_t)XiFileImpl_XiFileImpl_request_user_file_size((uintptr_t)((void *)new_self), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (uintptr_t)&pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_e(a0, a1, a2) XiFileManager_XiFileManager_forward_for_fs_selftest_e((struct o_101c4a00_0 *)(uintptr_t)(a0), (a1))
