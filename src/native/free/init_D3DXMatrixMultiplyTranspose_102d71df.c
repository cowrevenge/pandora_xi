/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d71df */
#define XI_TYPED
#include "init_D3DXMatrixMultiplyTranspose_102d71df.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXMatrixMultiplyTranspose(void *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) D3DXCpuOptimizations(1u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    (void)XI_CALL_AT(0, (uintptr_t)(*(&g_103cc410.f_10)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)t2, (uintptr_t)t3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXMatrixMultiplyTranspose(a0, a1, a2, a3, a4) (XI_SP(a2) init_D3DXMatrixMultiplyTranspose((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
