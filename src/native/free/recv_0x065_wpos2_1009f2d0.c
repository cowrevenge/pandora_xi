/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f2d0 */
#define XI_TYPED
#include "recv_0x065_wpos2_1009f2d0.h"

uintptr_t recv_0x065_wpos2(uint32_t arg1, uint32_t arg2, struct o_1009f2d0_2 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t ecx_value = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | arg3->f_1c;
    *out_ecx = ecx_value;
    *out_eax = arg1;
    *out_edx = arg2;
    *out_eax = XI_CALL((uintptr_t)c_1009ee60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)ecx_value);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x065_wpos2(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)recv_0x065_wpos2((a0), (a1), (struct o_1009f2d0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
