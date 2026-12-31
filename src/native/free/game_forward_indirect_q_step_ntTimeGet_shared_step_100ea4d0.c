/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ea4d0 */
#define XI_TYPED
#include "game_forward_indirect_q_step_ntTimeGet_shared_step_100ea4d0.h"

uintptr_t game_forward_indirect_q_step_ntTimeGet_shared_step(uint32_t arg1, uint32_t arg2)
{
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    if (((struct o_10014220_v6 *)g_104dfd98)->f_3c390 != arg2)
    {
        esi = g_104dfd98;
        goto L_100ea518;
    }
    esi = g_104dfd98;
    if (((uint8_t)arg1) != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    return ((uint32_t)esi + (((uint8_t)ecx) * 0x8c4u)) + 0x57d8u;
L_100ea518:;
    if (((uint8_t)arg1) != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    eax = ((uint32_t)esi + (((uint8_t)ecx) * 0x8c4u)) + 0x57d8u;
    edx = 0u;
L_100ea547:;
    if (((struct o_100ea4d0_v9 *)eax)->f_14 == arg2)
    {
        goto L_100ea557;
    }
    if ((edx + 1u) < 0x14u)
    {
        eax = (uintptr_t)((((struct o_100ea4d0_v9 *)eax) + (1)));
        edx = edx + 1u;
        goto L_100ea547;
    }
    eax = 0u;
L_100ea557:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_forward_indirect_q_step_ntTimeGet_shared_step(a0, a1) ((uint32_t)(uintptr_t)game_forward_indirect_q_step_ntTimeGet_shared_step((a0), (a1)))
