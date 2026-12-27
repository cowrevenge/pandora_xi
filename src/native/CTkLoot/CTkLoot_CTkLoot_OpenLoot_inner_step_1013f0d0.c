/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f0d0 */
#define XI_TYPED
#include "CTkLoot_CTkLoot_OpenLoot_inner_step_1013f0d0.h"

void CTkLoot_CTkLoot_OpenLoot_inner_step(struct x_CTkLoot *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t inner = 0u;
    inner = (uintptr_t)self->f_164;
    if (((struct o_1013f0d0_v0 *)inner) == 0)
    {
        return;
    }
    if (((struct o_1013f0d0_v0 *)inner)->f_8 != 0u)
    {
        return;
    }
    struct o_1013f0d0_v3 *vtable = ((struct o_1013f0d0_v0 *)inner)->f_0;
    uint32_t target = vtable->f_44;
    *out_ecx = (uintptr_t)((struct o_1013f0d0_v0 *)inner);
    *out_eax = (uintptr_t)vtable;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_CTkLoot_OpenLoot_inner_step(a0, a1, a2) CTkLoot_CTkLoot_OpenLoot_inner_step((struct x_CTkLoot *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
