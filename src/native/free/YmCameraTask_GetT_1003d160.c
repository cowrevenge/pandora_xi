/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d160 */
#define XI_TYPED
#include "YmCameraTask_GetT_1003d160.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "Smooth_1003d0b0.h"

/* not converted yet: SqsSePlay */
#ifdef XI_JUDGE32
#include "SqsSePlay_10072290.h"
#ifdef XI_STACK
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqsSePlay(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqsSePlay(sp, ...) (SqsSePlay)(__VA_ARGS__)
#endif
uintptr_t YmCameraTask_GetT(uint32_t pnx_entry, struct o_1003d160_1 *self, uintptr_t arg1, uintptr_t in_esi, uint32_t in_fswx, struct o_1003d160_1 *machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1003d160_v73 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_1003d160_v73 l_4;
#endif
    double d1;
    double d4;
    double d5;
    double d6;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_1003d160_v73 *t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_8;
            *out_esi = l_8;
            goto E_1003d16e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d173;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8;
            *out_esi = l_8;
            goto E_1003d186;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8;
            *out_esi = l_8;
            goto E_1003d18d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8;
            *out_esi = l_8;
            goto E_1003d1a2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1ac;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1b1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1be;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1c2;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1d3;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1e4;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1e8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d1f9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003d160_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8;
            self = l_4.f_0;
            *out_esi = l_8;
            goto E_1003d20a;
        default:
            break;
    }
E_1003d160:;
    l_4.f_0 = self;
    l_8 = in_esi;
    if (((int32_t)self->f_74->f_74) < 0)
    {
        eax = self->f_74->f_74;
        ecx = (uintptr_t)self->f_74;
        goto L_1003d186;
    }
    eax = self->f_74->f_74;
    ecx = (uintptr_t)self->f_74;
E_1003d16e:;
    if (((int32_t)eax) > 4)
    {
        goto L_1003d186;
    }
E_1003d173:;
    l_c = eax;
    l_10 = arg1;
    Smooth(eax, eax, arg1, pnx_st, pnx_top, 0u);
    d1 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d1);
    return eax;
L_1003d186:;
E_1003d186:;
    if (((struct o_1003d160_v64 *)ecx)->f_78 != 0)
    {
        edx = ((struct o_1003d160_v64 *)ecx)->f_78;
    }
    else
    {
    E_1003d18d:;
        l_c = eax;
        l_10 = 0x19u;
        l_14 = (uintptr_t)(&l_4);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_4);
        t2 = ((struct o_1003d160_v73 *)SqsSePlay(-24, ecx, (uintptr_t)(&l_4), 0x19u, eax, 0u, 0u, 0u, esi, out_edx));
        t3 = (*out_edx);
        self->f_74->f_78 = (struct o_1003de80_v35 **)t2->f_0;
        edx = t3;
    }
E_1003d1a2:;
    if (self->f_74->f_78 == 0)
    {
        goto L_1003d20a;
    }
    eax = (uintptr_t)self->f_74->f_78;
    esi = (uintptr_t)self->f_74;
E_1003d1ac:;
    if ((*((uintptr_t *)eax)) == 0)
    {
        goto L_1003d20a;
    }
E_1003d1b1:;
    if (((uint32_t)((struct o_1003d160_v75 *)esi)->f_70 & 0x200000u) == 0u)
    {
        esi = (uintptr_t)((struct o_1003d160_v75 *)esi)->f_78;
        goto L_1003d1e4;
    }
    eax = ((struct o_1003d160_v75 *)esi)->f_70;
    esi = (uintptr_t)((struct o_1003d160_v75 *)esi)->f_78;
E_1003d1be:;
    if (esi == 0)
    {
        goto L_1003d1d3;
    }
E_1003d1c2:;
    l_c = arg1;
    ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)(*((struct o_1003de80_v35 **)esi)), arg1, (struct o_10003710_t3 *)(*((struct o_1003de80_v35 **)esi)), in_fswx, eax, arg1, pnx_st, pnx_top, 0u, out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d4);
    return eax;
L_1003d1d3:;
E_1003d1d3:;
    l_c = arg1;
    ElemCurve_EvaluateEaseInOut(0u, 0, arg1, 0, in_fswx, eax, arg1, pnx_st, pnx_top, 0u, out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d5);
    return eax;
L_1003d1e4:;
E_1003d1e4:;
    if (esi == 0)
    {
        goto L_1003d1f9;
    }
E_1003d1e8:;
    l_c = arg1;
    ElemCurve_Evaluate(0u, (uintptr_t)(*((struct o_1003de80_v35 **)esi)), arg1, (struct o_10054500_3 *)(*((struct o_1003de80_v35 **)esi)), in_fswx, arg1, pnx_st, pnx_top, 0u, out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d6);
    return eax;
L_1003d1f9:;
E_1003d1f9:;
    l_c = arg1;
    ElemCurve_Evaluate(0u, 0u, arg1, 0, in_fswx, arg1, pnx_st, pnx_top, 0u, out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d7);
    return eax;
L_1003d20a:;
E_1003d20a:;
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, (double)arg_0x4);
    return eax;
    return eax;
}

#undef SqsSePlay
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_GetT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) YmCameraTask_GetT(((a0) == 0x1003d16eu ? 1u : (a0) == 0x1003d173u ? 2u : (a0) == 0x1003d186u ? 3u : (a0) == 0x1003d18du ? 4u : (a0) == 0x1003d1a2u ? 5u : (a0) == 0x1003d1acu ? 6u : (a0) == 0x1003d1b1u ? 7u : (a0) == 0x1003d1beu ? 8u : (a0) == 0x1003d1c2u ? 9u : (a0) == 0x1003d1d3u ? 10u : (a0) == 0x1003d1e4u ? 11u : (a0) == 0x1003d1e8u ? 12u : (a0) == 0x1003d1f9u ? 13u : (a0) == 0x1003d20au ? 14u : 0u), (struct o_1003d160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_1003d160_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
