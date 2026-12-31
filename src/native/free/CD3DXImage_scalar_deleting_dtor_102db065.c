/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102db065 */
#define XI_TYPED
#include "CD3DXImage_scalar_deleting_dtor_102db065.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXImage_scalar_deleting_dtor(struct o_102db00c_v14 *self, uint32_t eax, uintptr_t ecx, uintptr_t edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t esi = 0u;
    esi = (uintptr_t)self;
    ((XI_AT(-8) CD3DXImage_dtor((struct o_102db00c_0 *)self, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if ((arg_0x4 & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete(esi, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = esi;
    }
    *out_edx = (*out_edx);
    return esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CD3DXImage_scalar_deleting_dtor((struct o_102db00c_v14 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
