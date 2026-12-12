/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_inner_step_101a8a40.h"

uint32_t EquipSetMenuSubA_OnKeyDown_inner_step(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ecx)
{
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
    return ((uint32_t (*)(uint32_t))(uintptr_t)0x101a8470u)(arg);
    return 0u;
}
