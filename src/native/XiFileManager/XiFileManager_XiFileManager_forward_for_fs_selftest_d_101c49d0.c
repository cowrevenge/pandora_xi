/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c49d0 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_d_101c49d0.h"
#include "XiFileImpl_XiFileImpl_request_user_file_read_101c0ef0.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_d(struct o_101c4700_0 *self, uintptr_t arg0, uintptr_t arg1, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_user_file_read((struct o_101bedd0_0 *)self->f_4, arg0, arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest_d(a0, a1, a2, a3, a4) (XI_SP(a3) XiFileManager_XiFileManager_forward_for_fs_selftest_d((struct o_101c4700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4)))
