/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f0d0 */
#define XI_TYPED
#include "CTkLoot_CTkLoot_OpenLoot_inner_step_1013f0d0.h"

void CTkLoot_CTkLoot_OpenLoot_inner_step(struct x_CTkLoot *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx)
{
    struct o_1013f0d0_v0 *ecx;
    if (self->f_164 == 0)
    {
        goto L_1013f0e6;
    }
    ecx = self->f_164;
    if (ecx->f_8 != 0)
    {
        goto L_1013f0e6;
    }
    *out_eax = XI_CALL((uintptr_t)ecx->f_0->f_44, 0x17u, (uintptr_t)ecx->f_0, (uintptr_t)ecx, (uintptr_t)in_edx, 0u);
    return;
L_1013f0e6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_CTkLoot_OpenLoot_inner_step(a0, a1, a2, a3) CTkLoot_CTkLoot_OpenLoot_inner_step((struct x_CTkLoot *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
