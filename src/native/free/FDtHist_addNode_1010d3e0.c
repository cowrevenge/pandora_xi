/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d3e0 */
#define XI_TYPED
#include "FDtHist_addNode_1010d3e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtHist_do_free_tail_node_1010d350.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"
#include "GNHeap_free_filled_10108600.h"

uintptr_t FDtHist_addNode(struct o_1010d3e0_0 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1010d3e0_v114 *t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_1010d3e0_v148 *t15;
    struct o_10028cd0_v279 *t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1010a2d0_v29 *t8;
    uintptr_t t9;
    ecx = 0u;
    esi = (uintptr_t)self->f_34;
L_1010d3ed:;
    if (((struct o_1010d3e0_v2 *)esi)->f_4 == 0)
    {
        goto L_1010d404;
    }
    if (((struct o_1010d3e0_v2 *)esi)->f_8 == 0)
    {
        goto L_1010d404;
    }
    eax = (uintptr_t)((struct o_1010d3e0_v2 *)esi)->f_8;
    if (((uint16_t)((uint32_t)ecx)) >= self->f_44)
    {
        goto L_1010d404;
    }
    ecx = ((uint32_t)ecx) + 1u;
    esi = (uintptr_t)((struct o_1010d3e0_v7 *)eax);
    goto L_1010d3ed;
L_1010d404:;
    self->f_44 = (uint16_t)((uint16_t)((uint32_t)ecx));
    if (((struct o_1010d3e0_v2 *)esi)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1010d4b1;
    }
    if (((struct o_1010d3e0_v2 *)esi)->f_8 != 0)
    {
        ((struct o_n23149 *)((struct o_1010d3e0_v2 *)esi)->f_0)->f_0 = (uint8_t)((uint8_t)((uint32_t)arg_0x8));
        if (((struct o_1010d3e0_v2 *)esi)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_1010d3e0_v2 *)esi)->f_8;
            esi = (uintptr_t)((struct o_1010d3e0_v7 *)eax);
        }
        self->f_44 = (uint16_t)((uint16_t)(self->f_44 + 1u));
    }
    if (((struct o_1010d3e0_v17 *)esi)->f_4 == 0)
    {
        edx = in_edx;
        goto L_1010d4b1;
    }
    if (((struct o_1010d3e0_v17 *)esi)->f_8 == 0)
    {
        edx = in_edx;
        goto L_1010d4b1;
    }
    if (((struct o_n23149 *)((struct o_1010d3e0_v17 *)esi)->f_0)->f_4->f_4 != arg1)
    {
        edx = ((struct o_1010d3e0_v17 *)esi)->f_0;
        goto L_1010d45b;
    }
    self->f_48 = (uint16_t)0u;
    self->f_46 = (uint16_t)0u;
    return (uintptr_t)((struct o_n23149 *)((struct o_1010d3e0_v17 *)esi)->f_0)->f_4;
L_1010d45b:;
    if (((struct o_1010d3e0_v25 *)esi)->f_4 == 0)
    {
        goto L_1010d4b1;
    }
    if (((struct o_1010d3e0_v25 *)esi)->f_8 == 0)
    {
        goto L_1010d4b1;
    }
    *out_edx = edx;
    (XI_AT(-24) FDtHist_do_free_tail_node((struct o_1010d350_0 *)self, (struct o_1010d350_1 *)((struct o_1010d3e0_v25 *)esi)->f_0, (*out_ebp), (uint32_t)reg_ebx, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx));
    t1 = (*out_edx);
    if (((struct o_1010d3e0_v25 *)esi)->f_4 == 0)
    {
        edx = t1;
        edi = (uintptr_t)((struct o_1010d3e0_v25 *)esi);
        esi = (uintptr_t)((struct o_1010d3e0_v25 *)esi)->f_8;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010d3e0_v25 *)esi)->f_4;
        edx = t1;
        edi = (uintptr_t)((struct o_1010d3e0_v25 *)esi);
        esi = (uintptr_t)((struct o_1010d3e0_v25 *)esi)->f_8;
        t2 = (uintptr_t)((struct o_1010d3e0_v25 *)edi)->f_8;
        ((struct o_10028cd0_v279 *)eax)->f_8 = t2;
    }
    if (((struct o_1010d3e0_v47 *)edi)->f_8 == 0)
    {
        eax = (uintptr_t)((struct o_1010d3e0_v47 *)edi)->f_8;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010d3e0_v47 *)edi)->f_8;
        t3 = ((struct o_1010d3e0_v47 *)edi)->f_4;
        ((struct o_1010d3e0_v51 *)eax)->f_4 = (struct o_10028cd0_v279 *)t3;
        edx = t3;
    }
    ((struct o_1010d3e0_v47 *)edi)->f_8 = 0;
    ((struct o_1010d3e0_v47 *)edi)->f_4 = 0u;
    if (self->f_28 == 0u)
    {
        ((struct o_1010d3e0_v47 *)edi)->f_0 = 0u;
    }
    *out_edi = (uintptr_t)((struct o_1010d3e0_v47 *)edi);
    *out_ebp = (uintptr_t)self;
    t4 = ((XI_AT(-20) FDtHist_unlink_all_nodes(0u, (uintptr_t)((struct o_1010d3e0_v47 *)edi), eax, (*out_ebp), reg_ebx, (*out_edi), edx, reg_esi, (*out_ebp), (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) GNHeap_free_filled(0u, (uintptr_t)((struct o_1010d3e0_v47 *)edi), 0u, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    self->f_2a = (uint16_t)((uint16_t)(self->f_2a - 1u));
    edx = t7;
    goto L_1010d45b;
L_1010d4b1:;
    *out_edx = edx;
    t8 = self->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)t8, arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0x8 = t9;
    if (t9 == 0)
    {
        edi = t9;
    }
    else
    {
        ecx = t10;
        edx = t11;
        edi = t9;
        self->f_48 = (uint16_t)0u;
        self->f_46 = (uint16_t)0u;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t12 = ((struct o_1010d3e0_v114 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t13 = (uint32_t)(*out_ecx);
        t14 = (*out_edx);
        if (t12 == 0)
        {
            eax = (uintptr_t)t12;
            ecx = t13;
            edx = t14;
            edi = 0u;
        }
        else
        {
            eax = (uintptr_t)t12;
            ((struct o_1010d3e0_v114 *)eax)->f_10 = 0u;
            ((struct o_1010d3e0_v114 *)eax)->f_18 = 0u;
            ((struct o_1010d3e0_v114 *)eax)->f_14 = 0u;
            ((struct o_1010d3e0_v114 *)eax)->f_1c = 0u;
            ((struct o_1010d3e0_v114 *)eax)->f_24 = 0u;
            ((struct o_1010d3e0_v114 *)eax)->f_20 = 0;
            ((struct o_1010d3e0_v114 *)eax)->f_8 = (uintptr_t)c_10332e88;
            ((struct o_1010d3e0_v114 *)eax)->f_c_1 = (uint8_t)0u;
            ((struct o_1010d3e0_v114 *)eax)->f_18 = (uintptr_t)(&((struct o_1010d3e0_v114 *)eax)->f_1c);
            ((struct o_1010d3e0_v114 *)eax)->f_20 = (struct o_10074e60_v26 *)(&((struct o_1010d3e0_v114 *)eax)->f_10);
            ((struct o_1010d3e0_v114 *)eax)->f_e_2 = (uint16_t)0u;
            ((struct o_1010d3e0_v114 *)eax)->f_4 = edi;
            ((struct o_1010d3e0_v114 *)eax)->f_0 = (uint8_t)0u;
            ecx = (uintptr_t)(&((struct o_1010d3e0_v114 *)eax)->f_10);
            edx = (uintptr_t)(&((struct o_1010d3e0_v114 *)eax)->f_1c);
            edi = (uintptr_t)((struct o_1010d3e0_v114 *)eax);
        }
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t15 = ((XI_AT(-24) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, (*out_ebp), reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010d3e0_v148 *)pnx_callee_eax));
        }
        if (t15 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t15;
            ((struct o_1010d3e0_v148 *)eax)->f_0 = edi;
            ((struct o_1010d3e0_v148 *)eax)->f_8 = 0;
            ((struct o_1010d3e0_v148 *)eax)->f_4 = 0u;
        }
        t16 = ((struct o_1010d3e0_v25 *)esi)->f_4;
        ((struct o_1010d3e0_v156 *)eax)->f_8 = (struct o_10005a40_v7412 *)((struct o_1010d3e0_v25 *)esi);
        ((struct o_1010d3e0_v156 *)eax)->f_4 = (uintptr_t)t16;
        if (t16 != 0)
        {
            ecx = (uintptr_t)t16;
            ((struct o_10028cd0_v279 *)ecx)->f_8 = (uintptr_t)((struct o_1010d3e0_v156 *)eax);
        }
        if (((struct o_1010d3e0_v156 *)eax)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_1010d3e0_v156 *)eax)->f_8;
            ((struct o_10005a40_v7412 *)ecx)->f_4 = (uintptr_t)((struct o_1010d3e0_v156 *)eax);
        }
        self->f_2a = (uint16_t)((uint16_t)(self->f_2a + 1u));
        edi = arg_0x8;
    }
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_addNode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) FDtHist_addNode((struct o_1010d3e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
