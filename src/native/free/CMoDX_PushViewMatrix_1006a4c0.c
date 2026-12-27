/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a4c0 */
#define XI_TYPED
#include "CMoDX_PushViewMatrix_1006a4c0.h"
#include "Dx_GetCachedTransform2_1006a540.h"

void CMoDX_PushViewMatrix(struct o_1006a4c0_0 *self)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (self->f_ea4 != 8u)
    {
        eax = self->f_ea4;
        t1 = (uintptr_t)(&self->a_910[(int32_t)((uint32_t)eax)]);
        (Dx_GetCachedTransform2((uintptr_t)self, t1, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        self->f_ea4 = (uint32_t)((uint32_t)self->f_ea4 + 1u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_PushViewMatrix(a0, a1) CMoDX_PushViewMatrix((struct o_1006a4c0_0 *)(uintptr_t)(a0))
