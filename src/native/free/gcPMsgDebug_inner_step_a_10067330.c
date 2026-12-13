/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_inner_step_a_10067330.h"
#include "gcPMsgDebug_inner_step_a_shared_step_100641b0.h"

void gcPMsgDebug_inner_step_a(unsigned char *self, uint32_t in_edx, uint32_t old_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (uint32_t)(uintptr_t)(self);

    ((uint32_t (*)(void))(uintptr_t)0x10065d50u)();

    *out_esi = old_esi;

    (gcPMsgDebug_inner_step_a_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self + 4u), 0u, (uint32_t)(uintptr_t)(self + 4u), in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
}
