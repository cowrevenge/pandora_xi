/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e57da */
#define XI_TYPED
#include "CD3DXCodec_X1R5G5B5_scalar_deleting_dtor_102e57da.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXCodec_X1R5G5B5_scalar_deleting_dtor(struct o_102e54fa_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_edx, uint32_t saved_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-4) CD3DXCodec_dtor((struct o_102e1799_0 *)self, 0u, out_edx)), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        (XI_AT(-8) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = (uintptr_t)self;
    }
    *out_esi = saved_esi;
    if ((((uint32_t)(*out_edx)) == saved_edx) && (((uint32_t)(*out_edx)) == 0u))
    {
        *out_edx = saved_edx;
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_X1R5G5B5_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CD3DXCodec_X1R5G5B5_scalar_deleting_dtor((struct o_102e54fa_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
