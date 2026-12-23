/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneAddShadowLight_1028f370.h"
#include "sq_debug_printf_102858b0.h"

void sqsnSceneAddShadowLight(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 0x44u)) < 8)
    {
        eax = (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 0x44u));
        goto L_1028f3c4;
    }
    eax = (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (arg2 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)arg2 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) + 0x28u)) + 0x44u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)((int32_t)arg2 >> 0x10u) * 0xbu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    sq_debug_printf(0x103ba984u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_1028f3c4: ;
    xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u + 0x48u), (uint32_t)(arg3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (68)) + 1u;
    xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(t4));
    return;
}
