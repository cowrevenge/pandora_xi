/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d5e0 */
#define XI_TYPED
#include "FDtHist_SetAttrValue_1010d5e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtHistNode_ctor_1010e770.h"
#include "FDtHist_SetAttrValue_inner_step_1010e0a0.h"
#include "FDtHist_SetAttrValue_inner_step_a_1010e070.h"
#include "FDtHist_SetAttrValue_step_AllocFromPool0_1010e1d0.h"
#include "FDtHist_link_node_after_1010e790.h"
#include "GNString__shareData_10109260.h"
#include "NetCellFont_Copy12_1010e040.h"
#include "text_ctor_wrapper_1010d8b0.h"

void FDtHist_SetAttrValue(struct o_1010d5e0_0 *self, struct o_1010d5e0_1 *arg1, struct o_1010d5e0_1 *arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n22138 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_n22138 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_n23150 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_n22138 l_24;
    struct o_n22138 l_18;
    struct o_n23150 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    uintptr_t eax;
    struct o_1000f5a0_v229 *ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_1010d5e0_v140 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1010d5e0_v140 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1010d5e0_v140 *t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1010d5e0_v179 *t22;
    uintptr_t t23;
    struct o_1010d5e0_v179 *t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_10063160_0 *t27;
    uint32_t t28;
    struct o_1010d5e0_v218 *t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t4;
    uintptr_t t5;
    struct o_1010d5e0_v140 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)self;
    if (arg1->f_4 == 0)
    {
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)arg1->f_4;
        edx = (uintptr_t)((struct o_1010d5e0_v10 *)eax)->f_4;
    }
    ecx = (uintptr_t)(&l_24);
    ebx = 3u;
L_1010d608:;
    *((uint32_t *)ecx) = 0u;
    if (((uint8_t *)edx) != 0)
    {
        if ((*((uint8_t *)edx)) != 0u)
        {
            edi = 5u;
        L_1010d61c:;
            t1 = (*((uint32_t *)ecx)) << 6u;
            *((uint32_t *)ecx) = t1;
            if ((*((uint8_t *)edx)) != 0u)
            {
                eax = (t1 & 0xffffff00u) | (*((uint8_t *)edx));
                esi = t1;
                if (((uint8_t)((uint32_t)eax)) <= 0x60u)
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x20u;
                }
                else
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x40u;
                }
                t2 = (((uint32_t)eax) & 0x3fu) | ((uint32_t)esi);
                *((uint32_t *)ecx) = t2;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
            }
            if (((uint32_t)edi) != 1u)
            {
                edi = ((uint32_t)edi) - 1u;
                goto L_1010d61c;
            }
        }
    }
    if (((uint32_t)ebx) != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        ebx = ((uint32_t)ebx) - 1u;
        goto L_1010d608;
    }
    if (arg2->f_4 == 0)
    {
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)arg2->f_4;
        edx = (uintptr_t)((struct o_1010d5e0_v10 *)eax)->f_4;
    }
    ecx = (uintptr_t)(&l_18);
    ebx = 3u;
L_1010d66d:;
    *((uint32_t *)ecx) = 0u;
    if (((uint8_t *)edx) != 0)
    {
        if ((*((uint8_t *)edx)) != 0u)
        {
            edi = 5u;
        L_1010d681:;
            t3 = (*((uint32_t *)ecx)) << 6u;
            *((uint32_t *)ecx) = t3;
            if ((*((uint8_t *)edx)) != 0u)
            {
                eax = (t3 & 0xffffff00u) | (*((uint8_t *)edx));
                esi = t3;
                if (((uint8_t)((uint32_t)eax)) <= 0x60u)
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x20u;
                }
                else
                {
                    eax = ((uint8_t)((uint32_t)eax)) - 0x40u;
                }
                t4 = (((uint32_t)eax) & 0x3fu) | ((uint32_t)esi);
                *((uint32_t *)ecx) = t4;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
            }
            if (((uint32_t)edi) != 1u)
            {
                edi = ((uint32_t)edi) - 1u;
                goto L_1010d681;
            }
        }
    }
    if (((uint32_t)ebx) != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        ebx = ((uint32_t)ebx) - 1u;
        goto L_1010d66d;
    }
    eax = (uintptr_t)self->f_34;
    edx = 0u;
L_1010d6bc:;
    if (((struct o_1010d5e0_v57 *)eax)->f_4 == 0u)
    {
        goto L_1010d6d5;
    }
    if (((struct o_1010d5e0_v57 *)eax)->f_8 == 0)
    {
        goto L_1010d6d5;
    }
    ecx = (uintptr_t)((struct o_1010d5e0_v57 *)eax)->f_8;
    if (((uint16_t)edx) >= self->f_44)
    {
        goto L_1010d6d5;
    }
    eax = (uintptr_t)((struct o_100295a0_0 *)ecx);
    edx = (uint32_t)edx + 1u;
    goto L_1010d6bc;
L_1010d6d5:;
    self->f_44 = (uint16_t)((uint16_t)edx);
    if (((struct o_1010d5e0_v57 *)eax)->f_4 == 0u)
    {
        goto L_1010d8a5;
    }
    if (((struct o_1010d5e0_v57 *)eax)->f_8 == 0)
    {
        goto L_1010d8a5;
    }
    ecx = (uintptr_t)((struct o_1010d5e0_v57 *)eax)->f_8;
    l_c.f_0 = (uintptr_t)c_10332e90;
    t5 = ((struct o_1010d5e0_v57 *)eax)->f_0 + 8u;
    *((uintptr_t *)&l_c.f_4) = t5;
    ebx = (uintptr_t)((struct o_1010d5e0_v68 *)t5)->f_10;
L_1010d703:;
    *((uintptr_t *)&l_c.f_8) = (uintptr_t)((struct o_1010d5e0_v70 *)ebx);
    if (((struct o_1010d5e0_v70 *)ebx)->f_4 == 0u)
    {
        goto L_1010d7d2;
    }
    if (((struct o_1010d5e0_v70 *)ebx)->f_8 == 0)
    {
        goto L_1010d7ce;
    }
    ebp = ((struct o_1010d5e0_v70 *)ebx)->f_8;
    eax = 0u;
    esi = (uint32_t)(((struct o_1010d5e0_v70 *)ebx)->f_0 - (uintptr_t)(&l_24));
    edi = ((struct o_1010d5e0_v70 *)ebx)->f_0;
L_1010d729:;
    if ((*(uint32_t *)&l_24.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) > l_24.a_0_4[(int32_t)((uint32_t)eax)])
    {
        ecx = *(uint32_t *)&l_24.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))];
        edx = l_24.a_0_4[(int32_t)((uint32_t)eax)];
        goto L_1010d7ce;
    }
    cf = (*(uint32_t *)&l_24.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) < l_24.a_0_4[(int32_t)((uint32_t)eax)];
    if (cf)
    {
        goto L_1010d744;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1010d729;
    }
L_1010d744:;
    eax = 0u;
    esi = (uint32_t)(edi - (uintptr_t)(&l_24));
L_1010d74e:;
    if ((*(uint32_t *)&l_24.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) > l_24.a_0_4[(int32_t)((uint32_t)eax)])
    {
        goto L_1010d765;
    }
    ecx = *(uint32_t *)&l_24.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))];
    edx = l_24.a_0_4[(int32_t)((uint32_t)eax)];
    cf = (*(uint32_t *)&l_24.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) < l_24.a_0_4[(int32_t)((uint32_t)eax)];
    if (cf)
    {
        goto L_1010d7c3;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1010d74e;
    }
L_1010d765:;
    eax = 0u;
    esi = ((uint32_t)edi + 0xcu - (uintptr_t)(&l_18));
    edi = (uint32_t)edi + 0xcu;
L_1010d772:;
    if ((*(uint32_t *)&l_18.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) > l_18.a_0_4[(int32_t)((uint32_t)eax)])
    {
        ecx = *(uint32_t *)&l_18.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))];
        edx = l_18.a_0_4[(int32_t)((uint32_t)eax)];
        goto L_1010d7ce;
    }
    cf = (*(uint32_t *)&l_18.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) < l_18.a_0_4[(int32_t)((uint32_t)eax)];
    if (cf)
    {
        goto L_1010d789;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1010d772;
    }
L_1010d789:;
    eax = 0u;
    esi = ((uint32_t)edi - (uintptr_t)(&l_18));
L_1010d793:;
    if ((*(uint32_t *)&l_18.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) > l_18.a_0_4[(int32_t)((uint32_t)eax)])
    {
        goto L_1010d7aa;
    }
    ecx = *(uint32_t *)&l_18.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))];
    edx = l_18.a_0_4[(int32_t)((uint32_t)eax)];
    cf = (*(uint32_t *)&l_18.a_0_1[(int32_t)((((uint32_t)eax) * 4u) + ((uint32_t)esi))]) < l_18.a_0_4[(int32_t)((uint32_t)eax)];
    if (cf)
    {
        goto L_1010d7c3;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1010d793;
    }
L_1010d7aa:;
    l_3c.f_0 = arg3;
    (XI_AT(-64) GNString__shareData((uint32_t)((struct o_1010d5e0_v70 *)ebx)->f_0 + 0x18u, arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    return;
L_1010d7c3:;
    ebx = (uintptr_t)ebp;
    goto L_1010d703;
L_1010d7ce:;
L_1010d7d2:;
    esi = (uintptr_t)self->f_14;
L_1010d7d5:;
    if (((struct o_1010d5e0_v136 *)esi)->f_4 == 0)
    {
        goto L_1010d834;
    }
    if (((struct o_1010d5e0_v136 *)esi)->f_8 == 0)
    {
        goto L_1010d834;
    }
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_edx = edx;
    t6 = ((struct o_1010d5e0_v136 *)esi)->f_0;
    t7 = FDtHist_SetAttrValue_inner_step_a((uintptr_t)t6, (uintptr_t)(&l_24));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_1010d834;
    }
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_edx = (uintptr_t)(&l_24);
    t10 = ((struct o_1010d5e0_v136 *)esi)->f_0;
    t11 = FDtHist_SetAttrValue_inner_step((uintptr_t)t10, (uintptr_t)(&l_24));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1010d829;
    }
    edx = t13;
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_edx = edx;
    t14 = ((struct o_1010d5e0_v136 *)esi)->f_0;
    t15 = FDtHist_SetAttrValue_inner_step_a((uintptr_t)(&t14->p_c), (uintptr_t)(&l_18));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        ecx = t16;
        edx = t17;
        goto L_1010d834;
    }
    l_3c.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    t18 = ((struct o_1010d5e0_v136 *)esi)->f_0;
    t19 = FDtHist_SetAttrValue_inner_step((uintptr_t)(&t18->p_c), (uintptr_t)(&l_18));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        ecx = t20;
        edx = t21;
        goto L_1010d834;
    }
    ecx = t20;
    edx = t21;
L_1010d829:;
    if (((struct o_1010d5e0_v136 *)esi)->f_8 != 0)
    {
        eax = (uintptr_t)((struct o_1010d5e0_v136 *)esi)->f_8;
        esi = (uintptr_t)((struct o_1010d5e0_v173 *)eax);
    }
    goto L_1010d7d5;
L_1010d834:;
    l_3c.f_0 = 0x20u;
    {
        l_38.f_0 = in_edi;
        l_34.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t22 = ((struct o_1010d5e0_v179 *)(XI_AT(-64) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t23 = (*out_edx);
    if (t22 != 0)
    {
        eax = (uintptr_t)t22;
        edx = t23;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t24 = (text_ctor_wrapper((struct o_10022fd0_0 *)((struct o_1010d5e0_v179 *)eax), reg_esi, &pnx_callee_eax), ((struct o_1010d5e0_v179 *)pnx_callee_eax));
        }
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        if (t24 != 0)
        {
            eax = (uintptr_t)t24;
            ecx = t25;
            edx = t26;
            edi = (uintptr_t)t24;
            l_3c.f_0 = 0xcu;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t27 = ((XI_AT(-64) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10063160_0 *)pnx_callee_eax));
            }
            t28 = (uint32_t)(*out_edx);
            if (t27 == 0)
            {
                edx = t28;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t27;
                edx = t28;
                l_3c.f_0 = (uintptr_t)((struct o_1010d5e0_v179 *)edi);
                *out_eax = (uintptr_t)((struct o_10063160_0 *)eax);
                *out_edx = (uint32_t)edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t29 = (FDtHistNode_ctor((struct o_10063180_0 *)((struct o_10063160_0 *)eax), (uintptr_t)((struct o_1010d5e0_v179 *)edi), &pnx_callee_eax, out_ecx), ((struct o_1010d5e0_v218 *)pnx_callee_eax));
                }
                t30 = (uint32_t)(*out_edx);
                eax = (uintptr_t)t29;
                edx = t30;
            }
            l_3c.f_0 = (uintptr_t)((struct o_1010d5e0_v136 *)esi);
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                (FDtHist_link_node_after((struct o_1010e790_0 *)((struct o_1010d5e0_v218 *)eax), (struct o_1010e790_1 *)((struct o_1010d5e0_v136 *)esi), &pnx_callee_eax), pnx_callee_eax);
            }
            t31 = (uint32_t)(*out_edx);
            self->f_a_2 = (uint16_t)((uint16_t)(self->f_a_2 + 1u));
            l_3c.f_0 = (uintptr_t)(&l_24);
            *out_eax = (uintptr_t)(&l_24);
            *out_edx = t31;
            NetCellFont_Copy12((uintptr_t)(&l_24), (uintptr_t)(&l_24));
            t32 = 0u;
            t33 = (uint32_t)(*out_edx);
            l_3c.f_0 = (uintptr_t)(&l_18);
            NetCellFont_Copy12((uintptr_t)(&l_18), (uintptr_t)(&l_18));
            l_3c.f_0 = arg3;
            *out_edx = arg3;
            (XI_AT(-64) GNString__shareData((uintptr_t)(&((struct o_1010d5e0_v179 *)edi)->p_18), arg3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
            t34 = (*out_edx);
            l_3c.f_0 = (uintptr_t)((struct o_1010d5e0_v179 *)edi);
            (XI_AT(-64) FDtHist_SetAttrValue_step_AllocFromPool0((struct o_1010e1d0_0 *)(&l_c), (uintptr_t)((struct o_1010d5e0_v179 *)edi), (*out_eax), t34, out_ecx));
        }
    }
L_1010d8a5:;
    return;
}

#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_SetAttrValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)(uintptr_t)(a0), (struct o_1010d5e0_1 *)(uintptr_t)(a1), (struct o_1010d5e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
