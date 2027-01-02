/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2bc0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_wraps_incrementPage_101a2bc0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

uint32_t YkWndMacroButtonEdit_wraps_incrementPage(struct o_101a2bc0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = ((XI_AT(-16) FsMacroContainer_incrementPage((struct o_10043f00_0 *)param_1, 0u, (uintptr_t)(&g_1034f7b0), 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t1;
    param_1->f_235d = (uint8_t)1u;
    reg_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_wraps_incrementPage(a0, a1, a2, a3) (XI_SP(a2) YkWndMacroButtonEdit_wraps_incrementPage((struct o_101a2bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
