/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7da0 */
#define XI_TYPED
#include "EquipSetMenuSubA_do_player_can_use_item_gate_inner_step_101a7da0.h"

uintptr_t EquipSetMenuSubA_do_player_can_use_item_gate_inner_step(uintptr_t arg1)
{
    uint8_t l_c[1];
    uint8_t l_b;
    uint8_t l_a;
    uint8_t l_9;
    uint8_t l_8;
    uint8_t l_7;
    uint8_t l_6;
    uint8_t l_5;
    uint8_t l_4;
    uint32_t eax;
    l_c[0] = (uint8_t)0u;
    l_b = (uint8_t)1u;
    l_a = (uint8_t)4u;
    l_9 = (uint8_t)5u;
    l_8 = (uint8_t)6u;
    l_7 = (uint8_t)7u;
    l_6 = (uint8_t)8u;
    l_5 = (uint8_t)2u;
    l_4 = (uint8_t)3u;
    eax = 0u;
L_101a7dd5:;
    if (((uint8_t)arg1) == l_c[(int32_t)eax])
    {
        goto L_101a7de7;
    }
    if ((eax + 1u) < 9u)
    {
        eax = eax + 1u;
        goto L_101a7dd5;
    }
    eax = eax + 1u;
    return eax & 0xffffff00u;
L_101a7de7:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_do_player_can_use_item_gate_inner_step(a0, a1) ((uint32_t)(uintptr_t)EquipSetMenuSubA_do_player_can_use_item_gate_inner_step((uintptr_t)(uintptr_t)(a0)))
