/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc4c0 */
#define XI_TYPED
#include "player_actor_get_ground_flags_101cc4c0.h"

/* not converted yet: player_actor_get_ground_flags_read_members_helper */
#ifdef XI_JUDGE32
#include "player_actor_get_ground_flags_read_members_helper_1009ab20.h"
#define player_actor_get_ground_flags_read_members_helper(a0, a1) (player_actor_get_ground_flags_read_members_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void player_actor_get_ground_flags_read_members_helper(uintptr_t, uintptr_t *);
#endif
uint32_t player_actor_get_ground_flags(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (g_10485f7a.f_0_2 == 0u)
    {
        eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
        goto L_101cc4e4;
    }
    eax = (in_eax & 0xffff0000u) | g_10485f7a.f_0_2;
    if (g_10480af0[(int32_t)((uint32_t)((int16_t)eax))] == 0)
    {
        eax = (uint32_t)((int16_t)eax);
        goto L_101cc4e4;
    }
    ecx = g_10480af0[(int32_t)((uint32_t)((int16_t)eax))];
    eax = (uint32_t)((int16_t)eax);
    t1 = (player_actor_get_ground_flags_read_members_helper(ecx, &pnx_callee_eax), 0u);
    return (t1 & 0xffffff00u) | (((uint8_t)t1) == 1u);
L_101cc4e4:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_actor_get_ground_flags(a0, a1, a2) player_actor_get_ground_flags((a0), (uintptr_t *)(uintptr_t)(a2))
