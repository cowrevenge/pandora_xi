/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ceb0 */
#define XI_TYPED
#include "actor_index_is_npc_like_1009ceb0.h"

void actor_index_is_npc_like(uintptr_t param_1, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_1;
    if ((uint32_t)param_1 < 0x400)
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (((uint32_t)param_1 < 0x700) || (0x8ff < (uint32_t)param_1))
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define actor_index_is_npc_like(a0, a1, a2) actor_index_is_npc_like((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
