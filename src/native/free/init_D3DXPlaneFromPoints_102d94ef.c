/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d94ef */
#define XI_TYPED
#include "init_D3DXPlaneFromPoints_102d94ef.h"
#include "D3DXCpuOptimizations_102e7670.h"

uintptr_t init_D3DXPlaneFromPoints(uint32_t edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(-8) D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    uintptr_t target = *(&g_103cc410.a_4[12]);
    uint32_t a0 = arg_0x4;
    uint32_t a1 = arg_0x8;
    uint32_t a2 = arg_0xc;
    uint32_t a3 = arg_0x10;
    uintptr_t result = XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)a0, (uintptr_t)a1, (uintptr_t)a2, (uintptr_t)a3);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXPlaneFromPoints(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) init_D3DXPlaneFromPoints((a0), (a2), (a3), (a4), (a5))))
