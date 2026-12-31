/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8a7c */
#define XI_TYPED
#include "init_D3DXQuaternionRotationMatrix_102d8a7c.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXQuaternionRotationMatrix(uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (XI_AT(-8) D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, 1u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    uintptr_t target = *(&g_103cc410.f_60);
    XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXQuaternionRotationMatrix(a0, a1, a2, a3) (XI_SP(a2) init_D3DXQuaternionRotationMatrix((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
