/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100230d0 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderState_inner_step_100230d0.h"

/* not converted yet: CYyModelDt_PrepareRenderState_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "CYyModelDt_PrepareRenderState_inner_step_shared_step_10022fd0.h"
#define CYyModelDt_PrepareRenderState_inner_step_shared_step(a0, a1) ((uintptr_t)(uint32_t)(CYyModelDt_PrepareRenderState_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CYyModelDt_PrepareRenderState_inner_step_shared_step(uintptr_t, uintptr_t);
#endif
uint32_t CYyModelDt_PrepareRenderState_inner_step(uint32_t arg1, uint32_t in_edx, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100230d0_4 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    struct o_100230d0_3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((struct o_100230d0_4 *)arg_0xc);
    t2 = ((struct o_100230d0_3 *)arg_0x8)->f_0;
    t3 = ((struct o_100230d0_3 *)arg_0x8);
    arg_0xc = 0u;
    *out_edx = in_edx;
    t4 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)t1, t2));
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        ebx = (uintptr_t)t1;
        edi = (uintptr_t)t3;
    }
    else
    {
        ebx = (uintptr_t)t1;
        esi = (uintptr_t)t1;
        edi = (uintptr_t)t3;
        t6 = ((struct o_100230d0_3 *)edi)->f_6;
        ((struct o_100230d0_4 *)esi)->f_18 = t6;
        t7 = ((struct o_100230d0_3 *)edi)->f_a;
        ((struct o_100230d0_4 *)esi)->f_1c = t7;
        t8 = ((struct o_100230d0_3 *)edi)->f_2;
        *out_edx = (uintptr_t)(&((struct o_100230d0_4 *)esi)->p_20);
        t9 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)(&((struct o_100230d0_4 *)esi)->p_20), t8));
        t10 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            edx = t10;
        }
        else
        {
            t11 = ((struct o_100230d0_3 *)edi)->f_e;
            ((struct o_100230d0_4 *)esi)->f_38 = t11;
            t12 = ((struct o_100230d0_3 *)edi)->f_12;
            ((struct o_100230d0_4 *)esi)->f_3c = t12;
            t13 = ((struct o_100230d0_3 *)edi)->f_4;
            *out_edx = (uintptr_t)(&((struct o_100230d0_4 *)esi)->p_40);
            t14 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)(&((struct o_100230d0_4 *)esi)->p_40), t13));
            t15 = (*out_edx);
            if (((uint8_t)t14) == 0u)
            {
                edx = t15;
            }
            else
            {
                edx = t15;
                t16 = ((struct o_100230d0_3 *)edi)->f_16;
                ((struct o_100230d0_4 *)esi)->f_58 = t16;
                t17 = ((struct o_100230d0_3 *)edi)->f_1a;
                ((struct o_100230d0_4 *)esi)->f_5c = t17;
                arg_0xc = 3u;
                ebx = (uintptr_t)(&((struct o_100230d0_4 *)esi)->p_60);
            }
        }
    }
    if (arg1 <= 1u)
    {
        eax = arg1;
    }
    else
    {
        edi = (uint32_t)edi + 0x1eu;
        arg_0x8 = arg1 - 1u;
        esi = ((uint32_t)edi) + 6u;
    L_10023171:;
        t18 = ((struct o_100230d0_v51 *)esi)[-1].f_4;
        *out_edx = edx;
        t19 = ((uint32_t)CYyModelDt_PrepareRenderState_inner_step_shared_step((uintptr_t)((struct o_100230d0_v53 *)ebx), t18));
        t20 = (*out_edx);
        if (((uint8_t)t19) == 0u)
        {
            edx = t20;
        }
        else
        {
            t21 = ((struct o_100230d0_v51 *)esi)[-1].f_6;
            ((struct o_100230d0_v53 *)ebx)->f_18 = t21;
            ((struct o_100230d0_v53 *)ebx)->f_1c = ((struct o_100230d0_v51 *)esi)->f_0_4;
            t22 = ((uint32_t)arg_0xc) + 1u;
            arg_0xc = t22;
            edx = t21;
            ebx = (uintptr_t)((((struct o_100230d0_v53 *)ebx) + (1)));
        }
        t23 = ((uint32_t)arg_0x8) - 1u;
        t24 = (uint32_t)arg_0x8;
        arg_0x8 = t23;
        if (t24 != 1u)
        {
            esi = (uintptr_t)((((struct o_100230d0_v51 *)esi) + (1)));
            goto L_10023171;
        }
        eax = t23;
    }
    return (eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0xc));
}

#undef CYyModelDt_PrepareRenderState_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderState_inner_step(a0, a1, a2, a3, a4, a5) CYyModelDt_PrepareRenderState_inner_step((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
