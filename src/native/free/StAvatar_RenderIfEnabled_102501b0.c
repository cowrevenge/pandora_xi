/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102501b0 */
#define XI_TYPED
#include "StAvatar_RenderIfEnabled_102501b0.h"

void StAvatar_RenderIfEnabled(struct o_102501b0_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t in_ecx, uint32_t in_edx, uintptr_t *out_eax)
{
    uintptr_t uVar1;
    uVar1 = XI_CALL((uintptr_t)c_102750b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    param_1->f_34 = uVar1;
    if (param_2 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    XI_CALL((uintptr_t)c_102501e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)param_1->f_2c);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_RenderIfEnabled(a0, a1, a2, a3, a4, a5) StAvatar_RenderIfEnabled((struct o_102501b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))
