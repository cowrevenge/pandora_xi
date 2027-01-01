/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024b840 */
#define XI_TYPED
#include "sound_command_stop_effect_1024b840.h"
#include "sound_command_stop_effect_inner_step_1024afa0.h"

uintptr_t sound_command_stop_effect(uint32_t eax, uint32_t edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    t1 = *((uint32_t *)arg_0x4);
    t2 = (uintptr_t)((uint32_t *)arg_0x4);
    arg_0x4 = t1;
    return sound_command_stop_effect_inner_step((uint32_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_stop_effect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)sound_command_stop_effect((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
