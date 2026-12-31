/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsdGenericPrint_10290aa0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqrdMaterialPrint_102a3410.h"

uint32_t sqsdGenericPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d34;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10290aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10290aad;
    case 0x10290abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290abc;
    case 0x10290accu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290acc;
    case 0x10290ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290ad3;
    case 0x10290ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290ae1;
    case 0x10290ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290ae7;
    case 0x10290af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290af5;
    case 0x10290afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290afb;
    case 0x10290b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b09;
    case 0x10290b0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b0f;
    case 0x10290b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b1d;
    case 0x10290b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b23;
    case 0x10290b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b36;
    case 0x10290b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b3c;
    case 0x10290b4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b4d;
    case 0x10290b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b53;
    case 0x10290b64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b64;
    case 0x10290b6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b6f;
    case 0x10290b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10290b72;
    default: break;
    }
E_10290aa0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10290aad:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bacd0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t4 = sq_debug_printf(0x103bacd0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10290abc:
    if ((int32_t)arg2 >= 1)
    {
E_10290acc:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
E_10290ad3:
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bacbcu));
        *out_ebx = arg2;
        *out_eax = t9;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;

        t10 = sq_debug_printf(0x103bacbcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10290ae1:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;

        t13 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_10290ae7:
        t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103baca8u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;

        t16 = sq_debug_printf(0x103baca8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
E_10290af5:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;

        t19 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t20 = (*out_ecx);
        eax = t19;
        ecx = t20;
E_10290afb:
        t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bac94u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t21;
        pnx_esp = pnx_sp0_src - 0x28u;

        t22 = sq_debug_printf(0x103bac94u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
E_10290b09:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x30u;

        (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
E_10290b0f:
        t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bac80u));
        *out_ebx = arg2;
        *out_eax = t27;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x34u;

        t28 = sq_debug_printf(0x103bac80u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
E_10290b1d:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x3cu;

        t31 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_10290b23:
        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (112));
        xi_stf64(pnx_sp0 + (-20), (double)(d34));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bac6cu));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t35 = sq_debug_printf(0x103bac6cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
E_10290b36:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;

        t38 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
E_10290b3c:
        t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bac60u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = t40;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;

        t41 = sq_debug_printf(0x103bac60u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
E_10290b4d:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;

        t44 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t45 = (*out_ecx);
        eax = t44;
        ecx = t45;
E_10290b53:
        t46 = xi_ld32(XI_PTR(unsigned char *, arg1) + (180));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bac48u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t46;
        pnx_esp = pnx_sp0_src - 0x28u;

        t47 = sq_debug_printf(0x103bac48u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
E_10290b64:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1 + 0x14u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x30u;

        t50 = (sqrdMaterialPrint(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x14u, arg3 + 1u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
E_10290b6f: ;
    }
E_10290b72:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax;
}
