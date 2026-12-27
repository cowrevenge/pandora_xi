/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc040 */
#define XI_TYPED
#include "player_actor_get_status_101cc040.h"

uint32_t player_actor_get_status(uint32_t in_eax)
{
    uintptr_t eax;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_101cc065;
    }
    eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] == 0)
    {
        eax = g_10480af0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        goto L_101cc065;
    }
    eax = g_10480af0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
    return (((uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 5u) & 0xffffff00u) | (((uint32_t)((struct o_1007a440_v17 *)eax)->f_120 >> 5u) & 1u);
L_101cc065:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}
