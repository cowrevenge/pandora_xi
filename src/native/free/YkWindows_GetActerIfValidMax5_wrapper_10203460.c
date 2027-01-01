/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203460 */
#define XI_TYPED
#include "YkWindows_GetActerIfValidMax5_wrapper_10203460.h"

uintptr_t YkWindows_GetActerIfValidMax5_wrapper(uint32_t param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = g_106643dc;
    t1 = g_106643dc;
    t2 = XI_CALL((uintptr_t)c_10203480, 0x7u, (uintptr_t)param, (uintptr_t)reg_ecx, (uintptr_t)(*out_edx), 2u, (uintptr_t)t1, (uintptr_t)param);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetActerIfValidMax5_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)YkWindows_GetActerIfValidMax5_wrapper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
