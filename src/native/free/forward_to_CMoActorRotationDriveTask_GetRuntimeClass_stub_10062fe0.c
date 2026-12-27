/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062fe0 */
#define XI_TYPED
#include "forward_to_CMoActorRotationDriveTask_GetRuntimeClass_stub_10062fe0.h"

uintptr_t forward_to_CMoActorRotationDriveTask_GetRuntimeClass_stub(uintptr_t a, uint32_t eax, uint32_t ecx, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_ecx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    uint32_t r = 0u;
    uint32_t b = 0x34u;
    r = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)((uint32_t)a - b))))));
    *out_cf = (uint32_t)((uint32_t)((uint32_t)a < b));
    *out_of = (uint32_t)((uint32_t)(((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u));
    *out_af = (uint32_t)((uint32_t)(((((uint32_t)a ^ b) ^ r) >> 4) & 1u));
    *out_zf = r == 0;
    *out_sf = (r >> 31) & 1u;
    uint32_t p = r ^ (r >> 4);
    p ^= p >> 2;
    p ^= p >> 1;
    *out_pf = (~p) & 1u;
    *out_ecx = r;
    return (uintptr_t)(&g_1032b7ec);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_CMoActorRotationDriveTask_GetRuntimeClass_stub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)forward_to_CMoActorRotationDriveTask_GetRuntimeClass_stub((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
