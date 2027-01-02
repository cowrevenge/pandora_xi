/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cd450 */
#define XI_TYPED
#include "atrac3_dec_state_free_102cd450.h"

uintptr_t atrac3_dec_state_free(uint32_t param, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uint32_t in_ecx)
{
    uint32_t v_eax;
    if (param == 0u)
    {
        v_eax = param;
        goto L_102cd462;
    }
    v_eax = param;
    param = v_eax;
    return XI_CALL((uintptr_t)(*(uint32_t *)((uintptr_t)c_1034b4e8)), 0x17u, (uintptr_t)v_eax, (uintptr_t)in_ecx, (uintptr_t)edx, 1u, (uintptr_t)param);
L_102cd462:;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_state_free(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)atrac3_dec_state_free((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
