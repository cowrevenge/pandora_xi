/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models_100d1c80.h"
#include "Allocator_Generic_10311bfb.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_XiActor_read_members_a_10084460.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models(struct XiSkeletonActor *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if (t1 > 7u)
    {
        edx = t2;
        goto L_100d1e44;
    }
    eax = t1;
    edx = t2;
    switch (eax)
    {
    case 0: case 1: case 6: goto L_100d1cdb;
    case 2: case 7: goto L_100d1ca6;
    case 3: case 4: case 5: goto L_100d1e44;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100d1ca6: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u) goto L_100d1e44;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) >> 0x16u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) >> 0x16u;
        goto L_100d1e44;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) >> 0x16u;
    { pnx_callee_eax = (*out_eax); t4 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_100d1e44;
    }
    eax = t4;
    edx = t5;
    if ((int32_t)eax >= 9) goto L_100d1e44;
L_100d1cdb: ;
    { pnx_callee_eax = (*out_eax); t6 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    if ((int32_t)t6 < 9)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        eax = 1u;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8a0u)) + xi_ld16(XI_PTR(unsigned char *, 0x1035d7fcu + eax * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t9 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t8, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9))));
    if (xi_ld32(XI_PTR(unsigned char *, t9)) == 0u)
    {
        ebp = eax * 2u;
        eax = xi_ld32(XI_PTR(unsigned char *, t9));
    }
    else
    {
        edx = t10;
        ebp = eax * 2u;
        eax = xi_ld32(XI_PTR(unsigned char *, t9));
        edi = t8;
        loc_8 = xi_ld32(XI_PTR(unsigned char *, t9));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 3u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t11 = (*out_edx);
        *out_edx = t11;
        t12 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if ((uint8_t)t12 == 0u)
        {
            ecx = t13;
            edx = t14;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); t18 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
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
                *out_edx = edx;
                ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
                t20 = (*out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
                t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t21));
                *out_eax = t21;
                *out_edx = t20;
                t22 = XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                t23 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(1u));
                eax = t22;
                edx = t23;
            }
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t24 = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            eax = t24;
        }
        else
        {
            eax = t12;
            t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
            t16 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
            *out_eax = eax;
            t17 = ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t16, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t15, &pnx_callee_eax, out_edx);
            eax = t17;
        }
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u)) <= 0) goto L_100d1f05;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8a0u)) + xi_ld16(XI_PTR(unsigned char *, 0x1035d80eu + ebp * 2u + (uint32_t)(int8_t)eax * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8a0u));
    { pnx_callee_eax = (*out_eax); t27 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t25, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t27))));
    if (xi_ld32(XI_PTR(unsigned char *, t27)) == 0u) goto L_100d1f05;
    eax = xi_ld32(XI_PTR(unsigned char *, t27));
    edx = t28;
    edi = t25;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t27));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 3u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_100d1e0a;
    }
    edx = t32;
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t33));
    t34 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t34));
    ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t34, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t33, &pnx_callee_eax, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_100d1e0a: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); t35 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t36 = (*out_edx);
    if (t35 == 0u)
    {
        eax = t35;
        edx = t36;
        goto L_100d1ef1;
    }
    eax = t35;
    edx = t36;
    edi = t35;
    *out_eax = eax;
    t37 = ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t38));
    *out_edx = t38;
    t39 = XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
    t40 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
    eax = t39;
    edx = t40;
L_100d1ef3: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    { pnx_callee_eax = (*out_eax); YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
L_100d1f05: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_100d1e44: ;
    *out_edx = edx;
    t41 = XiActor_XiActor_read_members_a(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)));
    t42 = (*out_edx);
    if (t41 == 0u) goto L_100d1f05;
    eax = t41;
    edx = t42;
    if ((int32_t)eax >= 3) goto L_100d1f05;
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8a0u)) + xi_ld16(XI_PTR(unsigned char *, 0x1035d834u + eax * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t44 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t43, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t44))));
    if (xi_ld32(XI_PTR(unsigned char *, t44)) == 0u) goto L_100d1f05;
    eax = xi_ld32(XI_PTR(unsigned char *, t44));
    edx = t45;
    edi = t43;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t44));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 3u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        ecx = t48;
        edx = t49;
        goto L_100d1ebe;
    }
    eax = t47;
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t50));
    t51 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t51));
    ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t51, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t50, &pnx_callee_eax, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
L_100d1ebe: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); t52 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t53 = (*out_edx);
    if (t52 == 0u)
    {
        eax = t52;
        edx = t53;
        goto L_100d1ef1;
    }
    eax = t52;
    edx = t53;
    edi = t52;
    *out_edx = edx;
    ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t55));
    *out_eax = t55;
    *out_edx = t54;
    t56 = XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
    t57 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(1u));
    eax = t56;
    edx = t57;
    goto L_100d1ef3;
L_100d1ef1: ;
    edi = 0u;
    goto L_100d1ef3;
    return;
}
