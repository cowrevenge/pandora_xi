/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdCameraPrint_10291190.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqrdCameraPrint(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d17;
    double d24;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = sq_debug_printf(0x103bae48u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20));
    *out_ecx = t8;
    *out_edx = t9;
    t11 = sq_debug_printf(0x103bae34u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    t14 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24));
    *out_ecx = t15;
    *out_edx = t16;
    t18 = sq_debug_printf(0x103bae18u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    t21 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, in_eax, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28));
    sq_debug_printf(0x103badfcu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
