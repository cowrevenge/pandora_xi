/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinClusterPrint_102af650.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqinClusterPrint(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-8)));
    t1 = (sq_debug_print_indent(arg3, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf624u));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t4 = sq_debug_printf(0x103bf624u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)arg2 < 1)
    {
        eax = t4;
        edx = t6;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = t5;
        edx = t6;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = arg3 + 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
        t7 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t8 = (*out_edx);
        esi = arg1 + 0x1cu;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103bf614u));
        *out_ebx = arg2;
        *out_ecx = ecx;
        *out_edx = t8;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-72)));
        t9 = sq_debug_printf(0x103bf614u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((int32_t)arg2 < 2)
        {
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        else
        {
            ecx = t10;
            edx = t11;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x1cu));
            *out_eax = arg1 + 0x1cu;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-16)));
            t12 = (sqObjectPrint(XI_CAST(unsigned char *, arg1 + 0x1cu), arg2, arg3 + 2u, arg3 + 2u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        t15 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t16 = (*out_edx);
        t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf604u));
        *out_ebx = arg2;
        *out_ecx = t17;
        *out_edx = t16;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t18 = sq_debug_printf(0x103bf604u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if ((int32_t)arg2 < 2)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
        }
        else
        {
            eax = t18;
            ecx = t19;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t21;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
            t22 = pnx_gcall(0x10280d30u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3 + 2u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t25 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x5cu));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf5f4u));
        *out_ebx = arg2;
        *out_ecx = t26;
        *out_edx = t27;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t28 = sq_debug_printf(0x103bf5f4u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if ((int32_t)arg2 < 2)
        {
            eax = t28;
            ecx = t29;
            edx = t30;
        }
        else
        {
            ecx = t29;
            edx = t30;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x5cu));
            *out_eax = arg3 + 2u;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (0)));
            t31 = pnx_gcall(0x10280d30u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1 + 0x5cu), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3 + 2u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
            t32 = (*out_ecx);
            t33 = (*out_edx);
            eax = t31;
            ecx = t32;
            edx = t33;
        }
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t34 = (sq_debug_print_indent(arg3 + 1u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), xi_ld32(pnx_sp0 + (-12)), eax, edx, esi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t35 = (*out_edx);
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (156));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
        ecx = 0x3eu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bf5e0u));
        *out_ebx = arg2;
        *out_edx = t35;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-260)));
        t36 = sq_debug_printf(0x103bf5e0u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        if ((int32_t)arg2 < 2)
        {
            eax = t36;
            edx = t37;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            eax = t36;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            t38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (156));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t38));
            *out_eax = eax;
            *out_edx = t38;
            xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-16)));
            t39 = (sqObjectPrint(XI_CAST(unsigned char *, t38), arg2, arg3 + 2u, arg3 + 2u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return;
}
