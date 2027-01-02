/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114b60 */
#define XI_TYPED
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

uint32_t FDtXiInit(uint32_t pnx_entry, void *self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10114b72;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10114b7d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10114b7f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10114b87;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10114b8b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10114b9b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10114cd9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10114cde;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x490u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10114b7d:;
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
    E_10114b72:;
        *out_eax = (uintptr_t)((struct o_10114b60_v43 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_10114b60_v43 *)(*out_eax));
            t4 = (XI_AT(-8) FDtXiErrorReportCtrl_ctor(0u, (struct o_10113d30_1 *)((struct o_10114b60_v43 *)eax), in_df, reg_ebp, (uint32_t)reg_ebx, reg_edi, (*out_esi), (struct o_10113d30_1 *)reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
    }
E_10114b7f:;
    if (esi != *((uintptr_t *)&g_104e1958.a_0[0].p_214))
    {
    E_10114b87:;
        if (esi != 0)
        {
        E_10114b8b:;
            *out_eax = eax;
            {
                *out_edx = edx;
                t7 = ((XI_AT(-8) FDtXi_FDtXi_free_global_buffers((struct o_10114070_0 *)((struct o_10114b60_v72 *)esi), reg_edi, (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t8 = (*out_ecx);
            t9 = (*out_edx);
            t10 = (uint32_t)(XI_AT(-12) operator_delete((uintptr_t)((struct o_10114b60_v72 *)esi), &pnx_callee_eax, out_ecx));
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            eax = t10;
            ecx = t11;
            edx = t12;
        }
    }
E_10114b9b:;
    *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_10108150_1 *)ecx);
    t13 = (XI_AT(-20) FDtXiInit_step_debug_hex_dump(((struct o_10108150_1 *)(*out_ecx)), 0u, 0u, 0x1000u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), out_ecx, out_edx));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = (XI_AT(-20) FDtXiInit_inner_step(((void *)(*out_ecx)), (*out_eax), (*out_edx)));
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    t19 = (FDtXi_clear_work_area(&pnx_callee_eax, out_ecx, &pnx_callee_edi), pnx_callee_eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    *out_edx = t21;
    t22 = ((XI_AT(-36) FDtAddCallback(0u, (uintptr_t)(&g_1036c108), (uintptr_t)(&g_1036c110), (uintptr_t)c_10114cf0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_ecx = t23;
    *out_edx = t24;
    t25 = ((XI_AT(-52) FDtAddCallback(0u, (uintptr_t)(&g_1036c108), (uintptr_t)(&g_1036c100), (uintptr_t)c_10114d00, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_ecx = t26;
    *out_edx = t27;
    t28 = ((XI_AT(-68) FDtAddCallback(0u, (uintptr_t)(&g_1036c0f0), (uintptr_t)(&g_1036c0f8), (uintptr_t)c_10114dc0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    *out_edx = t30;
    t31 = ((XI_AT(-84) FDtAddCallback(0u, (uintptr_t)(&g_1036c0f0), (uintptr_t)(&g_1036c0e8), (uintptr_t)c_10114df0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *out_ecx = t32;
    *out_edx = t33;
    t34 = ((XI_AT(-24) FDtAddCallback(0u, (uintptr_t)(&g_1036c0d8), (uintptr_t)(&g_1036c0e0), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    t37 = ((XI_AT(-40) FDtAddCallback(0u, (uintptr_t)(&g_1036c0d8), (uintptr_t)(&g_1036c0d0), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    t40 = ((XI_AT(-56) FDtAddCallback(0u, (uintptr_t)(&g_1036c0d8), (uintptr_t)(&g_1036c0c8), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_ecx = t41;
    *out_edx = t42;
    t43 = ((XI_AT(-72) FDtAddCallback(0u, (uintptr_t)(&g_1036c0b4), (uintptr_t)(&g_1036c0c0), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
    t46 = ((XI_AT(-24) FDtAddCallback(0u, (uintptr_t)(&g_1036c0b4), (uintptr_t)(&g_1036c0ac), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_ecx = t47;
    *out_edx = t48;
    t49 = ((XI_AT(-40) FDtAddCallback(0u, (uintptr_t)(&g_1036c0b4), (uintptr_t)(&g_1036c0a0), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_ecx = t50;
    *out_edx = t51;
    t52 = ((XI_AT(-56) FDtAddCallback(0u, (uintptr_t)(&g_1036c0b4), (uintptr_t)(&g_1036c098), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = ((XI_AT(-72) FDtAddCallback(0u, (uintptr_t)(&g_1036c0b4), (uintptr_t)(&g_1036c090), (uintptr_t)c_10114db0, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t56 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) != 0)
    {
        eax = t55;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
        edx = t56;
    E_10114cd9:;
        ((XI_AT(-4) FDtXiErrorReportCtrl_ReportLastError(0u, (uintptr_t)((struct o_10114b60_v280 *)ecx), eax, reg_ebp, (uint32_t)reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_10114cde:;
    *out_esi = in_esi;
    return 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) FDtXiInit(((a0) == 0x10114b72u ? 1u : (a0) == 0x10114b7du ? 2u : (a0) == 0x10114b7fu ? 3u : (a0) == 0x10114b87u ? 4u : (a0) == 0x10114b8bu ? 5u : (a0) == 0x10114b9bu ? 6u : (a0) == 0x10114cd9u ? 7u : (a0) == 0x10114cdeu ? 8u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
