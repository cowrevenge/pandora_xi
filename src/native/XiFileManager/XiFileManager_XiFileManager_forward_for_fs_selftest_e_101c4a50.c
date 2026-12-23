/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_e_101c4a50.h"
#include "XiFileImpl_XiFileImpl_request_user_file_size_101c1530.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_e(struct XiFileManager *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    return XiFileImpl_XiFileImpl_request_user_file_size(XI_CAST(struct XiFileImpl *, new_self), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx);
    return 0u;
}
