/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2bc0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_wraps_incrementPage_101a2bc0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

void YkWndMacroButtonEdit_wraps_incrementPage(struct o_101a2bc0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    ((XI_AT(-16) FsMacroContainer_incrementPage((struct o_101a2660_0 *)param_1, 0, (uintptr_t)(&g_1034f7b0), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    param_1->f_235d = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_wraps_incrementPage(a0, a1, a2, a3) (XI_SP(a2) YkWndMacroButtonEdit_wraps_incrementPage((struct o_101a2bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
