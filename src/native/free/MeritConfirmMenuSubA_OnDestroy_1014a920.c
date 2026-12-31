/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_OnDestroy_1014a920.h"
#include "MeritConfirmMenuSubA_OnDestroy_step_free_buffers_10161470.h"

uint32_t MeritConfirmMenuSubA_OnDestroy(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st8(self + (71), (uint8_t)(1u));
    MeritConfirmMenuSubA_OnDestroy_step_free_buffers(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621900u))), in_edx, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx); return pnx_callee_eax;
}
