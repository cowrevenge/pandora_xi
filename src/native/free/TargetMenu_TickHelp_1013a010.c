/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_TickHelp_1013a010.h"
#include "CTkHelp_timer_step_1013a0d0.h"
#include "TargetMenu_AdvanceHelpTimer_1013a070.h"
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void TargetMenu_TickHelp(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t r = 0u;
r = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(TargetMenu_AdvanceHelpTimer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx)));
    if ((uint8_t)r != 0u)
    {
        *out_eax = r;
        (CTkHelp_timer_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_eax, in_ebx, in_edx, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    else
    {
        *out_eax = r;
        (TargetMenu_ResetHelpAndTitle((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
}
