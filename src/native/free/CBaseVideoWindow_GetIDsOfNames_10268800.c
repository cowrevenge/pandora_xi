/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268800 */
#define XI_TYPED
#include "CBaseVideoWindow_GetIDsOfNames_10268800.h"

uintptr_t CBaseVideoWindow_GetIDsOfNames(uint32_t p1, uintptr_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    t1 = p1;
    p2 = (uintptr_t)(&g_1033ee98);
    p1 = t1 + 0x10u;
    return XI_CALL_AT(0, (uintptr_t)c_10266cd0, 0x7u, (uintptr_t)eax, (uintptr_t)(t1 + 0x10u), (uintptr_t)edx, 6u, (uintptr_t)p1, (uintptr_t)p2, (uintptr_t)p3, (uintptr_t)p4, (uintptr_t)p5, (uintptr_t)p6);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoWindow_GetIDsOfNames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseVideoWindow_GetIDsOfNames((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
