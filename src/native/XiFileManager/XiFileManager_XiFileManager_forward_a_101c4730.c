/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_a_101c4730.h"
#include "XiFileImpl_XiFileImpl_request_file_by_kind_101bf1b0.h"

uint32_t XiFileManager_XiFileManager_forward_a(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
return XiFileImpl_XiFileImpl_request_file_by_kind(XI_CAST(struct XiFileImpl *, ((uint32_t)(uintptr_t)self->m_fileImpl)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (12))), 0u, 0u, in_edx, 0u, &pnx_callee_edx);
    return 0u;
}
