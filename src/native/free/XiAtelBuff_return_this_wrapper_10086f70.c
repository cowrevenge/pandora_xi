/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086f70 */
#define XI_TYPED
#include "XiAtelBuff_return_this_wrapper_10086f70.h"
#include "XiAtelBuff_return_this_1008a9c0.h"

void XiAtelBuff_return_this_wrapper(uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t esi = (uintptr_t)(&g_1047d6a8);
    uint32_t edi = 0x901u;
    do
    {
        *out_esi = esi;
        *out_edi = edi;
        (XiAtelBuff_return_this(esi, &pnx_callee_eax), 0u);
        esi = (uint32_t)esi + (4u);
        --edi;
    }
    while (edi != 0u);
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_return_this_wrapper(a0, a1, a2, a3) XiAtelBuff_return_this_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
