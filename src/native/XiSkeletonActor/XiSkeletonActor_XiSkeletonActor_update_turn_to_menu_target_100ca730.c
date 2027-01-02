/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ca730 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target_100ca730.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiActor_XiActor_forward_10084560.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target(struct o_100ca730_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22067 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    float l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    struct o_n22067 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d20;
    double d34;
    double d9;
    uintptr_t eax;
    struct o_100ca730_v4 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t t1;
    struct o_100ca730_v54 *t10;
    struct o_100ca730_v57 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100ca730_v54 *t15;
    struct o_100ca730_v57 *t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t21;
    struct o_100ca730_v54 *t22;
    struct o_100ca730_v57 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100ca730_v54 *t29;
    uintptr_t t3;
    struct o_100ca730_v57 *t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    if (self->f_794 == 0)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = self->f_794;
        if (ebx->f_70 == 0u)
        {
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            if (g_1057876c == 0)
            {
                esi = in_esi;
                edi = in_edi;
            }
            else
            {
                ecx = g_1057876c;
                l_20.f_0 = (uintptr_t)(&l_10);
                t1 = (CTkInputCtrl_fn_10159c80((struct o_10159c80_0 *)ecx, (uintptr_t)(&l_10), (uintptr_t)(&l_10), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
                if (((uint8_t)t1) == 0u)
                {
                    esi = in_esi;
                    edi = in_edi;
                }
                else
                {
                    eax = t1;
                    l_20.f_0 = in_esi;
                    l_24.f_0 = in_edi;
                    *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)(&l_10);
                    l_2c.f_0 = (uintptr_t)(&ebx->p_34);
                    *out_edx = (uintptr_t)(&ebx->p_34);
                    fn_10026e90((struct o_10026e90_0 *)(&ebx->p_34), (struct o_10026e90_1 *)(&l_10), out_edx);
                    t2 = (*out_edx);
                    l_30.f_0 = (uintptr_t)(&l_10);
                    l_34.f_0 = (uintptr_t)(&ebx->p_c4);
                    *out_eax = (uintptr_t)(&l_10);
                    t3 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_c4), (struct o_10026e90_1 *)(&l_10), out_edx);
                    *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)(&l_10);
                    *out_edx = (uintptr_t)(&l_10);
                    CXiControlActor_SetVec4((struct o_100a57c0_0 *)ebx, (uintptr_t)(&l_10), out_edx);
                    t4 = (*out_edx);
                    *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)(&l_10);
                    l_2c.f_0 = (uintptr_t)(&ebx->p_5c4);
                    *out_ecx = (uintptr_t)(&ebx->p_5c4);
                    fn_10026e90((struct o_10026e90_0 *)(&ebx->p_5c4), (struct o_10026e90_1 *)(&l_10), out_edx);
                    t5 = (uintptr_t)((void *)(*out_ecx));
                    l_30.f_0 = (uintptr_t)(&l_10);
                    l_34.f_0 = (uintptr_t)(&ebx->p_5fc);
                    *out_eax = (uintptr_t)(&ebx->p_5fc);
                    t6 = fn_10026e90((struct o_10026e90_0 *)(&ebx->p_5fc), (struct o_10026e90_1 *)(&l_10), out_edx);
                    l_38.f_0 = (uintptr_t)(&l_10);
                    l_3c.f_0 = (uintptr_t)(&ebx->p_9d8);
                    ebx->f_608 = 0x3f800000u;
                    *out_edx = (uintptr_t)(&ebx->p_9d8);
                    fn_10026e90((struct o_10026e90_0 *)(&ebx->p_9d8), (struct o_10026e90_1 *)(&l_10), out_edx);
                    t7 = (*out_edx);
                    ebx->f_9e4 = 0x3f800000u;
                    *out_edx = t7;
                    XiActor_XiActor_forward((struct o_10084540_0 *)self, (*out_eax), (*out_edx), pnx_st, pnx_top, pnx_fcw);
                    t8 = (*out_edx);
                    d9 = xi_fpop(pnx_st, pnx_top);
                    ebx->f_754 = (float)((float)d9);
                    ebx->f_75c = 0x3f800000u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = t8;
                    t10 = self->f_0;
                    t11 = ebx->f_0;
                    t12 = XI_CALL_AT(-36, (uintptr_t)t10->f_218, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t13 = (*out_edx);
                    *(uint32_t *)&l_28 = (uint32_t)t12;
                    t14 = XI_CALL_AT(-36, (uintptr_t)t11->f_214, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t12);
                    *out_edx = (uintptr_t)self->f_0;
                    t15 = self->f_0;
                    t16 = ebx->f_0;
                    t17 = XI_CALL_AT(-36, (uintptr_t)t15->f_220, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t18 = ((void *)(*out_ecx));
                    t19 = (*out_edx);
                    d20 = xi_fpop(pnx_st, pnx_top);
                    *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)t18;
                    l_28 = (float)((float)((double)((float)d20)));
                    *out_edx = t19;
                    XI_CALL_AT(-36, (uintptr_t)t16->f_21c, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d20)));
                    t21 = (*out_edx);
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = t21;
                    t22 = self->f_0;
                    t23 = ebx->f_0;
                    t24 = XI_CALL_AT(-36, (uintptr_t)t22->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t25 = (*out_edx);
                    *(uint32_t *)&l_28 = (uint32_t)t24;
                    XI_CALL_AT(-36, (uintptr_t)t23->f_184, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)t24);
                    l_14 = 5u;
                    eax = (uintptr_t)(&ebx->p_388);
                    edx = (uint32_t)(((uintptr_t)self - (uintptr_t)ebx) / XI_BY(1, 16) * XI_BY(1, 8));
                    loc_14 = 5u;
                L_100ca851:;
                    esi = (uintptr_t)(((unsigned char *)((struct o_100c9330_v245 *)eax) + ((int32_t)edx)));
                    edi = (uintptr_t)((struct o_100c9330_v245 *)eax);
                    ecx = 0x1au;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    l_14 = (uint32_t)(loc_14 - 1u);
                    if (loc_14 != 1u)
                    {
                        eax = (uintptr_t)((((struct o_100c9330_v245 *)eax) + (1)));
                        loc_14 = loc_14 - 1u;
                        goto L_100ca851;
                    }
                    eax = (uintptr_t)((((struct o_100c9330_v245 *)eax) + (1)));
                    t26 = self->a_13c[69].f_4_4;
                    ebx->f_590 = t26;
                    t27 = (edx & 0xffffff00u) | self->a_13c[4].f_0_1;
                    *(uint32_t *)&l_28 = (uint32_t)t27;
                    *out_edx = t27;
                    XiControlActor_SetGroundNormal((struct o_10023700_16 *)ebx, t27);
                    t28 = (*out_edx);
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = t28;
                    t29 = self->f_0;
                    t30 = ebx->f_0;
                    t31 = XI_CALL_AT(-36, (uintptr_t)t29->f_204, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                    t32 = ((void *)(*out_ecx));
                    t33 = (*out_edx);
                    d34 = xi_fpop(pnx_st, pnx_top);
                    *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)t32;
                    l_28 = (float)((float)((double)((float)d34)));
                    XI_CALL_AT(-36, (uintptr_t)t30->f_208, 0x12u, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)0u, 1u, (uintptr_t)cow_f2bits((double)((float)d34)));
                    t35 = l_24.f_0;
                    ebx->f_5e1 = (uint8_t)1u;
                    esi = l_20.f_0;
                    edi = t35;
                }
            }
        }
    }
    *out_esi = esi;
    *out_edi = edi;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target((struct o_100ca730_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
