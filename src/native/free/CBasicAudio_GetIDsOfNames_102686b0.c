/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102686b0 */
#define XI_TYPED
#include "CBasicAudio_GetIDsOfNames_102686b0.h"

uintptr_t CBasicAudio_GetIDsOfNames(uint32_t arg0, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg0;
    arg1 = (uintptr_t)(&g_1033eea8);
    arg0 = t1 + 0x10u;
    return XI_CALL((uintptr_t)c_10266cd0, 0x7u, (uintptr_t)eax, (uintptr_t)(t1 + 0x10u), (uintptr_t)edx, 6u, (uintptr_t)arg0, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasicAudio_GetIDsOfNames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)CBasicAudio_GetIDsOfNames((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
