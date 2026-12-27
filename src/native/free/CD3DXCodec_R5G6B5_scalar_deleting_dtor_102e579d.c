/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e579d */
#define XI_TYPED
#include "CD3DXCodec_R5G6B5_scalar_deleting_dtor_102e579d.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXCodec_R5G6B5_scalar_deleting_dtor(uintptr_t self, uint32_t eax, uint32_t ecx, uint32_t esi, uintptr_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    arg_0x4 = self;
    XI_CALL_AT(-4, (uintptr_t)c_102e57b9, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if (((uint32_t)arg_0x4 & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete(self, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = self;
    }
    return self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_R5G6B5_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CD3DXCodec_R5G6B5_scalar_deleting_dtor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
