/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a3e70_102a3e70.h"
#include "sq_debug_printf_102858b0.h"

void fn_102a3e70(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
        goto L_102a3e9f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (44));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = (uint32_t)(0x103bd954u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t3;
    sq_debug_printf(t2, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_102a3e9f: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
        goto L_102a3eca;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    arg_0x4 = (uint32_t)(0x103bd910u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t6;
    sq_debug_printf(t5, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_102a3eca: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(ecx - 1u));
    return;
}
