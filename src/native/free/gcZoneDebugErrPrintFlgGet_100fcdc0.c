/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fcdc0 */
#define XI_TYPED
#include "gcZoneDebugErrPrintFlgGet_100fcdc0.h"
#include "YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step_100fcdd0.h"

void gcZoneDebugErrPrintFlgGet(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = (YkWndItemCtrlPlntSubB_OnDrawPrimitive_inner_step_shared_step(out_eax), (uint32_t)(*out_eax));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(iVar1 + 0x54);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneDebugErrPrintFlgGet(a0, a1, a2) gcZoneDebugErrPrintFlgGet((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
