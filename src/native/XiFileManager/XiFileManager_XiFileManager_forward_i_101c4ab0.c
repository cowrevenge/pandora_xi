/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_i_101c4ab0.h"
#include "XiFileImpl_XiFileImpl_check_request_done_second_101c19a0.h"

uint32_t XiFileManager_XiFileManager_forward_i(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
return XiFileImpl_XiFileImpl_check_request_done_second(XI_CAST(struct XiFileImpl *, in_edx), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_fileImpl)), 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}
