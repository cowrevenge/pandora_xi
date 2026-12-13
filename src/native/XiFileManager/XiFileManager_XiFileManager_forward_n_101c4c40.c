/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_XiFileManager_forward_n_101c4c40.h"
#include "XiFileImpl_XiFileImpl_step_state_machine_101c2700.h"

uint32_t XiFileManager_XiFileManager_forward_n(struct XiFileManager *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
return XiFileImpl_XiFileImpl_step_state_machine(XI_CAST(struct XiFileImpl *, in_edx), (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_fileImpl)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_edx);
    return 0u;
}
