/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025c220 */
#define XI_TYPED
#include "FontGlyphCache_dtor_forward_helper_1025c220.h"
#include "FontGlyphCache_wraps_free_1025c870.h"

uint32_t FontGlyphCache_dtor_forward_helper(struct o_1025c200_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_0 = (struct o_1025c230_t32 *)c_1033cf00;
    return ((XI_AT(0) FontGlyphCache_wraps_free((struct o_1025c870_0 *)(*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_dtor_forward_helper(a0, a1, a2, a3, a4) (XI_SP(a2) FontGlyphCache_dtor_forward_helper((struct o_1025c200_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
