/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003de80 */
#define XI_TYPED
#include "WorkKeyRot_GetFrameValue_1003de80.h"
#include "ElemCurve_EvaluateEaseIn_100546f0.h"
#include "free_CIfmod_103138fa_103138fa.h"

/* not converted yet: ElemCurve_EvaluateWithFlag34 */
#ifdef XI_JUDGE32
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#ifdef XI_STACK
#define ElemCurve_EvaluateWithFlag34(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(ElemCurve_EvaluateWithFlag34)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define ElemCurve_EvaluateWithFlag34(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(ElemCurve_EvaluateWithFlag34)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t ElemCurve_EvaluateWithFlag34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define ElemCurve_EvaluateWithFlag34(sp, ...) (ElemCurve_EvaluateWithFlag34)(__VA_ARGS__)
#endif
uintptr_t WorkKeyRot_GetFrameValue(uint32_t pnx_entry, struct o_1003de80_1 *self, uint32_t in_esi, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_1003de80_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_1003de80_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = in_esi;
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            self = ((struct o_1003de80_1 *)(*out_ecx));
            loc_4 = (uintptr_t)l_4;
            goto E_1003de87;
        case 2:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            self = ((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            goto E_1003de91;
        case 3:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003dea7;
        case 4:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            self = ((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            goto E_1003dea9;
        case 5:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003debf;
        case 6:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003ded2;
        case 7:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003dee7;
        case 8:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003deed;
        case 9:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003defa;
        case 10:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            self = l_4;
            goto E_1003df04;
        case 11:
            eax = (uintptr_t)((struct o_1003de80_9 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_4 = (uintptr_t)l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003df0a;
        default:
            break;
    }
    if (self->f_0 == 0)
    {
        goto L_1003df04;
    }
    eax = (uintptr_t)self->f_0;
E_1003de87:;
    if ((self->f_4 & 0xfu) == 0u)
    {
        eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
    E_1003dea9:;
        t7 = *(uint32_t *)&self->f_8;
        t8 = arg_0x4;
        *out_eax = (uintptr_t)((struct o_1003de80_v35 *)eax);
        *out_edx = t8;
        t9 = ElemCurve_EvaluateWithFlag34(-16, (uintptr_t)((struct o_1003de80_v35 *)eax), t8, t7, in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
        t10 = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
        t11 = (*out_edx);
        d12 = xi_fpop(pnx_st, pnx_top);
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_4 = t7;
        x0 = d12;
    }
    else
    {
        eax = (uintptr_t)(*((struct o_1003de80_v35 **)eax));
    E_1003de91:;
        t1 = *(uint32_t *)&self->f_8;
        t2 = arg_0x4;
        *out_eax = eax;
        *out_edx = t1;
        t3 = ElemCurve_EvaluateEaseIn(0u, (struct o_100546f0_1 *)eax, t1, (*out_eax), (struct o_100546f0_1 *)eax, (struct o_10054500_10 *)reg_esi, in_fswx, xi_as_f32((uint32_t)t2), pnx_st, pnx_top, pnx_fcw, out_edx, &pnx_callee_esi);
        t4 = (uintptr_t)((struct o_1003de80_1 *)(*out_ecx));
        t5 = (*out_edx);
        d6 = xi_fpop(pnx_st, pnx_top);
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = t1;
        x0 = d6;
    E_1003dea7:;
    }
E_1003debf:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    d13 = g_1032abc8;
    d14 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d14);
    xi_fpush(pnx_st, pnx_top, d13);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t15 = (uint32_t)(XI_AT(-8) free_CIfmod_103138fa(reg_ebp, reg_ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    d16 = xi_fpop(pnx_st, pnx_top);
    eax = t15;
    x0 = d16;
E_1003ded2:;
    d17 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3b8));
    if ((xi_fsw(d17, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d17, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d17;
    }
    else
    {
        eax = xi_fsw(d17, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d17;
    E_1003dee7:;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
    }
E_1003deed:;
    if (!(x0 < ((double)g_10329d28)))
    {
        goto L_1003df0a;
    }
E_1003defa:;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 + ((double)g_10329d2c)));
    return (*out_eax);
L_1003df04:;
E_1003df04:;
    loc_4 = (uintptr_t)self;
    x0 = (double)g_103295d8;
L_1003df0a:;
E_1003df0a:;
    xi_fpush(pnx_st, pnx_top, x0);
    return (*out_eax);
}

#undef ElemCurve_EvaluateWithFlag34
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define WorkKeyRot_GetFrameValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) WorkKeyRot_GetFrameValue(((a0) == 0x1003de87u ? 1u : (a0) == 0x1003de91u ? 2u : (a0) == 0x1003dea7u ? 3u : (a0) == 0x1003dea9u ? 4u : (a0) == 0x1003debfu ? 5u : (a0) == 0x1003ded2u ? 6u : (a0) == 0x1003dee7u ? 7u : (a0) == 0x1003deedu ? 8u : (a0) == 0x1003defau ? 9u : (a0) == 0x1003df04u ? 10u : (a0) == 0x1003df0au ? 11u : 0u), (struct o_1003de80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
