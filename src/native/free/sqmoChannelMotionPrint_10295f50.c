/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoChannelMotionPrint_10295f50.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqmoChannelMotionPrint(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d16;
    double d23;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t4 = sq_debug_printf(0x103bbb08u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)arg2 < 1)
    {
        eax = t4;
        edx = t6;
        goto L_10296007;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_ecx = t7;
    *out_edx = t8;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t10 = sq_debug_printf(0x103bb718u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb718u), t9, eax, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32));
    *out_ecx = t14;
    *out_edx = t15;
    t17 = sq_debug_printf(0x103bb708u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    *out_edx = t19;
    t20 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, 0x103bb708u), cow_dlo(d16), eax, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36));
    *out_ecx = t21;
    *out_edx = t22;
    sq_debug_printf(0x103bb6f8u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        ecx = t24;
        edx = t25;
        goto L_10295ff5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    ecx = t24;
    edx = t25;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t26 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_edx = t28;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t29 = sq_debug_printf(0x103bbafcu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_edx = t30;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    t32 = (sqObjectPrint(XI_CAST(unsigned char *, t31), arg2, arg3 + 2u, arg3 + 2u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    *out_edx = t33;
    return;
L_10295ff5: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t34 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t37 = sq_debug_printf(0x103bbaecu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
L_10296007: ;
    *out_edx = edx;
    return;
}
