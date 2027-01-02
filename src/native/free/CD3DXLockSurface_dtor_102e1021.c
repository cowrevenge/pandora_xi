/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1021 */
#define XI_TYPED
#include "CD3DXLockSurface_dtor_102e1021.h"
#include "CD3DXLockSurface_Unlock_102e0f9c.h"

uint32_t CD3DXLockSurface_dtor(struct o_102e1021_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t result;
    result = (XI_AT(-4) CD3DXLockSurface_Unlock(0u, (struct o_102e0f9c_1 *)self, (struct o_102d320f_v732 **)in_eax, in_ebx, in_edi, in_esi, in_ebx, (struct o_102e0f9c_1 *)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockSurface_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CD3DXLockSurface_dtor((struct o_102e1021_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
