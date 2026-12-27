/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef610 */
#define XI_TYPED
#include "gcLoginZonechangeProcEnd_100ef610.h"

/* not converted yet: gcZoneEnd */
#ifdef XI_JUDGE32
#include "gcZoneEnd_100f9db0.h"
#define gcZoneEnd(a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcZoneEnd)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t gcZoneEnd(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void gcLoginZonechangeProcEnd(uint32_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    gcZoneEnd((uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *param_1 = (uint32_t)((uint32_t)((*param_1) + 1));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginZonechangeProcEnd(a0, a1, a2, a3, a4) gcLoginZonechangeProcEnd((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
