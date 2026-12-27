/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203460 */
#define XI_TYPED
#include "YkWindows_GetActerIfValidMax5_wrapper_10203460.h"

uint32_t YkWindows_GetActerIfValidMax5_wrapper(uint32_t param, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax = param;
    uint32_t edx = g_106643dc;
    *out_eax = eax;
    *out_edx = edx;
    (void)XI_CALL((uintptr_t)c_10203480, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)edx, (uintptr_t)eax);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetActerIfValidMax5_wrapper(a0, a1, a2) YkWindows_GetActerIfValidMax5_wrapper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
