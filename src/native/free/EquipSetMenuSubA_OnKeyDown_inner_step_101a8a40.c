/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_inner_step_101a8a40.h"
#include "EquipSetMenuSubA_OnKeyDown_inner_step_shared_step_101a8470.h"

uint32_t EquipSetMenuSubA_OnKeyDown_inner_step(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
if ((uint8_t)arg >= 0xC8u)
    {
        return 0u;
    }

    const uint32_t new_self = xi_ld32(self + (4));

    /*
     * Original tail call:
     *   ecx = [ecx + 4]
     *   [esp + 4] = eax   (eax is the same argument value)
     *   jmp 0x101a8470
     *
     * The target is a thiscall function ending in ret 4, so it receives
     * ecx = new_self and one stack argument = arg.
     */
    return EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(XI_CAST(unsigned char *, new_self), arg, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}
