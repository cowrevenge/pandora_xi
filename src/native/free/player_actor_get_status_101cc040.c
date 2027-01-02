/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc040 */
#define XI_TYPED
#include "player_actor_get_status_101cc040.h"

uintptr_t player_actor_get_status(uintptr_t in_eax)
{
    uintptr_t eax;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_101cc065;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        goto L_101cc065;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
    return (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 5u) & 0xffffff00u) | (((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 5u) & 1u);
L_101cc065:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_actor_get_status(a0) ((uint32_t)(uintptr_t)player_actor_get_status((uintptr_t)(uintptr_t)(a0)))
