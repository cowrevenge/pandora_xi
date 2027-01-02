/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1cc0 */
#define XI_TYPED
#include "YkWndItemSubB_on_key_cancel_close_101f1cc0.h"
#include "YkWndItem_Close_101f2600.h"

uintptr_t YkWndItemSubB_on_key_cancel_close(uint32_t param, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if (((uint16_t)param) == 6u)
    {
        uintptr_t ecx = g_10663740;
        *out_eax = (XI_AT(-4) YkWndItem_Close((struct o_1000f790_v123 *)ecx, 0u, 0u, 0u, 0u, out_edx));
    }
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubB_on_key_cancel_close(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndItemSubB_on_key_cancel_close((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
