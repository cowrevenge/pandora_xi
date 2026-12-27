/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139a20 */
#define XI_TYPED
#include "menu_money_wraps_SetItem_10139a20.h"

/* not converted yet: CTkHandOver_SetItem */
#ifdef XI_JUDGE32
#include "CTkHandOver_SetItem_10139e30.h"
#define CTkHandOver_SetItem(a0, a1, a2, a3, a4) (CTkHandOver_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4))
#else
extern void CTkHandOver_SetItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t menu_money_wraps_SetItem(uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    if (((int32_t)arg) < 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return arg;
    }
    struct o_10139a20_v3 *self = g_105781f0;
    *out_eax = (CTkHandOver_SetItem((uintptr_t)self, 0u, 0xffffu, arg, 0u), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_money_wraps_SetItem(a0, a1, a2, a3, a4, a5) menu_money_wraps_SetItem((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
