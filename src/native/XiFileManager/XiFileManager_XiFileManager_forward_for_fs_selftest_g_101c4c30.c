/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_g_101c4c30.h"
#include "XiFileImpl_XiFileImpl_get_file_name_buffer_101c2680.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_g(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
return XiFileImpl_XiFileImpl_get_file_name_buffer(XI_CAST(struct XiFileImpl *, ((uint32_t)(uintptr_t)self->m_fileImpl)), arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
}
