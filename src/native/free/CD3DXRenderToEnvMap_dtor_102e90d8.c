/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e90d8 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_dtor_102e90d8.h"
#include "CD3DXRenderToEnvMap_OnLostDevice_102e8e95.h"

void CD3DXRenderToEnvMap_dtor(struct o_102da79f_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    struct o_n22812 **eax;
    uintptr_t edx;
    uintptr_t t1;
    self->f_0 = (struct o_100030c0_v5 *)c_103464e0;
    (XI_AT(-12) CD3DXRenderToEnvMap_OnLostDevice((struct o_102e8e95_0 *)self, in_edx, out_edx));
    t1 = (*out_edx);
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        edx = t1;
        XI_CALL_AT(-4, (uintptr_t)(*eax)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*eax), (uintptr_t)0u, 1u, (uintptr_t)eax);
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXRenderToEnvMap_dtor((struct o_102da79f_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
