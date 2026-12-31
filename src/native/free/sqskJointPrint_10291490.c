/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskJointPrint_10291490.h"
#include "M4fPrint_10280d30.h"
#include "Sq_PrintFloat4Indented_1027b4a0.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

void sqskJointPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
double d46;
    double d53;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t34;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1029149du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029149d;
    case 0x102914acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_102914ac;
    case 0x102914bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_102914bb;
    case 0x102914c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_102914c4;
    case 0x102914ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102914ce;
    case 0x102914dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102914db;
    case 0x102914e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102914e1;
    case 0x102914ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102914eb;
    case 0x102914f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102914f7;
    case 0x102914fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102914fd;
    case 0x10291507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291507;
    case 0x10291513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291513;
    case 0x10291519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291519;
    case 0x10291523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291523;
    case 0x1029152fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029152f;
    case 0x10291538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291538;
    case 0x10291557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291557;
    case 0x1029155du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029155d;
    case 0x10291573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291573;
    case 0x10291579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10291579;
    case 0x1029158fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029158f;
    case 0x10291595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10291595;
    case 0x102915a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102915a3;
    case 0x102915acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102915ac;
    case 0x102915b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102915b1;
    case 0x102915bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102915bc;
    case 0x102915bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102915bf;
    default: break;
    }
E_10291490:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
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
E_1029149d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103baf24u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t4 = sq_debug_printf(0x103baf24u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102914ac:
    if (arg2 == 0u)
    {
        edi = in_edi;
    }
    else
    {
E_102914bb:
        if (arg2 == 3u)
        {
            edi = in_edi;
        }
        else
        {
E_102914c4:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;

            (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            ecx = t7;
            edx = t8;
E_102914ce:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b41dcu));
            *out_ebx = arg2;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            *out_ecx = ecx;
            *out_edx = edx;
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;

            t10 = sq_debug_printf(0x103b41dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
E_102914db:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;

            t13 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            eax = t13;
            ecx = t14;
            edx = t15;
E_102914e1:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103baf14u));
            *out_ebx = arg2;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;

            t16 = sq_debug_printf(0x103baf14u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
E_102914eb:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1 + 0x5cu));
            *out_eax = eax;
            *out_ecx = arg1 + 0x5cu;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;

            t18 = (V3fPrint(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x5cu, 0u, eax, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            eax = t18;
            ecx = t19;
            edx = t20;
E_102914f7:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3 + 1u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x30u;

            t21 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = t21;
            ecx = t22;
            edx = t23;
E_102914fd:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103baf08u));
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x30u;

            t24 = sq_debug_printf(0x103baf08u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t25 = (*out_ecx);
            eax = t24;
            ecx = t25;
E_10291507:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x68u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = arg1 + 0x68u;
            pnx_esp = pnx_sp0_src - 0x38u;

            t26 = (Sq_PrintFloat4Indented(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x68u, 0u, eax, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = t27;
            edx = t28;
E_10291513:
            xi_st32(pnx_sp0 + (-72), (uint32_t)(arg3 + 1u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x44u;

            t29 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
E_10291519:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103baefcu));
            *out_ebx = arg2;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x44u;

            sq_debug_printf(0x103baefcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t32 = (*out_ecx);
            t33 = (*out_edx);
            ecx = t32;
            edx = t33;
E_10291523:
            xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1 + 0x78u));
            *out_eax = arg1 + 0x78u;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4cu;

            t34 = (V3fPrint(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x78u, 0u, eax, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
E_1029152f:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
            pnx_esp = pnx_sp0_src - 0x10u;

            (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10291538:
            t37 = xi_ld32(XI_PTR(unsigned char *, arg1) + (140));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t37));
            t38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t38));
            t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (132));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t39));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103baeecu));
            *out_ebx = arg2;
            *out_eax = t39;
            *out_ecx = t37;
            *out_edx = t38;
            pnx_esp = pnx_sp0_src - 0x14u;

            t40 = sq_debug_printf(0x103baeecu, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
E_10291557:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;

            t43 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
E_1029155d:
            d46 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (148));
            xi_stf64(pnx_sp0 + (-24), (double)(d46));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103baee0u));
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;

            t47 = sq_debug_printf(0x103baee0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
E_10291573:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;

            t50 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
E_10291579:
            d53 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (152));
            xi_stf64(pnx_sp0 + (-24), (double)(d53));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103baed0u));
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;

            t54 = sq_debug_printf(0x103baed0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            eax = t54;
            ecx = t55;
            edx = t56;
E_1029158f:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;

            t57 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t58 = (*out_ecx);
            t59 = (*out_edx);
            eax = t57;
            ecx = t58;
            edx = t59;
E_10291595:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x1cu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103baec0u));
            *out_ebx = arg2;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;

            t60 = sq_debug_printf(0x103baec0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t61 = (*out_ecx);
            t62 = (*out_edx);
            eax = t60;
            ecx = t61;
            edx = t62;
E_102915a3:
            if (arg2 == 1u)
            {
                edi = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
                edi = xi_ld32(pnx_sp0 + (-16));
E_102915ac:
                if (arg2 != 4u)
                {
E_102915b1:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3 + 2u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x1cu));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

                    (M4fPrint(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x1cu, arg3 + 2u, edi, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102915bc: ;
                }
            }
        }
    }
E_102915bf:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
}
