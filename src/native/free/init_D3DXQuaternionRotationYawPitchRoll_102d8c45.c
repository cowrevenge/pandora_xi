/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8c45 */
#define XI_TYPED
#include "init_D3DXQuaternionRotationYawPitchRoll_102d8c45.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXQuaternionRotationYawPitchRoll(void *self, uint32_t arg1, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    double d6;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) D3DXCpuOptimizations(0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = (double)((float)((double)arg_0x10));
    d5 = (double)((float)((double)arg_0xc));
    d6 = (double)((float)((double)arg_0x8));
    XI_CALL_AT(0, (uintptr_t)(*(&g_103cc410.a_4[24])), 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)cow_f2bits(d6), (uintptr_t)cow_f2bits(d5), (uintptr_t)cow_f2bits(d4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXQuaternionRotationYawPitchRoll(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) init_D3DXQuaternionRotationYawPitchRoll((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
