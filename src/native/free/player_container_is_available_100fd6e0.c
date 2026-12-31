/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd6e0 */
#define XI_TYPED
#include "player_container_is_available_100fd6e0.h"

void player_container_is_available(uintptr_t param_1, uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((((uint32_t)((uint32_t)g_104dfd98 >> 8)) & 0xffffffu) << 8) | (((uint32_t)((((struct o_10014220_v6 *)g_104dfd98)->f_198cc & (1 << ((uint32_t)param_1 & 0x1f))) != 0)) & 0xffu))) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_container_is_available(a0, a1) player_container_is_available((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
