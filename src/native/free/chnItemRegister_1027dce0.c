/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027dce0 */
#define XI_TYPED
#include "chnItemRegister_1027dce0.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqBounds_SumAxis_1028d9b0.h"
#include "SqChannelMotion_CreateWithOwner_102960c0.h"
#include "SqgxVertexShaderRelease_GetFloat20_10284f40.h"
#include "fn_10312090_10312090.h"
#include "sqTimerNow_102750b0.h"

uintptr_t chnItemRegister(void *self, struct o_1027dc30_2 *arg1, uintptr_t in_edx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d17;
    double d21;
    uintptr_t eax;
    uintptr_t ebp;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uint32_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    struct o_1024d870_v269 *t4;
    struct o_1027dce0_v20 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-20) sqTimerNow(0u, self, in_edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = ((struct o_1024d870_v269 *)arg_0x8);
    *out_ecx = t2;
    *out_edx = t3;
    t5 = ((struct o_1027dce0_v20 *)(XI_AT(-28) SqChannelMotion_CreateWithOwner((struct o_10250f30_v228 *)t4, 0, (*out_eax), out_ecx, out_edx)));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    SqgxVertexShaderRelease_GetFloat20((struct o_10284f40_0 *)t4, pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    d10 = xi_fpop(pnx_st, pnx_top);
    t5->f_24 = (float)((float)d10);
    *out_edx = t9;
    t11 = fn_10312090((struct o_10001520_v178 *)(&arg1->a_4[0]), (uintptr_t)(&g_103b46e8), 0x7fu, (uintptr_t)(&arg1->a_4[0]), (*out_edx), out_edx);
    t12 = (*out_edx);
    t13 = t5->f_20;
    arg1->f_a4 = (uintptr_t)t13;
    *out_ecx = (uintptr_t)t13;
    *out_edx = t12;
    t14 = SqBounds_SumAxis((struct o_10040220_v651 *)t5, pnx_st, pnx_top, pnx_fcw);
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    arg1->f_a8 = (float)((float)d17);
    arg1->f_b4 = (struct o_1027df90_v0 *)t4;
    arg1->f_b8 = (uintptr_t)t5;
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    {
        pnx_callee_eax = t14;
        t18 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (t18 != 0xffffffffu)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        ebp = t1;
        arg_0x8 = (uint32_t)eax - 1u;
        d21 = xi_fr(pnx_fcw, ((double)arg1->f_a8) / ((double)((int32_t)((uint32_t)arg_0x8))));
        arg1->f_b0 = (float)((float)d21);
        eax = (uint32_t)eax - 1u;
    }
    else
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        ebp = t1;
        *(uint32_t *)&arg1->f_b0 = 0x3d088889u;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-20) sqTimerNow(0u, ecx, edx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    arg1->f_84 = (uint32_t)((uint32_t)t22 - (uint32_t)ebp);
    t23 = ((uint32_t)arg1->f_0 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_0 | 0x10u));
    arg1->f_0 = t23;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chnItemRegister(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) chnItemRegister((void *)(uintptr_t)(a0), (struct o_1027dc30_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
