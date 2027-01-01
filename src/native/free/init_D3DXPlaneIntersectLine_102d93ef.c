/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d93ef */
#define XI_TYPED
#include "init_D3DXPlaneIntersectLine_102d93ef.h"
#include "D3DXCpuOptimizations_102e7670.h"

uintptr_t init_D3DXPlaneIntersectLine(void *self, uint32_t eax, uint32_t edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (void)self;
    *out_eax = (XI_AT(-8) D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, 1u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    uintptr_t target = *(&g_103cc410.a_4[21]);
    *out_eax = XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, (uintptr_t)arg_0xc, (uintptr_t)arg_0x10);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXPlaneIntersectLine(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) init_D3DXPlaneIntersectLine((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8))))
