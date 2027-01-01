/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092760 */
#define XI_TYPED
#include "XiAtelBuff_fn_10092760_10092760.h"
#include "XiAtelBuff_fn_10092780_10092780.h"

uint32_t XiAtelBuff_fn_10092760(void *self, struct o_10092760_1 *in_edi, uintptr_t in_esi, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    *out_edi = (uintptr_t)self;
    *out_esi = 0u;
    for (; ; )
    {
        *out_eax = (XI_AT(-16) XiAtelBuff_fn_10092780((struct o_10092780_0 *)*out_edi, *out_esi));
        *out_esi = (uint32_t)((uint32_t)*out_esi + 1u);
        if (((int32_t)*out_esi) >= ((int32_t)10))
        {
            break;
        }
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10092760(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiAtelBuff_fn_10092760((void *)(uintptr_t)(a0), (struct o_10092760_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
