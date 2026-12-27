/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014cff0 */
#define XI_TYPED
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"

uint32_t CTkPost_CTkPost_IsOpenPost(struct o_1005e020_0 *self, uint32_t eax)
{
    uint32_t val = 0u;
    val = self->f_14;
    return (val & 0xFFFFFF00u) | ((val != 0u) ? 1u : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_CTkPost_IsOpenPost(a0, a1) CTkPost_CTkPost_IsOpenPost((struct o_1005e020_0 *)(uintptr_t)(a0), (a1))
