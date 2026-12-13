/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdCameraPrint_10291190.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqrdCameraPrint(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t4 = (sq_debug_printf(0x103bae48u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bae48u), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20));
    *out_ecx = t8;
    *out_edx = t9;
    t11 = (sq_debug_printf(0x103bae34u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    *out_ecx = t12;
    *out_edx = t13;
    t14 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bae34u), cow_dlo(d10), 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24));
    *out_ecx = t15;
    *out_edx = t16;
    t18 = (sq_debug_printf(0x103bae18u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    *out_ecx = t19;
    *out_edx = t20;
    t21 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bae18u), cow_dlo(d17), 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t22 = in_ecx;
    t23 = machine_edx;
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28));
    (sq_debug_printf(0x103badfcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
