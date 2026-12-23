/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c49d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_d_101c49d0.h"
#include "XiFileImpl_XiFileImpl_request_user_file_read_101c0ef0.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_d(struct XiFileManager *self, uint32_t arg0, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    return XiFileImpl_XiFileImpl_request_user_file_read(XI_CAST(struct XiFileImpl *, new_self), arg0, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}
