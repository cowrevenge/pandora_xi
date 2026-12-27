/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae360 */
#define XI_TYPED
#include "XiEvent_GetGlobalDword_wrapper_100ae360.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "operator_delete_10311bf0.h"

void XiEvent_GetGlobalDword_wrapper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (uint32_t)XiEvent_GetGlobalDword();
    if (iVar1 != 2)
    {
        (XI_AT(-8) operator_delete((uintptr_t)g_10489908, &pnx_callee_eax, &pnx_callee_ecx));
    }
    g_10489908 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetGlobalDword_wrapper(a0, a1, a2, a3) (XI_SP(a1) XiEvent_GetGlobalDword_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
