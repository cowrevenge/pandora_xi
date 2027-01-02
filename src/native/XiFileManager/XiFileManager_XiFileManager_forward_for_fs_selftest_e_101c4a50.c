/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4a50 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_e_101c4a50.h"
#include "XiFileImpl_XiFileImpl_request_user_file_size_101c1530.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_e(struct o_101c4700_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t new_self = 0u;
    new_self = (uintptr_t)self->f_4;
    return (XI_AT(-8) XiFileImpl_XiFileImpl_request_user_file_size((struct o_101bedd0_0 *)((struct o_101bf7f0_1 *)new_self), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_e(a0, a1, a2) (XI_SP(a2) XiFileManager_XiFileManager_forward_for_fs_selftest_e((struct o_101c4700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
