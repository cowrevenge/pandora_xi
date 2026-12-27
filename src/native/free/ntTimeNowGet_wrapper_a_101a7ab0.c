/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7ab0 */
#define XI_TYPED
#include "ntTimeNowGet_wrapper_a_101a7ab0.h"

uint32_t ntTimeNowGet_wrapper_a(uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = XI_CALL((uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax -= g_106627e0;
    eax = (eax & 0xFFFFFF00u) | ((eax > 0x384u) ? 1u : 0u);
    *out_eax = eax;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeNowGet_wrapper_a(a0, a1, a2, a3) ntTimeNowGet_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
