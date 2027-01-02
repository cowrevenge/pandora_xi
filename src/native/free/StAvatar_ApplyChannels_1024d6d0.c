/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d6d0 */
#define XI_TYPED
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "Mdl_SetChannelFlag80_1026fa00.h"
#include "StChannel_RegisterItem_10251090.h"
#include "StModelItem_Activate_10252a20.h"

uintptr_t StAvatar_ApplyChannels(struct o_1024d6d0_0 *arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = ((XI_AT(-28) StModelItem_Activate((uintptr_t)(&arg1->a_78[12]), 0x80u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((arg1->f_0_1 & 0x20u) == 0u)
    {
        esi = 0u;
        edi = (uintptr_t)(&arg1->a_f0[0]);
    L_1024d6fa:;
        t3 = arg1->a_78[0].f_0;
        reg_eax = t3;
        *out_ecx = (uint32_t)(((int32_t)((uint32_t)esi)) >> 1u);
        {
            pnx_callee_eax = reg_eax;
            t4 = (XI_AT(-32) StChannel_RegisterItem(0u, ((void *)(*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, reg_esi, (struct o_10251090_11 *)((struct o_1024d420_v39 *)edi), (uint32_t)(((int32_t)((uint32_t)esi)) >> 1u), t3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (uintptr_t)((void *)(*out_ecx));
        eax = t4;
        ecx = t5;
        t6 = ((struct o_1024d420_v39 *)edi)->f_c;
        *out_edx = t6;
        ((XI_AT(-40) Mdl_SetChannelFlag80(((void *)(*out_ecx)), t6, 1u, reg_edi, (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t7 = (*out_edx);
        edx = t7;
        if (((int32_t)(((uint32_t)esi) + 1u)) < 4)
        {
            esi = ((uint32_t)esi) + 1u;
            edi = (uintptr_t)((((struct o_1024d420_v39 *)edi) + (1)));
            goto L_1024d6fa;
        }
    }
    if (((int32_t)arg1->a_78[14].f_0) < 0)
    {
        eax = arg1->a_78[14].f_0;
    }
    else
    {
        ebx = 4u;
        esi = (uintptr_t)(&arg1->a_f0[4].f_8);
        edi = (uintptr_t)(&arg1->a_78[0]);
    L_1024d735:;
        if (((struct o_1024d6d0_v57 *)esi)->f_10 == 0)
        {
            eax = ((struct o_1024d6d0_v57 *)esi)->f_10;
        }
        else
        {
            t8 = arg1->a_78[14].f_0;
            ((struct o_1024d6d0_v57 *)esi)->f_0 = t8;
            reg_eax = t8;
            {
                pnx_callee_eax = reg_eax;
                t9 = (XI_AT(-32) StChannel_RegisterItem(0u, ((void *)(*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, reg_esi, (struct o_10251090_11 *)(&(((struct o_1024d6d0_v57 *)esi) + (-1))->a_14[0]), 0xffffffffu, ((struct o_1024d630_v23 *)edi)->f_0, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t9;
        }
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            esi = (uintptr_t)((((struct o_1024d6d0_v57 *)esi) + (1)));
            edi = (uintptr_t)((((struct o_1024d630_v23 *)edi) + (1)));
            goto L_1024d735;
        }
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ApplyChannels(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) StAvatar_ApplyChannels((struct o_1024d6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
