/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d25e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadTechRes_100d25e0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadTechRes(struct o_100d25e0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22948 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_100a98d0_v48 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_n22948 l_4;
    struct o_100a98d0_v48 arg_at_4;
    arg_at_4.f_0 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10047ce0_v394 **t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100d2220_v29 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100a98d0_v48 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_100a98d0_v48 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10047ce0_v394 **t32;
    struct o_100d14c0_v86 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (struct o_10047ce0_v394 **)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-20) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), in_edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 9)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100d27ea;
    }
    eax = t1;
    edx = t2;
    if (arg2 == 1u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | self->f_881_1;
        if (((uint8_t)edx) != 1u)
        {
            edi = (uint32_t)arg1 + g_1035f4f4[(int32_t)((uint32_t)eax)];
            ecx = arg1;
            esi = ((struct o_1035f50a *)&g_1035f508.a_0[0].p_2)->a_0[(int32_t)((uint32_t)eax)].f_0;
        }
        else
        {
            edi = (uint32_t)arg1 + g_1035f4f4[(int32_t)((uint32_t)eax)];
            ecx = arg1;
            esi = g_1035f508.a_0[(int32_t)((uint32_t)eax)].f_0;
        }
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | self->f_881_1;
        if (arg2 == 2u)
        {
            if (((uint8_t)edx) != 1u)
            {
                edi = (uint32_t)arg1 + g_1035f52c[(int32_t)((uint32_t)eax)];
                ecx = arg1;
                esi = ((struct o_1035f554 *)&g_1035f550.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
            }
            else
            {
                edi = (uint32_t)arg1 + g_1035f52c[(int32_t)((uint32_t)eax)];
                ecx = arg1;
                esi = g_1035f550.a_0[(int32_t)((uint32_t)eax)].f_0;
            }
        }
        else
        {
            if (((int32_t)arg1) < 256)
            {
                if (((uint8_t)edx) != 1u)
                {
                    edi = (uint32_t)arg1 + g_1035f4bc[(int32_t)((uint32_t)eax)];
                    ecx = arg1;
                    esi = ((struct o_1035f4d2 *)&g_1035f4d0.a_0[0].p_2)->a_0[(int32_t)((uint32_t)eax)].f_0;
                }
                else
                {
                    edi = (uint32_t)arg1 + g_1035f4bc[(int32_t)((uint32_t)eax)];
                    ecx = arg1;
                    esi = g_1035f4d0.a_0[(int32_t)((uint32_t)eax)].f_0;
                }
            }
            else
            {
                if (((uint8_t)edx) != 1u)
                {
                    edi = ((uint32_t)arg1 + g_1035f484[(int32_t)((uint32_t)eax)]) - 0x100u;
                    ecx = (uint32_t)arg1 - 0x100u;
                    esi = ((struct o_1035f49a *)&g_1035f498.a_0[0].p_2)->a_0[(int32_t)((uint32_t)eax)].f_0;
                }
                else
                {
                    edi = ((uint32_t)arg1 + g_1035f484[(int32_t)((uint32_t)eax)]) - 0x100u;
                    ecx = (uint32_t)arg1 - 0x100u;
                    esi = g_1035f498.a_0[(int32_t)((uint32_t)eax)].f_0;
                }
            }
        }
    }
    l_14.f_0 = edi;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_100a98d0_v48 *)(XI_AT(-28) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_edx);
    l_4.f_0 = (struct o_10047ce0_v394 **)t3->f_0;
    if (t3->f_0 == 0)
    {
        eax = t3->f_0;
        esi = (uint32_t)ecx + ((uint32_t)esi);
        loc_4 = t3->f_0;
    }
    else
    {
        eax = t3->f_0;
        edx = t4;
        esi = (uint32_t)ecx + ((uint32_t)esi);
        loc_4 = t3->f_0;
        l_14.f_0 = 6u;
        l_18.f_0 = edi;
        l_1c.f_0 = 1u;
        l_20.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-36) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 6u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_4), (*out_edx), out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            l_14.f_0 = 0x14u;
            *out_eax = eax;
            {
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t13 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t14 = (*out_edx);
            if (t13 == 0)
            {
                eax = t13;
                edx = t14;
                edi = 0u;
            }
            else
            {
                eax = t13;
                edx = t14;
                edi = t13;
                l_14.f_0 = in_ebx;
                *out_edx = edx;
                ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                t15 = (*out_edx);
                l_18.f_0 = (uintptr_t)self;
                t16 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                ((struct o_100d14c0_v86 *)edi)->f_0 = t16;
                *out_eax = t16;
                *out_edx = t15;
                t17 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t18 = (*out_edx);
                ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                eax = t17;
                edx = t18;
            }
            l_14.f_0 = 0u;
            l_18.f_0 = (uintptr_t)self;
            l_1c.f_0 = edi;
            l_20.f_0 = (uintptr_t)c_100d1400;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (XI_AT(-36) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_4), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)reg_ebx, (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t19;
            loc_4 = (uintptr_t)l_4.f_0;
        }
        else
        {
            eax = t7;
            t10 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_14.f_0 = t10;
            t11 = l_4.f_0;
            l_18.f_0 = (uintptr_t)t11;
            *out_eax = eax;
            t12 = (XI_AT(-28) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t11, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, t10, &pnx_callee_eax, out_edx));
            eax = t12;
            loc_4 = (uintptr_t)l_4.f_0;
        }
    }
    *out_eax = eax;
    *out_edx = self->f_0;
    t20 = self->f_0;
    t21 = (struct o_100d2220_v29 *)XI_CALL_AT(-16, (uintptr_t)((struct o_100a96b0_v15 *)t20)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((int8_t)t21->f_9) <= 0)
    {
        loc_4 = (uintptr_t)l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_100d27ea;
    }
    edx = t23;
    l_14.f_0 = esi;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = ((struct o_100a98d0_v48 *)(XI_AT(-28) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), esi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t25 = (*out_edx);
    l_4.f_0 = (struct o_10047ce0_v394 **)t24->f_0;
    if (t24->f_0 == 0)
    {
        loc_4 = t24->f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_100d27ea;
    }
    eax = t24->f_0;
    edx = t25;
    loc_4 = t24->f_0;
    l_14.f_0 = 6u;
    l_18.f_0 = esi;
    l_1c.f_0 = 2u;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-36) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, esi, 6u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_4), (*out_edx), out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((uint8_t)t28) == 0u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        goto L_100d27a3;
    }
    eax = t28;
    t31 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_14.f_0 = t31;
    t32 = l_4.f_0;
    l_18.f_0 = (uintptr_t)t32;
    (XI_AT(-28) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t32, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, t31, &pnx_callee_eax, out_edx));
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_100d27a3:;
    l_14.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t33 = ((struct o_100d14c0_v86 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t34 = (*out_edx);
    if (t33 == 0)
    {
        eax = (uintptr_t)t33;
        edx = t34;
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)t33;
        edx = t34;
        esi = (uintptr_t)t33;
        *out_edx = edx;
        ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)esi)->a_4[0]));
        t35 = (*out_edx);
        l_14.f_0 = (uintptr_t)self;
        t36 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
        ((struct o_100d14c0_v86 *)esi)->f_0 = t36;
        *out_eax = t36;
        *out_edx = t35;
        t37 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100d14c0_v86 *)esi)->a_4[0]), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t38 = (*out_edx);
        ((struct o_100d14c0_v86 *)esi)->f_10 = 2u;
        eax = t37;
        edx = t38;
    }
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = esi;
    l_20.f_0 = (uintptr_t)c_100d1400;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_4), 0u, (uintptr_t)c_100d1400, esi, (uintptr_t)self, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)reg_ebx, (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    loc_4 = (uintptr_t)l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_100d27ea:;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadTechRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiSkeletonActor_ReadTechRes((struct o_100d25e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
