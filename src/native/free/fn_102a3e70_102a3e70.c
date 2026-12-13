/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a3e70_102a3e70.h"
#include "sq_debug_printf_102858b0.h"

void fn_102a3e70(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (sq_debug_printf(0x103b27fcu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    arg_0x4 = (uint32_t)(0x103bd954u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    sq_debug_printf(t2, t2, t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = (sq_debug_printf(0x103b27fcu, ecx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    arg_0x4 = (uint32_t)(0x103bd910u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t6;
    sq_debug_printf(t5, t5, t6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_102a3eca: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(ecx - 1u));
    return;
}
