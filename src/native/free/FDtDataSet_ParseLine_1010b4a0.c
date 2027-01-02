/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b4a0 */
#define XI_TYPED
#include "FDtDataSet_ParseLine_1010b4a0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtDataSet_link_node_after_1010ba90.h"
#include "FDtLink_ctor_101100e0.h"
#include "FDtQuestionNode_ctor_10111b40.h"
#include "FDtSelectionNode_ctor_101117e0.h"
#include "GNString_GetAt_10109570.h"
#include "GNString__copyData_101092c0.h"
#include "fn_103128b2_103128b2.h"

uintptr_t FDtDataSet_ParseLine(uintptr_t self, uintptr_t arg4, struct o_1010b4a0_2 *arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    struct o_100013c0_v109 *ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_1010b4a0_v95 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_1010b4a0_v134 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    struct o_1010b4a0_v134 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1010b4a0_v42 *t9;
    if (((uint16_t)arg3) <= 2u)
    {
        edx = in_edx;
        goto L_1010b587;
    }
    *out_ebx = self;
    *out_edx = in_edx;
    t1 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf24), (*out_ebx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        edx = t3;
        goto L_1010b587;
    }
    ecx = t2;
    edx = t3;
    if (arg2->f_14 == 0)
    {
        goto L_1010b4e3;
    }
    eax = (uintptr_t)arg2->f_14;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        ecx = ((struct o_1000d400_0 *)eax)->f_4;
        goto L_1010b4e3;
    }
    ecx = ((struct o_1000d400_0 *)eax)->f_4;
    eax = (uint32_t)ecx;
L_1010b4e8:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (uint32_t)(XI_AT(-28) fn_103128b2(eax, out_ecx));
    t5 = (*out_edx);
    *out_ebx = self;
    *out_edx = t5;
    t6 = GNString_GetAt((uintptr_t)(&arg2->p_8), (uint8_t *)(&g_1036bf4c), (*out_ebx));
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0)
    {
        edx = t8;
        edi = t4;
        goto L_1010b525;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-28) FDtDataSet_fn_101085e0((void *)(intptr_t)0x94u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b4a0_v42 *)pnx_callee_eax));
    }
    t10 = (*out_edx);
    if (t9 == 0)
    {
        edx = t10;
        goto L_1010b5ea;
    }
    eax = (uintptr_t)t9;
    edx = t10;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (FDtSelectionNode_ctor((struct o_101117e0_0 *)((struct o_1010b4a0_v42 *)eax), edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1010b553:;
    if (((struct o_100013c0_v109 *)eax) == 0)
    {
        goto L_1010b5e6;
    }
    ebx = ((struct o_100013c0_v109 *)eax);
    esi = ((struct o_1010b4a0_0 *)self)->f_44;
L_1010b564:;
    if (((struct o_1010b4a0_v63 *)esi)->f_4 == 0u)
    {
        ecx = ((struct o_1010b4a0_v63 *)esi)->f_4;
        goto L_1010b591;
    }
    ecx = ((struct o_1010b4a0_v63 *)esi)->f_4;
    if (((struct o_1010b4a0_v63 *)esi)->f_8 == 0)
    {
        goto L_1010b591;
    }
    if (((struct o_10005a40_v6916 *)((struct o_1010b4a0_v63 *)esi)->f_0)->f_4 == edi)
    {
        edx = ((struct o_1010b4a0_v63 *)esi)->f_0;
        goto L_1010b57f;
    }
    edx = ((struct o_1010b4a0_v63 *)esi)->f_0;
    cf = ((struct o_10005a40_v6916 *)((struct o_1010b4a0_v63 *)esi)->f_0)->f_4 < edi;
    if (cf)
    {
        goto L_1010b591;
    }
    esi = (uint32_t)ecx;
    goto L_1010b564;
L_1010b4e3:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_1010b4e8;
L_1010b525:;
    *out_ebx = self;
    *out_edx = edx;
    t13 = GNString_GetAt((uintptr_t)(&arg2->p_8), (uint8_t *)(&g_1036bf3c), (*out_ebx));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0)
    {
        edx = t15;
        goto L_1010b5ea;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-28) FDtDataSet_fn_101085e0((void *)(intptr_t)0x6cu, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b4a0_v95 *)pnx_callee_eax));
    }
    t17 = (*out_edx);
    if (t16 == 0)
    {
        edx = t17;
        goto L_1010b5ea;
    }
    eax = (uintptr_t)t16;
    edx = t17;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t18 = (FDtQuestionNode_ctor((struct o_10111b40_0 *)((struct o_1010b4a0_v95 *)eax), edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    goto L_1010b553;
L_1010b57f:;
    *out_edx = edx;
    XI_CALL_AT(-20, (uintptr_t)ebx->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t20 = (*out_edx);
    edx = t20;
L_1010b587:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_1010b591:;
    if (((struct o_1010b4a0_v63 *)esi)->f_8 == 0)
    {
        eax = ((struct o_1010b4a0_v63 *)esi)->f_8;
    }
    else
    {
        eax = ((struct o_1010b4a0_v63 *)esi)->f_8;
        esi = eax;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-28) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b4a0_v134 *)pnx_callee_eax));
    }
    t22 = (*out_edx);
    if (t21 == 0)
    {
        edx = t22;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t21;
        edx = t22;
        ((struct o_1010b4a0_v134 *)eax)->f_0 = (uintptr_t)ebx;
        ((struct o_1010b4a0_v134 *)eax)->f_8 = 0u;
        ((struct o_1010b4a0_v134 *)eax)->f_4 = 0u;
    }
    *out_edx = edx;
    FDtDataSet_link_node_after((struct o_1010ba90_0 *)((struct o_1010b4a0_v145 *)eax), ((struct o_1010b4a0_v146 *)esi));
    t23 = (*out_edx);
    ((struct o_1010b4a0_0 *)self)->f_32_2 = (uint16_t)((uint16_t)(((struct o_1010b4a0_0 *)self)->f_32_2 + 1u));
    if (edi <= ((struct o_1010b4a0_0 *)self)->f_28)
    {
        edx = t23;
    }
    else
    {
        edx = t23;
        ((struct o_1010b4a0_0 *)self)->f_28 = edi;
    }
    *out_edx = edx;
    (XI_AT(-28) GNString__copyData((struct o_101092c0_0 *)arg4, (struct o_10001520_v178 *)(&g_1036bf34), 0u, (*out_eax), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return (uintptr_t)ebx;
L_1010b5e6:;
L_1010b5ea:;
    *out_ebx = self;
    *out_edx = edx;
    t25 = GNString_GetAt((uintptr_t)(&arg2->p_8), (uint8_t *)(&g_1036bf2c), (*out_ebx));
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0)
    {
        edx = t27;
        goto L_1010b587;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
    if (edi == 0u)
    {
        goto L_1010b587;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((XI_AT(-28) FDtDataSet_fn_101085e0((void *)(intptr_t)0x18u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    if (t28 == 0)
    {
        edx = t29;
        goto L_1010b587;
    }
    eax = t28;
    edx = t29;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t30 = (FDtLink_ctor((struct o_101100e0_0 *)eax, edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0)
    {
        edx = t32;
        goto L_1010b587;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    esi = t30;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-28) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b4a0_v134 *)pnx_callee_eax));
    }
    if (t33 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t33;
        ((struct o_1010b4a0_v134 *)eax)->f_0 = esi;
        ((struct o_1010b4a0_v134 *)eax)->f_8 = 0u;
        ((struct o_1010b4a0_v134 *)eax)->f_4 = 0u;
    }
    t34 = ((struct o_1010b4a0_0 *)self)->f_68;
    ((struct o_1010b4a0_v223 *)eax)->f_8 = self + 0x64u;
    ((struct o_1010b4a0_v223 *)eax)->f_4 = t34;
    if (t34 == 0)
    {
        edx = t34;
    }
    else
    {
        ecx = t34;
        edx = t34;
        ((struct o_10074e60_v26 *)ecx)->f_8 = (uintptr_t)((struct o_1010b4a0_v223 *)eax);
    }
    if (((struct o_1010b4a0_v223 *)eax)->f_8 != 0)
    {
        ecx = ((struct o_1010b4a0_v223 *)eax)->f_8;
        ((struct o_10039410_0 *)ecx)->f_4 = (uintptr_t)((struct o_1010b4a0_v223 *)eax);
    }
    ((struct o_1010b4a0_0 *)self)->f_56_2 = (uint16_t)((uint16_t)(((struct o_1010b4a0_0 *)self)->f_56_2 + 1u));
    if (edi > ((struct o_1010b4a0_0 *)self)->f_4c)
    {
        ((struct o_1010b4a0_0 *)self)->f_4c = edi;
    }
    *out_edx = edx;
    (XI_AT(-28) GNString__copyData((struct o_101092c0_0 *)arg4, (struct o_10001520_v178 *)(&g_1036bf2c), 0u, (*out_eax), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t35 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t35;
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtDataSet_ParseLine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1010b4a0_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
