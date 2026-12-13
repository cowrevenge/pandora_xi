/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_for_fs_selftest_g_101c4c30.h"
#include "XiFileImpl_XiFileImpl_get_file_name_buffer_101c2680.h"

uint32_t XiFileManager_XiFileManager_forward_for_fs_selftest_g(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
return XiFileImpl_XiFileImpl_get_file_name_buffer(XI_CAST(struct XiFileImpl *, ((uint32_t)(uintptr_t)self->m_fileImpl)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), 0u, ((uint32_t)(uintptr_t)self->m_fileImpl), 0u, in_edx, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}
