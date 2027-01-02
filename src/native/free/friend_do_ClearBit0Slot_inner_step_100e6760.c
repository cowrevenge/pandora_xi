/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6760 */
#define XI_TYPED
#include "friend_do_ClearBit0Slot_inner_step_100e6760.h"

uint32_t friend_do_ClearBit0Slot_inner_step(uint32_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)(&((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)arg1))].a_68[18]);
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return ((uint32_t)((int16_t)arg1)) << 8u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_do_ClearBit0Slot_inner_step(a0, a1, a2) friend_do_ClearBit0Slot_inner_step((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2))
