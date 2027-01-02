/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da74b */
#define XI_TYPED
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"
#include "CD3DXFont_dtor_102e7750.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXFont_scalar_deleting_dtor(struct o_102da74b_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t saved_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)self;
    ((XI_AT(-8) CD3DXFont_dtor(0u, (struct o_102e7750_1 *)self, in_eax, in_edx, in_esi, (struct o_102e7750_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    if ((arg_0x4 & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = (uintptr_t)self;
    }
    *out_esi = saved_esi;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CD3DXFont_scalar_deleting_dtor((struct o_102da74b_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
