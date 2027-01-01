/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039410 */
#define XI_TYPED
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "config_get_value_10193850.h"

uintptr_t Actor_SelectNearestLights_shared_step(struct o_10039410_0 *self, struct o_10004ed0_0 *arg1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xc8u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t1;
    if (eax != 0)
    {
        goto L_10039432;
    }
    arg1->f_0 = 0u;
    reg_esi = in_esi;
    return (uintptr_t)arg1;
L_10039432:;
    t2 = self->f_4;
    arg1->f_0 = t2;
    reg_esi = in_esi;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_SelectNearestLights_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Actor_SelectNearestLights_shared_step((struct o_10039410_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
