/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018dd40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x11D_partyreq_step_ntGameTimeGet_1018dd40.h"
#include "FsReadingPages_wraps_ntGameTimeGet_10103a30.h"
#include "ntGameTimeGet_101039e0.h"

void recv_0x11D_partyreq_step_ntGameTimeGet(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t in0_ebp = (*out_ebp);
    uintptr_t in_ebp = in0_ebp;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)((struct o_1018dd40_0 *)param_1)->f_4) <= 0)
    {
        ecx = param_1;
        edx = ((struct o_1018dd40_0 *)param_1)->f_4;
        goto L_1018dd98;
    }
    edx = ((struct o_1018dd40_0 *)param_1)->f_4;
    ecx = param_1;
    ebx = param_1;
    ebp = 0u;
    edi = param_1 + 8u;
L_1018dd59:;
    eax = (uintptr_t)((struct o_1018dd40_v11 *)edi);
    esi = param_2;
L_1018dd5f:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_1018dd83;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_1018dd7f;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_1018dd83;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_1018dd5f;
    }
L_1018dd7f:;
    eax = 0u;
L_1018dd88:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_1018ddeb;
    }
    if (((int32_t)(ebp + 1u)) < ((int32_t)edx))
    {
        ebp = ebp + 1u;
        edi = (uintptr_t)((((struct o_1018dd40_v11 *)edi) + (1)));
        goto L_1018dd59;
    }
L_1018dd98:;
    if (((int32_t)edx) < 64)
    {
        ((struct o_1018dd40_0 *)param_1)->f_4 = (uint32_t)((uint32_t)edx + 1u);
    }
    if (((int32_t)((uint32_t)((struct o_1018dd40_0 *)param_1)->f_4 - 1u)) > 0)
    {
        eax = (uint32_t)((struct o_1018dd40_0 *)param_1)->f_4 - 1u;
        edx = (uint32_t)eax;
        edi = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)eax)) * XI_BY(20, 24)));
    L_1018ddb2:;
        t7 = edi;
        esi = (uint32_t)t7 - 0x14u;
        ecx = 5u;
        while (ecx)
        {
            ((struct o_1018dd40_v57 *)edi)->a_0[0].f_0_4 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (0u ? (-4) : 4u);
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            edi = (uint32_t)t7 - 0x14u;
            goto L_1018ddb2;
        }
    }
    eax = param_2;
L_1018ddcc:;
    t8 = ((struct o_1018dd40_v66 *)eax)->f_0_1;
    *(uint8_t *)((uintptr_t)((struct o_1018dd40_v66 *)eax) + param_1 - param_2 + 8) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_1018dd40_v66 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_1018ddcc;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_1018dd40_v66 *)eax) + 1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-24) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t9;
    ((struct o_1018dd40_0 *)param_1)->f_18 = eax;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = 1u;
        return;
    }
L_1018dd83:;
    eax = ((-cf) + 1u) - cf;
    goto L_1018dd88;
L_1018ddeb:;
    t1 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x20) + ((int32_t)ebp) * XI_BY(20, 24));
    *out_eax = ebp * 5u;
    *out_ecx = t1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = ((XI_AT(-28) FsReadingPages_wraps_ntGameTimeGet(t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
    esi = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)ebp) * XI_BY(20, 28)));
    if (((uint32_t)eax) < 0xb4u)
    {
        ebx = 0u;
    }
    else
    {
        ebx = 2u;
    }
    if (((int32_t)ebp) > 0)
    {
        edx = ebp;
        edi = ((uint32_t)esi) + 8u;
    L_1018de1a:;
        t4 = edi;
        esi = (uint32_t)t4 - 0x14u;
        ecx = 5u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (0u ? (-4) : 4u);
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        if (((uint32_t)edx) != 1u)
        {
            edx = ((uint32_t)edx) - 1u;
            edi = (uint32_t)t4 - 0x14u;
            goto L_1018de1a;
        }
    }
    eax = param_2;
L_1018de38:;
    t5 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + param_1 - param_2 + 8) = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        goto L_1018de38;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-24) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    eax = t6;
    ((struct o_1018dd40_0 *)param_1)->f_18 = eax;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = (uint32_t)ebx;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x11D_partyreq_step_ntGameTimeGet(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) recv_0x11D_partyreq_step_ntGameTimeGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
