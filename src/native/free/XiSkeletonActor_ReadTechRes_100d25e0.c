/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d25e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void XiSkeletonActor_ReadTechRes(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, in_edx, esi, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if ((int32_t)t1 >= 9)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100d27ea;
    }
    eax = t1;
    edx = t2;
    if (arg2 == 1u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(self + (2177));
        if ((uint8_t)edx != 1u)
        {
            edi = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f4f4u + eax * 2u));
            ecx = arg1;
            esi = xi_ld16(XI_PTR(unsigned char *, 0x1035f50au + eax * 4u));
        }
        else
        {
            edi = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f4f4u + eax * 2u));
            ecx = arg1;
            esi = xi_ld16(XI_PTR(unsigned char *, 0x1035f508u + eax * 4u));
        }
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(self + (2177));
        if (arg2 == 2u)
        {
            if ((uint8_t)edx != 1u)
            {
                edi = arg1 + xi_ld32(XI_PTR(unsigned char *, 0x1035f52cu + eax * 4u));
                ecx = arg1;
                esi = xi_ld32(XI_PTR(unsigned char *, 0x1035f554u + eax * 8u));
            }
            else
            {
                edi = arg1 + xi_ld32(XI_PTR(unsigned char *, 0x1035f52cu + eax * 4u));
                ecx = arg1;
                esi = xi_ld32(XI_PTR(unsigned char *, 0x1035f550u + eax * 8u));
            }
        }
        else
        {
            if ((int32_t)arg1 < 256)
            {
                if ((uint8_t)edx != 1u)
                {
                    edi = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f4bcu + eax * 2u));
                    ecx = arg1;
                    esi = xi_ld16(XI_PTR(unsigned char *, 0x1035f4d2u + eax * 4u));
                }
                else
                {
                    edi = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f4bcu + eax * 2u));
                    ecx = arg1;
                    esi = xi_ld16(XI_PTR(unsigned char *, 0x1035f4d0u + eax * 4u));
                }
            }
            else
            {
                if ((uint8_t)edx != 1u)
                {
                    edi = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f484u + eax * 2u)) - 0x100u;
                    ecx = arg1 - 0x100u;
                    esi = xi_ld16(XI_PTR(unsigned char *, 0x1035f49au + eax * 4u));
                }
                else
                {
                    edi = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f484u + eax * 2u)) - 0x100u;
                    ecx = arg1 - 0x100u;
                    esi = xi_ld16(XI_PTR(unsigned char *, 0x1035f498u + eax * 4u));
                }
            }
        }
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), edi, edi, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        esi = ecx + esi;
        loc_4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        edx = t4;
        esi = ecx + esi;
        loc_4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 6u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
            t13 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t14 = (*out_edx);
            if (t13 == 0u)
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
                xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
                *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
                t15 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
                t16 = xi_ld32(self + (2540));
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t16));
                *out_eax = t16;
                *out_edx = t15;
    t17 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                t18 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(1u));
                eax = t17;
                edx = t18;
            }
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
    t19 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t19;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
        else
        {
            eax = t7;
            t10 = xi_ld32(self + (2540));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
            t11 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
    t12 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t11, t10, in_ebx, edi, edx, esi, 0u, (pnx_esp - 0xcu), t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            eax = t12;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
        }
    }
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t20 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    t21 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t21) + (9)) <= 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100d27ea;
    }
    edx = t23;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t24 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), esi, edi, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t24) + (0)) == 0u)
    {
        loc_4 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100d27ea;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    edx = t25;
    loc_4 = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t26 = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, esi, 6u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((uint8_t)t28 == 0u)
    {
        eax = t28;
        ecx = t29;
        edx = t30;
        goto L_100d27a3;
    }
    eax = t28;
    t31 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t32));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t32, t31, in_ebx, edi, edx, esi, 0u, (pnx_esp - 0xcu), t31, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_100d27a3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t33 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    if (t33 == 0u)
    {
        eax = t33;
        edx = t34;
        esi = 0u;
    }
    else
    {
        eax = t33;
        edx = t34;
        esi = t33;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t35 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
        t36 = xi_ld32(self + (2540));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t36));
        *out_eax = t36;
        *out_edx = t35;
    t37 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t38 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(2u));
        eax = t37;
        edx = t38;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100d1400u));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0x100d1400u, esi, (uint32_t)(uintptr_t)(self), 0u, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_100d27ea: ;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return;
}
