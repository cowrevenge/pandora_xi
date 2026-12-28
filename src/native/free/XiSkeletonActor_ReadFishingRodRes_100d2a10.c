/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadFishingRodRes_100d2a10.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadFishingRodRes(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = t1;
        goto L_100d2bb5;
    }
    edx = t2;
    pnx_esp = pnx_sp0_src - 0x18u;
    t3 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    t5 = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f5acu + t3 * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = t4;
    t6 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t5, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        ebp = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        edx = t7;
        ebp = t3;
        edi = t5;
        loc_8 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 8u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
            pnx_esp = pnx_sp0_src - 0x18u;
            t15 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_edx);
            if (t15 == 0u)
            {
                eax = t15;
                edx = t16;
                edi = 0u;
            }
            else
            {
                eax = t15;
                edx = t16;
                edi = t15;
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t17 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
                t18 = (*out_edx);
                if ((uint32_t)(uintptr_t)(self) == 0u)
                {
                    eax = t17;
                    edx = t18;
                    ebx = edi + 4u;
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048a34cu))));
                }
                else
                {
                    edx = t18;
                    ebx = edi + 4u;
                    t19 = xi_ld32(self + (2540));
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t19));
                    eax = t19;
                }
                xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x18u;
    t20 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                t21 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(1u));
                eax = t20;
                edx = t21;
            }
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x18u;
    t22 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t22;
        }
        else
        {
            eax = t9;
            t12 = xi_ld32(self + (2540));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
            t13 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x18u;
    t14 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, t12, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t12, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            eax = t14;
        }
    }
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t23 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    t24 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t24) + (9)) <= 0)
    {
        eax = t24;
        goto L_100d2bb5;
    }
    eax = t24;
    edx = t26;
    if (xi_ld8(self + (2177)) != 1u)
    {
        edi = xi_ld16(XI_PTR(unsigned char *, 0x1035f5c2u + ebp * 4u));
    }
    else
    {
        edi = xi_ld16(XI_PTR(unsigned char *, 0x1035f5c0u + ebp * 4u));
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t27 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1 + edi, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t27) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
        goto L_100d2bb5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
    edx = t28;
    edi = arg1 + edi;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 8u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_100d2b6e;
    }
    eax = t30;
    t33 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t33));
    t34 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t34));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t35 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t34, t33, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t33, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_100d2b6e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t36 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    if (t36 == 0u)
    {
        eax = t36;
        edx = t37;
        edi = 0u;
    }
    else
    {
        eax = t36;
        edx = t37;
        edi = t36;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
        t39 = xi_ld32(self + (2540));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t39));
        *out_eax = t39;
        *out_edx = t38;
    t40 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t41 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
        eax = t40;
        edx = t41;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t42 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t42;
L_100d2bb5: ;
    return;
}
