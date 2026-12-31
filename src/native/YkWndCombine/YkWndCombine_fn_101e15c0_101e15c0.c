/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e15c0 */
#define XI_TYPED
#include "YkWndCombine_fn_101e15c0_101e15c0.h"

uint32_t YkWndCombine_fn_101e15c0(struct o_101e15c0_0 *self, uintptr_t ecx, uint32_t esi, uint32_t in_esi, uint32_t saved_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    arg_0x4 = saved_esi;
    *out_esi = (uintptr_t)self;
    *out_ecx = (uintptr_t)self;
    *out_eax = XI_CALL_AT(-4, (uintptr_t)c_100dc130, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    uint32_t edx = ((struct o_101e15c0_0 *)(*out_esi))->f_74;
    *out_esi = arg_0x4;
    uint32_t eax = (uint32_t)(*out_eax) - edx;
    uint32_t low = (eax <= 0x16u) ? 1u : 0u;
    return (eax & 0xFFFFFF00u) | low;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_fn_101e15c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndCombine_fn_101e15c0((struct o_101e15c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
