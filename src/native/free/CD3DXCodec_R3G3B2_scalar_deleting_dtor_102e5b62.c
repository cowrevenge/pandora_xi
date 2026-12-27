/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5b62 */
#define XI_TYPED
#include "CD3DXCodec_R3G3B2_scalar_deleting_dtor_102e5b62.h"
#include "CD3DXCodec_dtor_102e1799.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXCodec_R3G3B2_scalar_deleting_dtor(struct o_102e54fa_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-8) CD3DXCodec_dtor((struct o_102e1799_0 *)self, 0u, out_edx)), 0u);
    if ((arg_0x4 & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = (uintptr_t)self;
    }
    *out_edx = (uint32_t)(*out_edx);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_R3G3B2_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CD3DXCodec_R3G3B2_scalar_deleting_dtor((struct o_102e54fa_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
