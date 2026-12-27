/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f55e4 */
#define XI_TYPED
#include "CD3DXBufferA16_scalar_deleting_dtor_102f55e4.h"
#include "CD3DXBufferA16_dtor_102f55c9.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXBufferA16_scalar_deleting_dtor(struct o_102f55c9_0 *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t result = 0u;
    *out_esi = (uintptr_t)self;
    l_4 = entry_esi;
    ((XI_AT(-8) CD3DXBufferA16_dtor(self, (uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_edx)), pnx_callee_eax);
    if ((flag & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = (uintptr_t)self;
    }
    result = (uintptr_t)self;
    *out_esi = entry_esi;
    return result;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CD3DXBufferA16_scalar_deleting_dtor((struct o_102f55c9_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
