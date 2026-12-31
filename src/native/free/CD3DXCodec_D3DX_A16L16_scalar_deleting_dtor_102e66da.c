/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e66da */
#define XI_TYPED
#include "CD3DXCodec_D3DX_A16L16_scalar_deleting_dtor_102e66da.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

void CD3DXCodec_D3DX_A16L16_scalar_deleting_dtor(struct o_102e54fa_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XI_AT(0) CD3DXCodec_dtor((struct o_102e1799_0 *)param_1, (*out_eax), &pnx_callee_edx));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_D3DX_A16L16_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CD3DXCodec_D3DX_A16L16_scalar_deleting_dtor((struct o_102e54fa_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
