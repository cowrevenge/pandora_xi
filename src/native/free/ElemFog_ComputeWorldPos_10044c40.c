/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044c40 */
#define XI_TYPED
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmElem_fn_10047450_10047450.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"

uintptr_t ElemFog_ComputeWorldPos(struct o_10044c40_0 *self, struct o_10040e70_v133 *arg1, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100545a0_v33 l_c;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d11;
    double d13;
    double d8;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_10036c70_v370 *t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10005a40_v6653 *t6;
    uintptr_t t7;
    struct o_10020ba0_v534 *t9;
    l_10.f_0 = in_esi;
    t1 = *(uint32_t *)&self->f_54;
    *(uint32_t *)&l_c.f_0 = t1;
    t2 = *(uint32_t *)&self->f_58;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = t2;
    t3 = *(uint32_t *)&self->f_5c;
    *(uint32_t *)&l_4 = (uint32_t)t3;
    *out_eax = t3;
    *out_edx = t2;
    t4 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
    t5 = (*out_edx);
    if (t4 != 0)
    {
        edx = t5;
        if ((*(uint32_t *)&self->f_fc) != 0u)
        {
            eax = *(uint32_t *)&self->f_fc;
            l_14.f_0 = in_edi;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t6 = (YmElem_fn_10047450((struct o_100473f0_1 *)self, &pnx_callee_eax), ((struct o_10005a40_v6653 *)pnx_callee_eax));
            }
            t7 = (*out_edx);
            d8 = (double)((float)xi_fr(pnx_fcw, ((double)l_c.f_0) * ((double)t6->f_0)));
            l_c.f_0 = (float)((float)d8);
            *out_edx = t7;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (YmElem_fn_10047450((struct o_100473f0_1 *)self, &pnx_callee_eax), ((struct o_10020ba0_v534 *)pnx_callee_eax));
            }
            t10 = (*out_edx);
            d11 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c.p_4)->f_0) * ((double)t9->f_4)));
            ((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = (float)((float)d11);
            {
                pnx_callee_eax = (*out_eax);
                t12 = (YmElem_fn_10047450((struct o_100473f0_1 *)self, &pnx_callee_eax), ((struct o_10036c70_v370 *)pnx_callee_eax));
            }
            l_18.f_0 = (uintptr_t)(&l_c);
            d13 = (double)((float)xi_fr(pnx_fcw, ((double)l_4) * ((double)t12->f_8)));
            l_4 = (float)((float)d13);
            *out_edx = (uintptr_t)(&l_c);
            t14 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t15 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
            t16 = (*out_edx);
            l_1c.f_0 = t15;
            l_20.f_0 = (uintptr_t)(&l_c);
            XI_CALL_AT(-20, (uintptr_t)((struct o_100364e0_v203 *)t14)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)t15, (uintptr_t)(&l_c));
        }
    }
    t17 = *(uint32_t *)&l_c.f_0;
    arg1->f_0 = t17;
    t18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
    arg1->f_4 = t18;
    t19 = *(uint32_t *)&l_4;
    arg1->f_8 = t19;
    *out_edx = t19;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemFog_ComputeWorldPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) ElemFog_ComputeWorldPos((struct o_10044c40_0 *)(uintptr_t)(a0), (struct o_10040e70_v133 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
