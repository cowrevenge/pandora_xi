/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"
#include "TargetMenu_GetByValue_10154520.h"

void RecvGmScitem_forward_helper_step_GetInstance(uint32_t arg0, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = pnx_gcall_at(pnx_esp, 0x10153ff0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg0));
    TargetMenu_GetByValue(XI_CAST(unsigned char *, eax), arg0, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx, &pnx_callee_esi);
}
