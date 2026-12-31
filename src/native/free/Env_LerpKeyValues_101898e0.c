/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101898e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_LerpKeyValues_101898e0.h"
#include "Env_LerpFloat_10189810.h"
#include "env_color_lerp_10189750.h"

void Env_LerpKeyValues(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ebx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (env_color_lerp((uint32_t)(uintptr_t)(self), arg1, arg2, arg3, arg2, arg3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = arg2;
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, 0x10189750u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)), (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx));
    *out_ebx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x10189750u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)), (uint32_t)(uintptr_t)(arg1 + 8u), (uint32_t)(uintptr_t)(arg2 + 8u), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)), (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    *out_ebx = arg2;
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, 0x10189750u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0xcu)), (uint32_t)(uintptr_t)(arg1 + 0xcu), (uint32_t)(uintptr_t)(arg2 + 0xcu), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)), (uint32_t)(uintptr_t)(arg1 + 8u), (uint32_t)(uintptr_t)(arg2 + 8u), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 4u)), (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(arg2 + 4u), (uint32_t)(uintptr_t)(arg3));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    pnx_esp = pnx_sp0_src - 0x20u;
    (Env_LerpFloat((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x10u), t2, t1, arg3), 0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
    pnx_esp = pnx_sp0_src - 0x10u;
    (Env_LerpFloat((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14u), t4, t3, arg3), 0u);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    pnx_esp = pnx_sp0_src - 0x20u;
    (Env_LerpFloat((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x18u), t7, t6, arg3), 0u);
    *out_ebx = in_ebx;
    return;
}
