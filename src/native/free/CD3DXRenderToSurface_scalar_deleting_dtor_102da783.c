/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da783 */
#define XI_TYPED
#include "CD3DXRenderToSurface_scalar_deleting_dtor_102da783.h"
#include "CD3DXRenderToSurface_dtor_102e884f.h"
#include "operator_delete_10311bf0.h"

void CD3DXRenderToSurface_scalar_deleting_dtor(struct o_102da783_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CD3DXRenderToSurface_dtor((struct o_102e884f_0 *)param_1, ((struct o_100030c0_v5 **)(*out_eax)), 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_ecx, out_edx), 0u);
    if (((uint32_t)param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CD3DXRenderToSurface_scalar_deleting_dtor((struct o_102da783_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
