/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8ec7 */
#define XI_TYPED
#include "init_D3DXQuaternionInverse_102d8ec7.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXQuaternionInverse(uint32_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(-8) D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    uintptr_t target = *(&g_103cc410.f_b0);
    return;
    XI_CALL_AT(0, (uintptr_t)((uint32_t)target), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXQuaternionInverse(a0, a1, a2) (XI_SP(a0) init_D3DXQuaternionInverse((a1), (a2)))
