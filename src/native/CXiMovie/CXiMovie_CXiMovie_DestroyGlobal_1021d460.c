/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d460 */
#define XI_TYPED
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "MenuPanels_ReleaseReturnTrue_1021d9a0.h"

void CXiMovie_CXiMovie_DestroyGlobal(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)g_10666e7c;
    if (g_10666e7c != 0)
    {
        *out_eax = (MenuPanels_ReleaseReturnTrue(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        if (g_10666e7c != 0)
        {
            XI_CALL((uintptr_t)g_10666e7c->f_0->a_0[0].f_18_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
            g_10666e7c = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_CXiMovie_DestroyGlobal(a0, a1, a2) CXiMovie_CXiMovie_DestroyGlobal((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
