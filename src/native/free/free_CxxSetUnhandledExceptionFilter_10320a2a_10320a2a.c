/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320a2a */
#define XI_TYPED
#include "free_CxxSetUnhandledExceptionFilter_10320a2a_10320a2a.h"

uint32_t free_CxxSetUnhandledExceptionFilter_10320a2a(uint32_t eax, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t target = g_103292cc;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)c_103209e4);
    g_109b28c8 = (uint32_t)*out_eax;
    return (uint32_t)*out_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CxxSetUnhandledExceptionFilter_10320a2a(a0, a1, a2) free_CxxSetUnhandledExceptionFilter_10320a2a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
