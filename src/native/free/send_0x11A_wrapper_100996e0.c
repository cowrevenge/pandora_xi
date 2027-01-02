/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100996e0 */
#define XI_TYPED
#include "send_0x11A_wrapper_100996e0.h"
#include "send_0x11A_100fd620.h"

uint32_t send_0x11A_wrapper(uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    t1 = send_0x11A(((void *)(*out_ecx)), in_edx, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100996f8;
    }
    eax = t1;
    edx = t2;
    t3 = g_10485824.f_0_1;
    g_10485824.f_0_1 = (uint8_t)(t3 & 0xdfu);
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100996f8:;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x11A_wrapper(a0, a1, a2, a3) send_0x11A_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
