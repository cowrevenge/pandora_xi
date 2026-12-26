/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GfxSubA_deleting_dtor_forward_helper_10003630.h"
#include "DebugSubA_deleting_dtor_shared_step_100036a0.h"

void GfxSubA_deleting_dtor_forward_helper(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
xi_st32(self + (0), (uint32_t)(0x1032965Cu));
    (DebugSubA_deleting_dtor_shared_step((uint32_t)(uintptr_t)(self + 4u), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
}
