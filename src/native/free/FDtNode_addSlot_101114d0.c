/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101114d0 */
#define XI_TYPED
#include "FDtNode_addSlot_101114d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtNode_createSlot_10110680.h"

struct o_100db8f0_0 *FDtNode_addSlot(struct o_101114d0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1010b4a0_v134 *t6;
    struct o_10110ca0_v202 *t7;
    if (arg1 == 0u)
    {
        goto L_10111563;
    }
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) FDtDataSet_fn_101085e0((void *)(intptr_t)0x5cu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_10111522;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-24) FDtNode_createSlot((struct o_10110680_0 *)eax, arg1, arg2, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        edi = t3;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        edi = t3;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = ((XI_AT(-20) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b4a0_v134 *)pnx_callee_eax));
        }
        if (t6 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t6;
            ((struct o_1010b4a0_v134 *)eax)->f_0 = edi;
            ((struct o_1010b4a0_v134 *)eax)->f_8 = 0u;
            ((struct o_1010b4a0_v134 *)eax)->f_4 = 0u;
        }
        t7 = self->f_3c;
        ((struct o_101114d0_v48 *)eax)->f_8 = (struct o_10005a40_v7412 *)(&self->a_2c[3]);
        ((struct o_101114d0_v48 *)eax)->f_4 = (uintptr_t)t7;
        if (t7 != 0)
        {
            ecx = (uintptr_t)t7;
            ((struct o_10110ca0_v202 *)ecx)->f_8 = (uintptr_t)((struct o_101114d0_v48 *)eax);
        }
        if (((struct o_101114d0_v48 *)eax)->f_8 != 0)
        {
            ecx = (uintptr_t)((struct o_101114d0_v48 *)eax)->f_8;
            ((struct o_10005a40_v7412 *)ecx)->f_4 = (uintptr_t)((struct o_101114d0_v48 *)eax);
        }
        self->f_2a = (uint16_t)((uint16_t)(self->f_2a + 1u));
        if (arg1 > self->f_20)
        {
            self->f_20 = arg1;
        }
    }
    return ((struct o_100db8f0_0 *)edi);
L_10111522:;
    return 0;
L_10111563:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_addSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtNode_addSlot((struct o_101114d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
