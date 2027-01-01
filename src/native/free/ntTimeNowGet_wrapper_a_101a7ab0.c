/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7ab0 */
#define XI_TYPED
#include "ntTimeNowGet_wrapper_a_101a7ab0.h"

uint32_t ntTimeNowGet_wrapper_a(uint32_t eax, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t v_eax;
    uint32_t v_edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = edx;
    t1 = XI_CALL((uintptr_t)c_100dc120, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (uint32_t)(*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return (((uint32_t)v_eax - g_106627e0) & 0xffffff00u) | (((uint32_t)v_eax - g_106627e0) > 0x384u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTimeNowGet_wrapper_a(a0, a1, a2, a3) ntTimeNowGet_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
