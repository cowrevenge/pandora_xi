/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_10114b60.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtAddCallback_1010fc50.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtXiInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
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
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10114b72u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b72;
    case 0x10114b7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b7d;
    case 0x10114b7fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b7f;
    case 0x10114b87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b87;
    case 0x10114b8bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b8b;
    case 0x10114b9bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b9b;
    case 0x10114cd9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10114cd9;
    case 0x10114cdeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10114cde;
    default: break;
    }
E_10114b60:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x490u, in_eax, in_edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_10114b7d:
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
E_10114b72:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(void))(uintptr_t)0x10113d30u)();
        t5 = in_ecx;
        t6 = machine_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
    }
E_10114b7f:
    if (esi != (XI_GLOBAL(uint32_t, 0x104e1b6cu)))
    {
E_10114b87:
        if (esi != 0u)
        {
E_10114b8b:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t7 = ((uint32_t (*)(void))(uintptr_t)0x10114070u)();
            t8 = in_ecx;
            t9 = machine_edx;
            t10 = operator_delete(esi, in_eax);
            t11 = in_ecx;
            t12 = machine_edx;
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
E_10114b9b:
    XI_GLOBAL(uint32_t, 0x104e1b68u) = (uint32_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10108300u)(0u, 0u, 0x1000u);
    t14 = in_ecx;
    t15 = machine_edx;
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t16 = ((uint32_t (*)(void))(uintptr_t)0x1010f8b0u)();
    t17 = in_ecx;
    t18 = machine_edx;
    *out_ecx = t17;
    *out_edx = t18;
    t19 = ((uint32_t (*)(void))(uintptr_t)0x101133a0u)();
    t20 = in_ecx;
    t21 = machine_edx;
    *out_ecx = t20;
    *out_edx = t21;
    t22 = (FDtAddCallback(0x1036c108u, 0x1036c110u, 0x10114cf0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t23 = in_ecx;
    t24 = machine_edx;
    *out_ecx = t23;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-32)));
    t25 = (FDtAddCallback(0x1036c108u, 0x1036c100u, 0x10114d00u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t26 = in_ecx;
    t27 = machine_edx;
    *out_ecx = t26;
    *out_edx = t27;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-48)));
    t28 = (FDtAddCallback(0x1036c0f0u, 0x1036c0f8u, 0x10114dc0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t29 = in_ecx;
    t30 = machine_edx;
    *out_ecx = t29;
    *out_edx = t30;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-64)));
    t31 = (FDtAddCallback(0x1036c0f0u, 0x1036c0e8u, 0x10114df0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t32 = in_ecx;
    t33 = machine_edx;
    *out_ecx = t32;
    *out_edx = t33;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-4)));
    t34 = (FDtAddCallback(0x1036c0d8u, 0x1036c0e0u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t35 = in_ecx;
    t36 = machine_edx;
    *out_ecx = t35;
    *out_edx = t36;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t37 = (FDtAddCallback(0x1036c0d8u, 0x1036c0d0u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t38 = in_ecx;
    t39 = machine_edx;
    *out_ecx = t38;
    *out_edx = t39;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
    t40 = (FDtAddCallback(0x1036c0d8u, 0x1036c0c8u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t41 = in_ecx;
    t42 = machine_edx;
    *out_ecx = t41;
    *out_edx = t42;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-52)));
    t43 = (FDtAddCallback(0x1036c0b4u, 0x1036c0c0u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t44 = in_ecx;
    t45 = machine_edx;
    *out_ecx = t44;
    *out_edx = t45;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-4)));
    t46 = (FDtAddCallback(0x1036c0b4u, 0x1036c0acu, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t47 = in_ecx;
    t48 = machine_edx;
    *out_ecx = t47;
    *out_edx = t48;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t49 = (FDtAddCallback(0x1036c0b4u, 0x1036c0a0u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t50 = in_ecx;
    t51 = machine_edx;
    *out_ecx = t50;
    *out_edx = t51;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-36)));
    t52 = (FDtAddCallback(0x1036c0b4u, 0x1036c098u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t53 = in_ecx;
    t54 = machine_edx;
    *out_edx = t54;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-52)));
    t55 = (FDtAddCallback(0x1036c0b4u, 0x1036c090u, 0x10114db0u, 0u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t56 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) != 0u)
    {
        eax = t55;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
        edx = t56;
E_10114cd9:
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(void))(uintptr_t)0x10114500u)();
    }
E_10114cde:
    *out_esi = in_esi;
    return 1u;
    return eax;
}
