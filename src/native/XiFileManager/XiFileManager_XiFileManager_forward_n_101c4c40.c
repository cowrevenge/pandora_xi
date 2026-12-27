/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_n_101c4c40.h"
#include "XiFileImpl_XiFileImpl_step_state_machine_101c2700.h"

uint32_t XiFileManager_XiFileManager_forward_n(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
return XiFileImpl_XiFileImpl_step_state_machine(XI_CAST(struct XiFileImpl *, in_edx), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_fileImpl)), pnx_esp, arg_0x4, &pnx_callee_edx);
    return 0u;
}
