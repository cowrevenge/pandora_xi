/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_a_101c4840.h"
#include "XiFileImpl_XiFileImpl_request_user_file_write_101bfaa0.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_a(struct XiFileManager *self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t new_self = 0u;
uint32_t eax = arg5;

    if (eax == 0u)
    {
        eax = 0x101c4d50u;
    }

    new_self = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_fileImpl))));
    return XiFileImpl_XiFileImpl_request_user_file_write(XI_CAST(struct XiFileImpl *, new_self), arg0, arg1, arg2, arg3, arg4, eax, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    return eax;
}
