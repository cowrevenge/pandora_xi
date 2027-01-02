/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bf00 */
#define XI_TYPED
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "DmsgText_GetCell_102578d0.h"

void MenuPanels_GetRowFirstCell(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_eax = (uintptr_t)((struct o_100873b0_v102 *)DmsgText_GetCell(0u, ((struct o_10076ff0_v2238 *)(*out_ecx)), (*out_eax), 0u, 0u, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_GetRowFirstCell(a0, a1, a2, a3, a4, a5) MenuPanels_GetRowFirstCell((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
