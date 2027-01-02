/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef5d0 */
#define XI_TYPED
#include "gcLoginZonechangeProcStart_100ef5d0.h"
#include "PolSysComAllRepeat_100f10f0.h"

void gcLoginZonechangeProcStart(uint32_t *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t iVar1;
    iVar1 = (uint32_t)(XI_AT(-4) PolSysComAllRepeat(0u, ((void *)(*out_ecx)), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (struct o_100f10f0_8 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (iVar1 == 0)
    {
        *param_1 = (uint32_t)((uint32_t)((*param_1) + 1));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginZonechangeProcStart(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) gcLoginZonechangeProcStart((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
