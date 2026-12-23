/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_101c4700.h"
#include "XiFileImpl_XiFileImpl_request_temp_file_copy_101beed0.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest(struct XiFileManager *self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t new_self = 0u;
new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    return XiFileImpl_XiFileImpl_request_temp_file_copy(XI_CAST(struct XiFileImpl *, new_self), a1, a2, a3, a4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_edx);
    return 0u;
}
