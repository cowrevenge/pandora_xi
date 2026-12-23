/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMixerMotionEntrySize_10295670.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoMixerMotionEntrySize(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44))) + (28)) >= 1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
        goto L_102956a1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    sq_debug_printf(0x103bb854u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_102956a1: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (32))) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
    arg_0x4 = (uint32_t)(t4);
    pnx_esp = pnx_sp0_src - 0x8u;
    return (chnBlendBuild_forward_helper(XI_CAST(unsigned char *, in_edx), t5, pnx_esp, arg_0x4), *out_eax);
    return eax;
}
