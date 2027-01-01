/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100964a0 */
#define XI_TYPED
#include "battle_message_dispatch_by_kind_100964a0.h"

uintptr_t battle_message_dispatch_by_kind(uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (g_1032d600[(int32_t)arg1] == 0u)
    {
        goto L_100964bf;
    }
    eax = g_1032d600[(int32_t)arg1];
    if (((int32_t)arg1) >= 11)
    {
        goto L_100964bf;
    }
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)arg2);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_100964bf:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define battle_message_dispatch_by_kind(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) battle_message_dispatch_by_kind((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
