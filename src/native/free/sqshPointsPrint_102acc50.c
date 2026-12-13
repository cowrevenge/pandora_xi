/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshPointsPrint_102acc50.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqshPointsPrint(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t4 = (sq_debug_printf(0x103bec70u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((int32_t)arg2 < 1)
    {
        eax = t4;
        edx = t6;
        goto L_102accbc;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_edi), in_esi, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    (sq_debug_printf(0x103b41dcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t9;
        edx = t10;
        goto L_102acca9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102a96e0u)(eax, arg2, arg3 + 1u);
    t12 = machine_edx;
    *out_edx = t12;
    return;
L_102acca9: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t13 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, ecx, edx, 0u, eax, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t16 = (sq_debug_printf(0x103be9fcu, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t17 = machine_edx;
    eax = t16;
    edx = t17;
L_102accbc: ;
    *out_edx = edx;
    return;
}
