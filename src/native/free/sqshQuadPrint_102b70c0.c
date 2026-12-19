/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b70c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadPrint_102b70c0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqshQuadPrint(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = arg3;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_ebp, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    sq_debug_printf(0x103c23f4u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((int32_t)arg2 < 1) goto L_102b723f;
    ecx = t4;
    edx = t5;
    eax = arg2;
    esi = 0u;
L_102b70f1: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_esi), in_edi, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u));
    *out_eax = t8;
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t9 = sq_debug_printf(0x103c23e4u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = esi + 1u;
        goto L_102b70f1;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = arg1 + 0x10u;
    esi = 0u;
L_102b7116: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
    t12 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_ebx), in_esi, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t13 = (*out_edx);
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = t13;
    t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t15 = sq_debug_printf(0x103c23d4u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = ebx + 4u;
        esi = esi + 1u;
        goto L_102b7116;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = 0u;
L_102b7139: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-4)));
    t18 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_esi), in_edi, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t19 = (*out_ecx);
    t20 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 0x20u));
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t21 = sq_debug_printf(0x103c23c0u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((int32_t)(esi + 1u) < 4)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = esi + 1u;
        goto L_102b7139;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t24 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_esi), in_edi, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) > 7u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        goto L_102b721e;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    t27 = xi_ld32(XI_PTR(unsigned char *, 0x102b7244u + ebp * 4u));
    switch (t27 - XI_RD)
    {
    case 0x102b7176u: goto L_102b7176;
    case 0x102b718bu: goto L_102b718b;
    case 0x102b71a0u: goto L_102b71a0;
    case 0x102b71b5u: goto L_102b71b5;
    case 0x102b71cau: goto L_102b71ca;
    case 0x102b71dfu: goto L_102b71df;
    case 0x102b71f4u: goto L_102b71f4;
    case 0x102b7209u: goto L_102b7209;
    default: XI_TRAP(0x102b716fu, "switch");
    }
    return;
L_102b7176: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b718b: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b71a0: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b71b5: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b71ca: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b71df: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b71f4: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b7209: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103c2398u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_102b721e: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t28 = sq_debug_printf(0x103b379cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    sq_debug_printf(0x103c22f4u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_102b723f: ;
    return;
}
