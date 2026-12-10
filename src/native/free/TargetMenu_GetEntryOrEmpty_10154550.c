/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step_1022edf0.h"

uint32_t TargetMenu_GetEntryOrEmpty(unsigned char *self, uint32_t arg, uint32_t *sp0, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t result = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if ((int32_t)arg < 0)
    {
        /* edx is untouched on this path; leave in_edx as it was on entry. */
        return 0x103d3c84u;
    }

    /* Original: mov dword ptr [esp + 4], eax */
    arg_0x4 = (uint32_t)(arg);

    /* Original: add ecx, 8; jmp 0x1022edf0 */
    result = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(MenuPanelsSubC_OnDrawPrimitive_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), arg, &pnx_callee_eax, &pnx_callee_edx)));
    /* The tail-called function leaves eax and edx; cow_thiscall updates in_edx. */
    return result;
    return 0u;
}
