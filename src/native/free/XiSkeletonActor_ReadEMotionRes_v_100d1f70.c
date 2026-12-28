/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadEMotionRes_v_100d1f70.h"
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

void XiSkeletonActor_ReadEMotionRes_v(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2cu);
    t1 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0) goto L_100d2106;
    eax = t1;
    edx = t2;
    if ((int32_t)eax <= 1) goto L_100d1f93;
    if (eax != 6u) goto L_100d2106;
L_100d1f93: ;
    pnx_esp = pnx_sp0_src - 0x18u;
    t3 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    if ((int32_t)t3 < 9)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        eax = 1u;
    }
    t5 = xi_ld32(self + (2208)) + xi_ld16(XI_PTR(unsigned char *, 0x1035d83cu + eax * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t6 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t5, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
    {
        ebx = eax * 2u;
        eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    }
    else
    {
        edx = t7;
        ebx = eax * 2u;
        eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        edi = t5;
        loc_c = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 3u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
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
                xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
                t17 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
                t18 = xi_ld32(self + (2540));
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t18));
                *out_eax = t18;
                *out_edx = t17;
    t19 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                t20 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(1u));
                eax = t19;
                edx = t20;
            }
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x1cu;
    t21 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t21;
        }
        else
        {
            eax = t9;
            t12 = xi_ld32(self + (2540));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
            t13 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x18u;
    t14 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t13, t12, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t12, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            eax = t14;
        }
    }
    if ((int8_t)xi_ld8(self + (2177)) <= 0) goto L_100d2106;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (2177));
    t22 = xi_ld32(self + (2208)) + xi_ld16(XI_PTR(unsigned char *, 0x1035d84eu + ebx * 2u + (uint32_t)(int8_t)eax * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t23 = xi_ld32(self + (2208));
    pnx_esp = pnx_sp0_src - 0x18u;
    t24 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t22, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t24) + (0)) == 0u) goto L_100d2106;
    eax = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    edx = t25;
    edi = t22;
    loc_c = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 3u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_100d20bf;
    }
    edx = t29;
    t30 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
    t31 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t31));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t31, t30, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t30, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
L_100d20bf: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t32 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    if (t32 == 0u)
    {
        eax = t32;
        edx = t33;
        edi = 0u;
    }
    else
    {
        eax = t32;
        edx = t33;
        edi = t32;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t34 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
        t35 = xi_ld32(self + (2540));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t35));
        *out_edx = t35;
    t36 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t37 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
        eax = t36;
        edx = t37;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
L_100d2106: ;
    return;
}
