/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dc30 */
#define XI_TYPED
#include "mdlChannelAdd_step_sqTimerNow_1027dc30.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqBounds_SumAxis_1028d9b0.h"
#include "SqChannelMotion_CreateWithOwner_102960c0.h"
#include "SqgxVertexShaderRelease_GetFloat20_10284f40.h"
#include "sqmoChannelReadSQO_10296110.h"

/* not converted yet: sqTimerNow */
#ifdef XI_JUDGE32
#include "sqTimerNow_102750b0.h"
#ifdef XI_STACK
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqTimerNow(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqTimerNow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqTimerNow(uint32_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqTimerNow(sp, ...) (sqTimerNow)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t mdlChannelAdd_step_sqTimerNow(uint32_t pnx_entry, void *self, struct o_1027dc30_2 *arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d20;
    double d24;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc38;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc44;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc4d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc51;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc5a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc62;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc75;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc84;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dc9c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dca5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dcb1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dcc6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = (uint32_t)l_8;
            in_ebx = l_4.f_0;
            *out_ebp = l_8;
            *out_ebx = l_4.f_0;
            *out_esi = l_c.f_0;
            goto E_1027dccb;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = sqTimerNow(-16, 0x0u, (uintptr_t)self, in_edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1027dc38:;
    t4 = ((void *)arg_0x8);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-20) sqmoChannelReadSQO(0u, ((void *)ecx), (uintptr_t)t4, in_af, in_cf, in_df, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_102957d0_v3 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    ebp = eax;
    eax = t5;
    esi = (uintptr_t)t4;
E_1027dc44:;
    if (eax != 0)
    {
        ebx = eax;
        goto L_1027dc51;
    }
E_1027dc4d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1027dc51:;
E_1027dc51:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (uintptr_t)(XI_AT(-28) SqChannelMotion_CreateWithOwner((struct o_10250f30_v228 *)((struct o_1024d870_v269 *)ebx), 0, (*out_eax), out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1027dc5a:;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxVertexShaderRelease_GetFloat20((struct o_10284f40_0 *)((struct o_1024d870_v269 *)ebx), pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    d13 = xi_fpop(pnx_st, pnx_top);
    ecx = t11;
    edx = t12;
    edi = eax;
    x0 = d13;
E_1027dc62:;
    ((struct o_1001e4d0_v2 *)edi)->f_24 = (float)((float)x0);
    *out_edx = edx;
    t14 = fn_10312090((uintptr_t)(&arg1->p_4), esi, 0x7fu, (uintptr_t)(&arg1->p_4), (*out_edx), out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1027dc75:;
    t16 = ((struct o_1000fe50_1 *)edi)->f_20;
    arg1->f_a4 = t16;
    *out_eax = eax;
    *out_ecx = t16;
    *out_edx = edx;
    t17 = SqBounds_SumAxis((struct o_10040220_v649 *)((struct o_1000fe50_1 *)edi), pnx_st, pnx_top, pnx_fcw);
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    eax = t17;
    ecx = t18;
    edx = t19;
    x0 = d20;
E_1027dc84:;
    arg1->f_a8 = (float)((float)x0);
    arg1->f_b4 = (struct o_1027df90_v0 *)((struct o_1024d6d0_v37 *)ebx);
    arg1->f_b8 = edi;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t21 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1027dc9c:;
    if (eax != 0xffffffffu)
    {
    E_1027dcb1:;
        arg_0x8 = (uint32_t)eax - 1u;
        d24 = xi_fr(pnx_fcw, ((double)arg1->f_a8) / ((double)((int32_t)((uint32_t)arg_0x8))));
        arg1->f_b0 = (float)((float)d24);
        eax = (uint32_t)eax - 1u;
    }
    else
    {
    E_1027dca5:;
        *(uint32_t *)&arg1->f_b0 = 0x3d088889u;
    }
E_1027dcc6:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t25 = sqTimerNow(-16, 0x0u, (uintptr_t)((void *)ecx), edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    }
    eax = t25;
E_1027dccb:;
    arg1->f_84 = (uint32_t)((uint32_t)eax - (uint32_t)ebp);
    t26 = ((uint32_t)arg1->f_0 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0 | 0x10u));
    arg1->f_0 = t26;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)arg1;
}

#undef sqTimerNow
#undef fn_10312090
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlChannelAdd_step_sqTimerNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a19) mdlChannelAdd_step_sqTimerNow(((a0) == 0x1027dc38u ? 1u : (a0) == 0x1027dc44u ? 2u : (a0) == 0x1027dc4du ? 3u : (a0) == 0x1027dc51u ? 4u : (a0) == 0x1027dc5au ? 5u : (a0) == 0x1027dc62u ? 6u : (a0) == 0x1027dc75u ? 7u : (a0) == 0x1027dc84u ? 8u : (a0) == 0x1027dc9cu ? 9u : (a0) == 0x1027dca5u ? 10u : (a0) == 0x1027dcb1u ? 11u : (a0) == 0x1027dcc6u ? 12u : (a0) == 0x1027dccbu ? 13u : 0u), (void *)(uintptr_t)(a1), (struct o_1027dc30_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
