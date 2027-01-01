/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadAtkMotionRes_2Sword_100d1970.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiSkeletonActor_FindResfList_i_100d4520.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadAtkMotionRes_2Sword(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    { pnx_callee_eax = (*out_eax); t1 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), in_edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if ((int32_t)t1 < 9)
    {
        edx = t2;
        loc_8 = t1;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        loc_8 = 1u;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_8));
    *out_eax = loc_8;
    *out_edx = edx;
    t3 = XiSkeletonActor_GetDvdPosWaistLayer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), loc_8, 0u, 0u, out_edx);
    t4 = (*out_edx);
    if ((int32_t)t3 <= 0)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        edi = t3;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t5 = (XiSkeletonActor_FindResfList_i(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), edi, &pnx_callee_eax), pnx_callee_eax); }
        t6 = (*out_edx);
        if (t5 != 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t7 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t8 = (*out_edx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7))));
            if (xi_ld32(XI_PTR(unsigned char *, t7)) == 0u)
            {
                edx = t8;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t7));
                edx = t8;
                loc_c = xi_ld32(XI_PTR(unsigned char *, t7));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t9 = (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 5u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if ((uint8_t)t11 == 0u)
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14u));
                    *out_eax = eax;
                    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t17 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
                    t18 = (*out_edx);
                    if (t17 == 0u)
                    {
                        eax = t17;
                        edx = t18;
                        edi = 0u;
                    }
                    else
                    {
                        eax = t17;
                        edx = t18;
                        edi = t17;
                        *out_eax = eax;
                        *out_edx = edx;
                        t19 = ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
                        t20 = (*out_edx);
                        if ((uint32_t)(uintptr_t)(self) == 0u)
                        {
                            eax = t19;
                            ebx = edi + 4u;
                            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                            t24 = (XI_GLOBAL(uint32_t, 0x1048a34cu));
                            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t24));
                            *out_eax = eax;
                            *out_edx = t24;
                            t25 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                            t26 = (*out_edx);
                            xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
                            eax = t25;
                            edx = t26;
                        }
                        else
                        {
                            eax = t19;
                            edx = t20;
                            ebx = edi + 4u;
                            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                            t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t21));
                            *out_eax = eax;
                            *out_edx = edx;
                            t22 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                            t23 = (*out_edx);
                            xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
                            eax = t22;
                            edx = t23;
                        }
                    }
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self)));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x100d1400u));
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                    t27 = (*out_edx);
                    edx = t27;
                }
                else
                {
                    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
                    t15 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
                    *out_edx = t14;
                    ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t15, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x28u), t14, &pnx_callee_eax, out_edx);
                    t16 = (*out_edx);
                    edx = t16;
                }
            }
        }
    }
    ebp = 1u;
L_100d1a70: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    t28 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t28));
    *out_eax = t28;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t29 = (XiSkeletonActor_GetDvdPosUpperBodyLayer(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t28, ebp, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t30 = (*out_edx);
    if ((int32_t)t29 < 0)
    {
        edx = t30;
    }
    else
    {
        eax = t29;
        edx = t30;
        edi = t29;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t31 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t31))));
        if (xi_ld32(XI_PTR(unsigned char *, t31)) == 0u)
        {
            edx = t32;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t31));
            edx = t32;
            loc_c = xi_ld32(XI_PTR(unsigned char *, t31));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t33 = (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 1u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t34 = (*out_edx);
            *out_edx = t34;
            t35 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
            t36 = (*out_ecx);
            t37 = (*out_edx);
            if ((uint8_t)t35 == 0u)
            {
                eax = t35;
                ecx = t36;
                edx = t37;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14u));
                *out_eax = eax;
                { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t41 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
                t42 = (*out_edx);
                if (t41 == 0u)
                {
                    eax = t41;
                    edx = t42;
                    edi = 0u;
                }
                else
                {
                    eax = t41;
                    edx = t42;
                    edi = t41;
                    *out_eax = eax;
                    *out_edx = edx;
                    t43 = ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
                    t44 = (*out_edx);
                    if ((uint32_t)(uintptr_t)(self) == 0u)
                    {
                        eax = t43;
                        ebx = edi + 4u;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                        t48 = (XI_GLOBAL(uint32_t, 0x1048a34cu));
                        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t48));
                        *out_eax = eax;
                        *out_edx = t48;
                        t49 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                        t50 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(1u));
                        eax = t49;
                        edx = t50;
                    }
                    else
                    {
                        eax = t43;
                        edx = t44;
                        ebx = edi + 4u;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                        t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t45));
                        *out_eax = eax;
                        *out_edx = edx;
                        t46 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                        t47 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(1u));
                        eax = t46;
                        edx = t47;
                    }
                }
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self)));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x100d1400u));
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t51 = (*out_edx);
                edx = t51;
            }
            else
            {
                t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t38));
                t39 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t39));
                *out_edx = t38;
                ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x28u), t38, &pnx_callee_eax, out_edx);
                t40 = (*out_edx);
                edx = t40;
            }
        }
    }
    if ((int32_t)(ebp + 1u) < 3)
    {
        ebp = ebp + 1u;
        goto L_100d1a70;
    }
    ebp = 1u;
L_100d1b48: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t52 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t52));
    *out_eax = t52;
    *out_edx = edx;
    t53 = XiSkeletonActor_GetDvdPosWaistLayer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t52, 1u, ebp, out_edx);
    t54 = (*out_edx);
    if ((int32_t)t53 <= 0)
    {
        eax = t53;
        edx = t54;
    }
    else
    {
        eax = t53;
        edx = t54;
        edi = t53;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t55 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t56 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t55))));
        if (xi_ld32(XI_PTR(unsigned char *, t55)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t55));
            edx = t56;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t55));
            edx = t56;
            loc_c = xi_ld32(XI_PTR(unsigned char *, t55));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t57 = (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 1u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t58 = (*out_edx);
            *out_edx = t58;
            t59 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
            t60 = (*out_ecx);
            t61 = (*out_edx);
            if ((uint8_t)t59 == 0u)
            {
                eax = t59;
                ecx = t60;
                edx = t61;
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14u));
                *out_eax = eax;
                { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t66 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
                t67 = (*out_edx);
                if (t66 == 0u)
                {
                    eax = t66;
                    edx = t67;
                    edi = 0u;
                }
                else
                {
                    eax = t66;
                    edx = t67;
                    edi = t66;
                    *out_eax = eax;
                    *out_edx = edx;
                    t68 = ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
                    t69 = (*out_edx);
                    if ((uint32_t)(uintptr_t)(self) == 0u)
                    {
                        eax = t68;
                        ebx = edi + 4u;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                        t73 = (XI_GLOBAL(uint32_t, 0x1048a34cu));
                        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t73));
                        *out_eax = eax;
                        *out_edx = t73;
                        t74 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                        t75 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
                        eax = t74;
                        edx = t75;
                    }
                    else
                    {
                        eax = t68;
                        edx = t69;
                        ebx = edi + 4u;
                        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                        t70 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t70));
                        *out_eax = eax;
                        *out_edx = edx;
                        t71 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                        t72 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
                        eax = t71;
                        edx = t72;
                    }
                }
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self)));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x100d1400u));
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t76 = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t77 = (*out_edx);
                eax = t76;
                edx = t77;
            }
            else
            {
                t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t62));
                t63 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t63));
                *out_eax = t63;
                *out_edx = t62;
                t64 = ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t63, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x28u), t62, &pnx_callee_eax, out_edx);
                t65 = (*out_edx);
                eax = t64;
                edx = t65;
            }
        }
    }
    if ((int32_t)(ebp + 1u) < 3)
    {
        ebp = ebp + 1u;
        goto L_100d1b48;
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t78 = CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx);
    t79 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t79;
    { *out_eax = t78; return; }
}
