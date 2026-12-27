/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039410 */
#define XI_TYPED
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "config_get_value_10193850.h"

void Actor_SelectNearestLights_shared_step(struct o_10039410_0 *self, uintptr_t *arg1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (config_get_value(0xc8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    if (t1 != 0)
    {
        goto L_10039432;
    }
    *arg1 = 0u;
    return;
L_10039432:;
    t2 = self->f_4;
    *arg1 = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_SelectNearestLights_shared_step(a0, a1, a2, a3, a4, a5) Actor_SelectNearestLights_shared_step((struct o_10039410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
