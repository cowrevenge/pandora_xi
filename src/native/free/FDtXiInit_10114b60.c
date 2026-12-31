/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_10114b60.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtAddCallback_1010fc50.h"
#include "FDtXiErrorReportCtrl_ReportLastError_10114500.h"
#include "FDtXiErrorReportCtrl_ctor_10113d30.h"
#include "FDtXiInit_inner_step_1010f8b0.h"
#include "FDtXiInit_step_debug_hex_dump_10108300.h"
#include "FDtXi_FDtXi_free_global_buffers_10114070.h"
#include "FDtXi_clear_work_area_101133a0.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtXiInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x10114b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b72;
    case 0x10114b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b7d;
    case 0x10114b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b7f;
    case 0x10114b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b87;
    case 0x10114b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b8b;
    case 0x10114b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10114b9b;
    case 0x10114cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10114cd9;
    case 0x10114cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10114cde;
    default: break;
    }
E_10114b60:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = Allocator_Generic(0x490u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t4 = FDtXiErrorReportCtrl_ctor(0u, XI_CAST(unsigned char *, eax), in_df, in_ebp, in_ebx, in_edi, esi, in_ebp, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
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
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t7 = (FDtXi_FDtXi_free_global_buffers(XI_CAST(struct FDtXi *, esi), in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            t10 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t11 = (*out_ecx);
            t12 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = FDtXiInit_step_debug_hex_dump(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0x1000u, in_ebp, in_ebx, in_edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_ecx = t14;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x10u;
    t16 = FDtXiInit_inner_step(XI_CAST(unsigned char *, (*out_ecx)), eax, edx, (pnx_esp - 0x4u));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    t19 = (FDtXi_clear_work_area((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    *out_edx = t21;
    t22 = (FDtAddCallback(0u, 0x1036c108u, 0x1036c110u, 0x10114cf0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    *out_edx = t24;
    pnx_esp = pnx_sp0_src - 0x20u;
    t25 = (FDtAddCallback(0u, 0x1036c108u, 0x1036c100u, 0x10114d00u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_ecx = t26;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x30u;
    t28 = (FDtAddCallback(0u, 0x1036c0f0u, 0x1036c0f8u, 0x10114dc0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    *out_edx = t30;
    pnx_esp = pnx_sp0_src - 0x40u;
    t31 = (FDtAddCallback(0u, 0x1036c0f0u, 0x1036c0e8u, 0x10114df0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t34 = (FDtAddCallback(0u, 0x1036c0d8u, 0x1036c0e0u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0x14u;
    t37 = (FDtAddCallback(0u, 0x1036c0d8u, 0x1036c0d0u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    pnx_esp = pnx_sp0_src - 0x24u;
    t40 = (FDtAddCallback(0u, 0x1036c0d8u, 0x1036c0c8u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_ecx = t41;
    *out_edx = t42;
    pnx_esp = pnx_sp0_src - 0x34u;
    t43 = (FDtAddCallback(0u, 0x1036c0b4u, 0x1036c0c0u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t46 = (FDtAddCallback(0u, 0x1036c0b4u, 0x1036c0acu, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_ecx = t47;
    *out_edx = t48;
    pnx_esp = pnx_sp0_src - 0x14u;
    t49 = (FDtAddCallback(0u, 0x1036c0b4u, 0x1036c0a0u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    pnx_esp = pnx_sp0_src - 0x24u;
    t52 = (FDtAddCallback(0u, 0x1036c0b4u, 0x1036c098u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    *out_edx = t54;
    pnx_esp = pnx_sp0_src - 0x34u;
    t55 = (FDtAddCallback(0u, 0x1036c0b4u, 0x1036c090u, 0x10114db0u, 0u, 0u, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t56 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) != 0u)
    {
        eax = t55;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
        edx = t56;
E_10114cd9:
        pnx_esp = pnx_sp0_src - 0x0u;
        (FDtXiErrorReportCtrl_ReportLastError(0u, XI_CAST(unsigned char *, ecx), eax, in_ebp, in_ebx, in_edi, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
E_10114cde:
    *out_esi = in_esi;
    return 1u;
    return eax;
}
