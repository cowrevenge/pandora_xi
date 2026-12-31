/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_101c4720.h"
#include "XiFileImpl_XiFileImpl_request_file_delete_101bf0d0.h"

uint32_t XiFileManager_XiFileManager_forward(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
return XiFileImpl_XiFileImpl_request_file_delete(XI_CAST(struct XiFileImpl *, ((uint32_t)(uintptr_t)self->m_fileImpl)), arg_0x10, arg_0x4, arg_0x8, arg_0xc, 0u, 0u, 0u, pnx_esp, &pnx_callee_edx);
    return 0u;
}
