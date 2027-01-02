/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e15c0 */
#define XI_TYPED
#include "YkWndCombine_fn_101e15c0_101e15c0.h"

uint32_t YkWndCombine_fn_101e15c0(struct o_101e15c0_0 *self, uintptr_t ecx, uintptr_t esi, uintptr_t in_esi, uintptr_t saved_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL_AT(-4, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t1;
    *out_esi = esi;
    return (((uint32_t)eax - (uint32_t)self->f_74) & 0xffffff00u) | (((uint32_t)eax - (uint32_t)self->f_74) <= 0x16u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_fn_101e15c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndCombine_fn_101e15c0((struct o_101e15c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
