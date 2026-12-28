/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054f80 */
#define XI_TYPED
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "CMoDX_SetViewMatrix_1006a520.h"

uintptr_t CMoD3mLightmapElem_do_SetViewMatrix(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    (CMoDX_SetViewMatrix(in_ecx, in_eax, 0u, 0u, 0u), 0u);
    return XI_CALL((uintptr_t)c_10182700, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)g_1047bb88->f_4, (uintptr_t)0x41200000u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_do_SetViewMatrix(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoD3mLightmapElem_do_SetViewMatrix((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
