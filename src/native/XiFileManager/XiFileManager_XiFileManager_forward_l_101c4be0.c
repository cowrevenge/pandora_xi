/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_l_101c4be0.h"
#include "XiFileImpl_XiFileImpl_request_temp_file_delete_101c2380.h"

uint32_t XiFileManager_XiFileManager_forward_l(struct XiFileManager *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t new_ecx = 0u;
(void)arg1;
    (void)arg2;
    new_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    return XiFileImpl_XiFileImpl_request_temp_file_delete(XI_CAST(struct XiFileImpl *, new_ecx), arg1, arg2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx);
    return 0u;
}
