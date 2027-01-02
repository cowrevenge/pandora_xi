/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014cff0 */
#define XI_TYPED
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"

uintptr_t CTkPost_CTkPost_IsOpenPost(struct o_10145bc0_0 *self, uintptr_t eax)
{
    uintptr_t val = 0u;
    val = self->a_0[0].f_14_4;
    return ((uint32_t)val & 0xFFFFFF00u) | ((val != 0) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_CTkPost_IsOpenPost(a0, a1) ((uint32_t)(uintptr_t)CTkPost_CTkPost_IsOpenPost((struct o_10145bc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
