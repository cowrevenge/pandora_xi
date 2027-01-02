/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4700 */
#define XI_TYPED
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_101c4700.h"
#include "XiFileImpl_XiFileImpl_request_temp_file_copy_101beed0.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest(struct o_101c4700_0 *self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t in_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    {
        reg_edx = in_edx;
        return (XI_AT(0) XiFileImpl_XiFileImpl_request_temp_file_copy((struct o_101bedd0_0 *)self->f_4, a4, a1, a2, a3, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &reg_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileManager_XiFileManager_forward_for_fs_selftest(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) XiFileManager_XiFileManager_forward_for_fs_selftest((struct o_101c4700_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6)))
