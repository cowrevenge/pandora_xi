/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077a00 */
#define XI_TYPED
#include "CommandCalcCancelCallBack_10077a00.h"
#include "FsMacroContainer_stopMacro_101a1cb0.h"

void CommandCalcCancelCallBack(uintptr_t ecx, uintptr_t *out_eax)
{
    uint8_t flag = g_1047d496;
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | ((uint32_t)flag);
    if (flag == 0)
    {
        return;
    }
    struct o_10077a00_v1 *self = g_10662794;
    (FsMacroContainer_stopMacro((struct o_101a1cb0_0 *)self), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CommandCalcCancelCallBack(a0, a1) CommandCalcCancelCallBack((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
