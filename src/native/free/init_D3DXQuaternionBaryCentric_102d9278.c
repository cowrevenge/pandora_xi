/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9278.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionBaryCentric_102d9278.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXQuaternionBaryCentric(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x14, float arg_0x18, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = D3DXCpuOptimizations(1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = (double)(float)(double)arg_0x18;
    d5 = (double)(float)(double)arg_0x14;
    *out_edx = t3;
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc4a0u))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(cow_f2bits(d5)), (uint32_t)(uintptr_t)(cow_f2bits(d4)));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}
