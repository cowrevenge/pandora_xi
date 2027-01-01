/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257e00 */
#define XI_TYPED
#include "DmsgText_GetCell_wrapper_10257e00.h"
#include "DmsgText_GetCell_102578d0.h"

uintptr_t DmsgText_GetCell_wrapper(struct o_10076ff0_v2238 *p1, uintptr_t p2, uintptr_t p3, uintptr_t in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = DmsgText_GetCell(0u, p1, p2, p3, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetCell_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_GetCell_wrapper((struct o_10076ff0_v2238 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
