/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d7d49 */
#define XI_TYPED
#include "init_D3DXMatrixRotationQuaternion_102d7d49.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXMatrixRotationQuaternion(void)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (void)0;
    (XI_AT(-8) D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    XI_CALL_AT(0, (uintptr_t)(*(&g_103cc410.f_98)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXMatrixRotationQuaternion(a0) (XI_SP(a0) init_D3DXMatrixRotationQuaternion())
