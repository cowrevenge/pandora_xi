/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef610 */
#define XI_TYPED
#include "gcLoginZonechangeProcEnd_100ef610.h"
#include "gcZoneEnd_100f9db0.h"

void gcLoginZonechangeProcEnd(uint32_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-4) gcZoneEnd((*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *param_1 = (uint32_t)((uint32_t)((*param_1) + 1));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginZonechangeProcEnd(a0, a1, a2, a3, a4) (XI_SP(a1) gcLoginZonechangeProcEnd((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
