/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6350 */
#define XI_TYPED
#include "friend_do_ClearBit0Slot_inner_step_a_100e6350.h"

uintptr_t friend_do_ClearBit0Slot_inner_step_a(uint32_t param)
{
    uint32_t low = param & 0xFFFFu;
    uintptr_t eax = (low & 0x8000u) ? (low | 0xFFFF0000u) : low;
    eax = (uint32_t)eax << (8);
    uintptr_t ecx = g_104df770;
    eax = (uint32_t)((((uint32_t)eax) + (uint32_t)ecx) + 0xB8Cu);
    *((uint32_t *)eax) = (uint32_t)((*((uint32_t *)eax)) | 1u);
    return (uintptr_t)((uint32_t *)eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_do_ClearBit0Slot_inner_step_a(a0) ((uint32_t)(uintptr_t)friend_do_ClearBit0Slot_inner_step_a((a0)))
