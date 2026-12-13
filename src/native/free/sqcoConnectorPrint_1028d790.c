/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqcoConnectorPrint_1028d790.h"
#include "sq_debug_printf_102858b0.h"

void sqcoConnectorPrint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    switch (pnx_entry)
    {
    case 0x1028d79cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d79c;
    case 0x1028d7abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7ab;
    case 0x1028d7bbu: ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7bb;
    case 0x1028d7c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7c2;
    case 0x1028d7d2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7d2;
    case 0x1028d7d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7d8;
    case 0x1028d7e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7e6;
    case 0x1028d7ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7ec;
    case 0x1028d7fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d7fa;
    case 0x1028d800u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d800;
    case 0x1028d80eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d80e;
    case 0x1028d814u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d814;
    case 0x1028d822u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d822;
    case 0x1028d828u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d828;
    case 0x1028d839u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d839;
    case 0x1028d83cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1028d83c;
    default: break;
    }
E_1028d790:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_1028d79c:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));

    (sq_debug_printf(0x103ba5f8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    ecx = t4;
    edx = t5;
E_1028d7ab:
    if ((int32_t)arg2 < 1)
    {
        eax = arg2;
    }
    else
    {
E_1028d7bb:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));

        ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 1u);
        t6 = in_ecx;
        t7 = machine_edx;
        ecx = t6;
        edx = t7;
E_1028d7c2:
        t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (20));
        *out_eax = t8;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));

        t9 = (sq_debug_printf(0x103ba5e8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        eax = t9;
        ecx = t10;
        edx = t11;
E_1028d7d2:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));

        t12 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 1u);
        t13 = machine_edx;
        eax = t12;
        edx = t13;
E_1028d7d8:
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        *out_eax = eax;
        *out_ecx = t14;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));

        t15 = (sq_debug_printf(0x103ba5d8u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t16 = in_ecx;
        t17 = machine_edx;
        eax = t15;
        ecx = t16;
        edx = t17;
E_1028d7e6:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));

        t18 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 1u);
        t19 = in_ecx;
        eax = t18;
        ecx = t19;
E_1028d7ec:
        t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t20;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));

        t21 = (sq_debug_printf(0x103ba5c4u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t22 = in_ecx;
        t23 = machine_edx;
        eax = t21;
        ecx = t22;
        edx = t23;
E_1028d7fa:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));

        ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 1u);
        t24 = in_ecx;
        t25 = machine_edx;
        ecx = t24;
        edx = t25;
E_1028d800:
        t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        *out_eax = t26;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));

        t27 = (sq_debug_printf(0x103ba5b0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t28 = in_ecx;
        t29 = machine_edx;
        eax = t27;
        ecx = t28;
        edx = t29;
E_1028d80e:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));

        t30 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 1u);
        t31 = machine_edx;
        eax = t30;
        edx = t31;
E_1028d814:
        t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
        *out_eax = eax;
        *out_ecx = t32;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));

        t33 = (sq_debug_printf(0x103ba5a0u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t34 = in_ecx;
        t35 = machine_edx;
        eax = t33;
        ecx = t34;
        edx = t35;
E_1028d822:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));

        t36 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028a0d0u)(arg3 + 1u);
        t37 = in_ecx;
        eax = t36;
        ecx = t37;
E_1028d828:
        t38 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_eax = eax;
        *out_edx = t38;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-8)));

        t39 = (sq_debug_printf(0x103ba590u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t40 = machine_edx;
        eax = t39;
        edx = t40;
E_1028d839: ;
    }
E_1028d83c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
