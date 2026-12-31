/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d7e3e */
#define XI_TYPED
#include "init_D3DXMatrixRotationYawPitchRoll_102d7e3e.h"

/* not converted yet: D3DXCpuOptimizations */
#ifdef XI_JUDGE32
#include "D3DXCpuOptimizations_102e7670.h"
#ifdef XI_STACK
#define D3DXCpuOptimizations(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(D3DXCpuOptimizations)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define D3DXCpuOptimizations(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(D3DXCpuOptimizations)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t D3DXCpuOptimizations(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define D3DXCpuOptimizations(sp, ...) (D3DXCpuOptimizations)(__VA_ARGS__)
#endif
uintptr_t init_D3DXMatrixRotationYawPitchRoll(void *self, uint32_t arg1, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d4;
    double d5;
    double d6;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)D3DXCpuOptimizations(-8, 1u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, 1u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi, 1u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = (double)((float)((double)arg_0x10));
    d5 = (double)((float)((double)arg_0xc));
    d6 = (double)((float)((double)arg_0x8));
    *out_edx = t3;
    t7 = XI_CALL_AT(0, (uintptr_t)(*(&g_103cc410.f_a0)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)arg1, (uintptr_t)((uint32_t)((uint32_t)cow_f2bits(d6))), (uintptr_t)((uint32_t)((uint32_t)cow_f2bits(d5))), (uintptr_t)((uint32_t)((uint32_t)cow_f2bits(d4))));
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}

#undef D3DXCpuOptimizations

/* the judge's shim includes this file and calls it with 32-bit words */
#define init_D3DXMatrixRotationYawPitchRoll(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) init_D3DXMatrixRotationYawPitchRoll((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
