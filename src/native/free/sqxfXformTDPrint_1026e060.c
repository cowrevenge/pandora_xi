/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTDPrint_1026e060.h"
#include "M4fPrint_10280d30.h"
#include "Sq_PrintFloat4Indented_1027b4a0.h"
#include "V3fPrint_10274ad0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqxfXformTDPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
double d26;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1026e06eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1026e06e;
    case 0x1026e07du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e07d;
    case 0x1026e089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e089;
    case 0x1026e092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e092;
    case 0x1026e09cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e09c;
    case 0x1026e0a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0a8;
    case 0x1026e0aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0ae;
    case 0x1026e0b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0b8;
    case 0x1026e0c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0c4;
    case 0x1026e0cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0ca;
    case 0x1026e0ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0dd;
    case 0x1026e0e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0e3;
    case 0x1026e0f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0f1;
    case 0x1026e0f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e0f9;
    case 0x1026e104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e104;
    case 0x1026e107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1026e107;
    default: break;
    }
E_1026e060:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t1 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026e06e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b10d8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;

    t4 = sq_debug_printf(0x103b10d8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026e07d:
    if ((int32_t)arg2 >= 1)
    {
E_1026e089:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        t7 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
E_1026e092:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b10ccu));
        *out_ebx = arg2;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        sq_debug_printf(0x103b10ccu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
E_1026e09c:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x5cu));
        *out_eax = arg1 + 0x5cu;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;

        t12 = (V3fPrint(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x5cu, 0u, eax, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
E_1026e0a8:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;

        t15 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_1026e0ae:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b10c0u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;

        t18 = sq_debug_printf(0x103b10c0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
E_1026e0b8:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x68u));
        *out_eax = eax;
        *out_ecx = arg1 + 0x68u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;

        t20 = (Sq_PrintFloat4Indented(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x68u, 0u, eax, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_1026e0c4:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x38u;

        t23 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_1026e0ca:
        d26 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (120));
        xi_stf64(pnx_sp0 + (-24), (double)(d26));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b10b0u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        t27 = sq_debug_printf(0x103b10b0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
E_1026e0dd:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 1u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;

        t30 = (sq_debug_print_indent(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3 + 1u, eax, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
E_1026e0e3:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x1cu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b10a0u));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;

        t33 = sq_debug_printf(0x103b10a0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
E_1026e0f1:
        if ((int32_t)arg2 >= 2)
        {
E_1026e0f9:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 2u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x1cu));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

            t36 = (M4fPrint(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1 + 0x1cu, arg3 + 2u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t37 = (*out_edx);
            eax = t36;
            edx = t37;
E_1026e104: ;
        }
    }
E_1026e107:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return eax;
}
