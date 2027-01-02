/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da767 */
#define XI_TYPED
#include "CD3DXSprite_scalar_deleting_dtor_102da767.h"
#include "CD3DXSprite_dtor_102e7958.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXSprite_scalar_deleting_dtor(struct o_102da767_0 *self, uint32_t stack_arg, uintptr_t eax, uintptr_t ecx, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uintptr_t)self;
    l_4.f_0 = saved_esi;
    ((XI_AT(-8) CD3DXSprite_dtor((struct o_102e7958_0 *)self, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    if ((stack_arg & 1u) != 0u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
        *out_ecx = (uintptr_t)self;
    }
    *out_esi = saved_esi;
    return (uintptr_t)self;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CD3DXSprite_scalar_deleting_dtor((struct o_102da767_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
