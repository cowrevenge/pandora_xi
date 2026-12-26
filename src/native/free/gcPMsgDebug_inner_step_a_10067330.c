/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_inner_step_a_10067330.h"
#include "gcPMsgDbg_forward_indirect_10065d50.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"

void gcPMsgDebug_inner_step_a(unsigned char *self, uint32_t old_esi, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (uint32_t)(uintptr_t)(self);

    (gcPMsgDbg_forward_indirect(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    *out_esi = old_esi;

    (gcPMsgDebug_inner_step_a_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self + 4u), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
}
