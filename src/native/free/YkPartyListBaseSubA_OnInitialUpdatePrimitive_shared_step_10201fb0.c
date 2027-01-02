/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201fb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step_10201fb0.h"

void YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step(void)
{
    uintptr_t eax;
    eax = (uintptr_t)(((struct o_10663b52 *)&g_10663ad8.p_7a));
L_10201fb7:;
    ((struct o_10201fb0_v0 *)eax)->f_0 = (uint8_t)0u;
    if ((uintptr_t)((((struct o_10201fb0_v0 *)eax) + (1))) < (uintptr_t)(&g_1066440a))
    {
        eax = (uintptr_t)((((struct o_10201fb0_v0 *)eax) + (1)));
        goto L_10201fb7;
    }
    eax = 0u;
L_10201fc7:;
    (&g_10664390.a_4[0])[(int32_t)((uint32_t)eax)] = 0u;
    *(uint8_t *)(r_10664390 + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)0xfu;
    ((uint8_t *)((unsigned char *)&g_10664390.a_4[3] + 3))[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_10201fc7;
    }
    g_10664390.f_0 = 0u;
    return;
}
