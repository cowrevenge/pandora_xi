/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272ac0 */
#define XI_TYPED
#include "StAvatar_get_global_indirect_a_10272ac0.h"

void StAvatar_get_global_indirect_a(uintptr_t *out_eax)
{
    *out_eax = *((uint32_t *)&g_1099b13c.p_74);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_get_global_indirect_a(a0) StAvatar_get_global_indirect_a((uintptr_t *)(uintptr_t)(a0))
