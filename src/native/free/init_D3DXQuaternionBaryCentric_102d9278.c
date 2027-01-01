/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9278 */
#define XI_TYPED
#include "init_D3DXQuaternionBaryCentric_102d9278.h"
#include "D3DXCpuOptimizations_102e7670.h"

uintptr_t init_D3DXQuaternionBaryCentric(void *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, float arg_0x14, float arg_0x18, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d4;
    double d5;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t6;
    uint32_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) D3DXCpuOptimizations(0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = (double)((float)((double)arg_0x18));
    d5 = (double)((float)((double)arg_0x14));
    *out_edx = t3;
    t6 = XI_CALL_AT(-4, (uintptr_t)(*(&g_103cc410.a_4[35])), 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)cow_f2bits(d5), (uintptr_t)cow_f2bits(d4));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXQuaternionBaryCentric(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) init_D3DXQuaternionBaryCentric((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
