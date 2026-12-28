/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d16c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadAtkMotionRes_100d16c0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiSkeletonActor_FindResfList_i_100d4520.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadAtkMotionRes(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = t1 - 2u;
        edx = t2;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        goto L_100d196a;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    if ((int32_t)t3 < 9)
    {
        edx = t4;
        ebp = t3;
    }
    else
    {
        edx = t4;
        ebp = 1u;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t5 = (uint32_t)(uintptr_t)(XiSkeletonActor_GetDvdPosWaistLayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    if ((int32_t)t5 <= 0)
    {
        edx = t6;
    }
    else
    {
        edx = t6;
        edi = t5;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
    t7 = (uint32_t)(uintptr_t)((XiSkeletonActor_FindResfList_i((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t8 = (*out_edx);
        if (t7 != 0u)
        {
            edx = t8;
        }
        else
        {
            edx = t8;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            t9 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
            if (xi_ld32(XI_PTR(unsigned char *, t9) + (0)) == 0u)
            {
                edx = t10;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
                edx = t10;
                loc_8 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 5u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t11 = (*out_edx);
                *out_edx = t11;
                t12 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                if ((uint8_t)t12 == 0u)
                {
                    ecx = t13;
                    edx = t14;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
                    pnx_esp = pnx_sp0_src - 0x18u;
                    t18 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t19 = (*out_edx);
                    if (t18 == 0u)
                    {
                        eax = t18;
                        edx = t19;
                        edi = 0u;
                    }
                    else
                    {
                        eax = t18;
                        edx = t19;
                        edi = t18;
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t20 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
                        t21 = (*out_edx);
                        if ((uint32_t)(uintptr_t)(self) == 0u)
                        {
                            eax = t20;
                            edx = t21;
                            ebx = edi + 4u;
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
                            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048a34cu))));
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x18u;
    t25 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                            t26 = (*out_edx);
                            xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
                            eax = t25;
                            edx = t26;
                        }
                        else
                        {
                            edx = t21;
                            ebx = edi + 4u;
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
                            t22 = xi_ld32(self + (2540));
                            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t22));
                            *out_eax = t22;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x18u;
    t23 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                            t24 = (*out_edx);
                            xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
                            eax = t23;
                            edx = t24;
                        }
                    }
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x18u;
                    *out_eax = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                    t27 = (*out_edx);
                    edx = t27;
                }
                else
                {
                    eax = t12;
                    t15 = xi_ld32(self + (2540));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
                    t16 = xi_ld32(pnx_sp0 + (-8));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
                    *out_edx = t16;
                    pnx_esp = pnx_sp0_src - 0x18u;
                    *out_eax = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t16, t15, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t15, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                    t17 = (*out_edx);
                    edx = t17;
                }
            }
        }
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t28 = (uint32_t)(uintptr_t)((XiSkeletonActor_GetDvdPosUpperBodyLayer((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t29 = (*out_edx);
    if ((int32_t)t28 < 0)
    {
        edx = t29;
    }
    else
    {
        edi = t28;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        pnx_esp = pnx_sp0_src - 0x18u;
        t30 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t31 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))));
        if (xi_ld32(XI_PTR(unsigned char *, t30) + (0)) == 0u)
        {
            edx = t31;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
            edx = t31;
            loc_8 = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            t32 = (*out_edx);
            *out_edx = t32;
            t33 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_ecx);
            t35 = (*out_edx);
            if ((uint8_t)t33 == 0u)
            {
                ecx = t34;
                edx = t35;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
                pnx_esp = pnx_sp0_src - 0x18u;
                t39 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t40 = (*out_edx);
                if (t39 == 0u)
                {
                    eax = t39;
                    edx = t40;
                    edi = 0u;
                }
                else
                {
                    eax = t39;
                    edx = t40;
                    edi = t39;
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t41 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
                    t42 = (*out_edx);
                    if ((uint32_t)(uintptr_t)(self) == 0u)
                    {
                        edx = t42;
                        ebx = edi + 4u;
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
                        t46 = (XI_GLOBAL(uint32_t, 0x1048a34cu));
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t46));
                        *out_eax = t46;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x18u;
    t47 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                        t48 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(1u));
                        eax = t47;
                        edx = t48;
                    }
                    else
                    {
                        eax = t41;
                        ebx = edi + 4u;
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
                        t43 = xi_ld32(self + (2540));
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t43));
                        *out_eax = eax;
                        *out_edx = t43;
                        pnx_esp = pnx_sp0_src - 0x18u;
    t44 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                        t45 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(1u));
                        eax = t44;
                        edx = t45;
                    }
                }
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t49 = (*out_edx);
                edx = t49;
            }
            else
            {
                edx = t35;
                t36 = xi_ld32(self + (2540));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t36));
                t37 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t37));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t37, t36, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t36, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t38 = (*out_edx);
                edx = t38;
            }
        }
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t50 = (uint32_t)(uintptr_t)(XiSkeletonActor_GetDvdPosWaistLayer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, 1u, 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t51 = (*out_edx);
    if ((int32_t)t50 <= 0)
    {
        eax = t50;
        edx = t51;
        goto L_100d195e;
    }
    edx = t51;
    edi = t50;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t52 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t53 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t52) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
        edx = t53;
        goto L_100d195e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
    edx = t53;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((uint8_t)t55 == 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_100d18fa;
    }
    t58 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t58));
    t59 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t59));
    *out_eax = t59;
    *out_edx = t58;
    pnx_esp = pnx_sp0_src - 0x18u;
    t60 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t59, t58, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t58, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t61 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_edx = t61;
    t62 = (uint32_t)(uintptr_t)((CXiSkeletonActor_ReleaseListEntriesMatching((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t63 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t63;
    return;
L_100d18fa: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t64 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_edx);
    if (t64 == 0u)
    {
        eax = t64;
        edx = t65;
        edi = 0u;
    }
    else
    {
        eax = t64;
        edx = t65;
        edi = t64;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t66 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
        t67 = (*out_edx);
        if ((uint32_t)(uintptr_t)(self) == 0u)
        {
            eax = t66;
            ebx = edi + 4u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
            t71 = (XI_GLOBAL(uint32_t, 0x1048a34cu));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t71));
            *out_eax = eax;
            *out_edx = t71;
            pnx_esp = pnx_sp0_src - 0x18u;
    t72 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
            t73 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
            eax = t72;
            edx = t73;
        }
        else
        {
            eax = t66;
            edx = t67;
            ebx = edi + 4u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
            t68 = xi_ld32(self + (2540));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t68));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
    t69 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
            t70 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
            eax = t69;
            edx = t70;
        }
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t74 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
L_100d195e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t76 = (uint32_t)(uintptr_t)((CXiSkeletonActor_ReleaseListEntriesMatching((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
    ebx = xi_ld32(pnx_sp0 + (-16));
    ebp = xi_ld32(pnx_sp0 + (-20));
    edi = xi_ld32(pnx_sp0 + (-24));
L_100d196a: ;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
