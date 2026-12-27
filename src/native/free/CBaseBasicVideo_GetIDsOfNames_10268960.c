/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268960 */
#define XI_TYPED
#include "CBaseBasicVideo_GetIDsOfNames_10268960.h"

uintptr_t CBaseBasicVideo_GetIDsOfNames(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    (void)a1;
    uint32_t new_a0 = a0 + 0x10u;
    uintptr_t new_a1 = (uintptr_t)(&g_1033ee88);
    uintptr_t result = XI_CALL_AT(0, (uintptr_t)c_10266cd0, 0x2u, (uintptr_t)0u, (uintptr_t)new_a0, (uintptr_t)0u, 6u, (uintptr_t)new_a0, (uintptr_t)new_a1, (uintptr_t)a2, (uintptr_t)a3, (uintptr_t)a4, (uintptr_t)a5);
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseBasicVideo_GetIDsOfNames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) CBaseBasicVideo_GetIDsOfNames((a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11))))
