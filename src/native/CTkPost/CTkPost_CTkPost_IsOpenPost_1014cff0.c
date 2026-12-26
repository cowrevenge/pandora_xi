/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014cff0 */
#define XI_TYPED
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"

uint32_t CTkPost_CTkPost_IsOpenPost(struct x_CTkPost *self, uint32_t eax)
{
    uint32_t val = 0u;
    val = self->m_PostPhase;
    return (val & 0xFFFFFF00u) | ((val != 0u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_CTkPost_IsOpenPost(a0, a1) CTkPost_CTkPost_IsOpenPost((struct x_CTkPost *)(uintptr_t)(a0), (a1))
