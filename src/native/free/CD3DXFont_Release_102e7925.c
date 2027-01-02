/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7925 */
#define XI_TYPED
#include "CD3DXFont_Release_102e7925.h"
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"

uint32_t CD3DXFont_Release(struct o_102e7925_0 *self, uint32_t eax, uint32_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->p_4);
    uint32_t old = ((struct o_100013c0_t3 *)addr)->f_0;
    uint32_t neu = old - 1u;
    ((struct o_100013c0_t3 *)addr)->f_0 = neu;
    if (neu != 0u)
    {
        return neu;
    }
    *out_ecx = (uintptr_t)self;
    *out_eax = 0u;
    (XI_AT(-8) CD3DXFont_scalar_deleting_dtor((struct o_102da74b_0 *)self, 1u, 0u, 0u, 0u, 1u, &pnx_callee_ecx, &pnx_callee_esi));
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_Release(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXFont_Release((struct o_102e7925_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
