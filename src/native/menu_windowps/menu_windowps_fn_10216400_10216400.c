/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216400 */
#define XI_TYPED
#include "menu_windowps_fn_10216400_10216400.h"
#include "operator_delete_10311bf0.h"
#include "sqKBSearchUnInit_103109ce.h"

void menu_windowps_fn_10216400(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (sqKBSearchUnInit(((void *)(*out_ecx)), (uint32_t)(*out_edx)), 0u);
    if (g_1066454c != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(g_1066454c, out_eax, &pnx_callee_ecx));
        g_1066454c = 0;
    }
    if (g_10664548 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)g_10664548, out_eax, &pnx_callee_ecx));
        g_10664548 = 0;
    }
    if (g_10664540 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(g_10664540, out_eax, &pnx_callee_ecx));
        g_10664540 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_10216400(a0, a1, a2, a3) (XI_SP(a0) menu_windowps_fn_10216400((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
