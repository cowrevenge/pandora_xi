/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047bb0 */
#define XI_TYPED
#include "WorkDirectKeyRot_GetFrameValue_10047bb0.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "free_CIfmod_103138fa_103138fa.h"

uintptr_t WorkDirectKeyRot_GetFrameValue(uint32_t pnx_entry, struct o_1003df10_1 *self, struct o_1003de80_9 *in_eax, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t13;
    uintptr_t t2;
    struct o_1003df10_1 *t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_1003df10_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10047bb6;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10047bc0;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047bcc;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10047bce;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047bda;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047bed;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047c02;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047c08;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047c15;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10047c1e;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
            edx = (*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10047c24;
        default:
            break;
    }
    if (self->f_0 == 0)
    {
        goto L_10047c1e;
    }
    eax = (uintptr_t)self->f_0;
E_10047bb6:;
    if ((self->f_4 & 0xfu) == 0u)
    {
        eax = (uintptr_t)((struct o_1003de80_v33 *)eax)->f_0;
    E_10047bce:;
        t6 = arg_0x4;
        *out_edx = t6;
        t7 = ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, t6, pnx_st, pnx_top, pnx_fcw, out_edx);
        t8 = (uintptr_t)((struct o_1003df10_1 *)(*out_ecx));
        t9 = (*out_edx);
        d10 = xi_fpop(pnx_st, pnx_top);
        eax = t7;
        ecx = t8;
        edx = t9;
        x0 = d10;
    }
    else
    {
        eax = (uintptr_t)((struct o_1003de80_v33 *)eax)->f_0;
        edx = ((uint32_t)in_edx & 0xffffff00u) | self->f_4;
    E_10047bc0:;
        t1 = arg_0x4;
        *out_edx = edx;
        t2 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_1003c970_v20 *)((struct o_1003de80_v35 *)eax), in_fswx, (uintptr_t)((struct o_1003de80_v35 *)eax), xi_as_f32((uint32_t)t1), pnx_st, pnx_top, pnx_fcw, out_edx);
        t3 = ((struct o_1003df10_1 *)(*out_ecx));
        t4 = (*out_edx);
        d5 = xi_fpop(pnx_st, pnx_top);
        eax = t2;
        ecx = (uintptr_t)t3;
        edx = t4;
        x0 = d5;
    E_10047bcc:;
    }
E_10047bda:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    d11 = g_1032abc8;
    d12 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, d11);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t13 = (uint32_t)(XI_AT(-4) free_CIfmod_103138fa(reg_ebp, reg_ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    x0 = d14;
E_10047bed:;
    d15 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3b8));
    if ((xi_fsw(d15, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d15;
    }
    else
    {
        eax = xi_fsw(d15, (double)g_1032a3b8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d15;
    E_10047c02:;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_1032a3b0));
    }
E_10047c08:;
    if (!(x0 < ((double)g_1032a3b4)))
    {
        goto L_10047c24;
    }
E_10047c15:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 + ((double)g_1032a3b0)));
    return reg_eax;
L_10047c1e:;
E_10047c1e:;
    x0 = (double)g_103295d8;
L_10047c24:;
E_10047c24:;
    xi_fpush(pnx_st, pnx_top, x0);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WorkDirectKeyRot_GetFrameValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) WorkDirectKeyRot_GetFrameValue(((a0) == 0x10047bb6u ? 1u : (a0) == 0x10047bc0u ? 2u : (a0) == 0x10047bccu ? 3u : (a0) == 0x10047bceu ? 4u : (a0) == 0x10047bdau ? 5u : (a0) == 0x10047bedu ? 6u : (a0) == 0x10047c02u ? 7u : (a0) == 0x10047c08u ? 8u : (a0) == 0x10047c15u ? 9u : (a0) == 0x10047c1eu ? 10u : (a0) == 0x10047c24u ? 11u : 0u), (struct o_1003df10_1 *)(uintptr_t)(a1), (struct o_1003de80_9 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
