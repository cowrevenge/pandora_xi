/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance_10229510.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void KaMenuEvitemSub_KaMenuEvitemSub_Create_step_GetInstance(uint32_t param, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax = pnx_gcall_at(pnx_esp, 0x10153ff0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));
    TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, eax), param, eax, eax, 0u, (pnx_esp - 0x8u), param, &pnx_callee_edx);
}
