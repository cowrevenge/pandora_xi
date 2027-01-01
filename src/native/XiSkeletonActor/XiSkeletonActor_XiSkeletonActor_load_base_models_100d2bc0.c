/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_load_base_models_100d2bc0.h"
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

uint32_t XiSkeletonActor_XiSkeletonActor_load_base_models(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = t1;
        goto L_100d2d65;
    }
    edx = t2;
    { pnx_callee_eax = (*out_eax); t3 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    t5 = arg1 + xi_ld16(XI_PTR(unsigned char *, 0x1035f5acu + t3 * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); t6 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t5, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t6))));
    if (xi_ld32(XI_PTR(unsigned char *, t6)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6));
        ebp = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6));
        edx = t7;
        ebp = t3;
        edi = t5;
        loc_8 = xi_ld32(XI_PTR(unsigned char *, t6));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 9u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            ecx = t10;
            edx = t11;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t15 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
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
                t17 = ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
                t18 = (*out_edx);
                if ((uint32_t)(uintptr_t)(self) == 0u)
                {
                    eax = t17;
                    edx = t18;
                    ebx = edi + 4u;
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048a34cu))));
                }
                else
                {
                    edx = t18;
                    ebx = edi + 4u;
                    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t19));
                    eax = t19;
                }
                xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
                *out_eax = eax;
                *out_edx = edx;
                t20 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                t21 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(1u));
                eax = t20;
                edx = t21;
            }
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t22 = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            eax = t22;
        }
        else
        {
            eax = t9;
            t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t12));
            t13 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
            *out_eax = eax;
            t14 = ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t13, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t12, &pnx_callee_eax, out_edx);
            eax = t14;
        }
    }
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t24 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x3d8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t24 + 9u)) <= 0)
    {
        eax = t24;
        goto L_100d2d65;
    }
    eax = t24;
    edx = t26;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u)) != 1u)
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
    { pnx_callee_eax = (*out_eax); t27 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1 + edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t27))));
    if (xi_ld32(XI_PTR(unsigned char *, t27)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t27));
        goto L_100d2d65;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t27));
    edx = t28;
    edi = arg1 + edi;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t27));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 9u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_100d2d1e;
    }
    eax = t30;
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t33));
    t34 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t34));
    *out_eax = eax;
    t35 = ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t34, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t33, &pnx_callee_eax, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return t35;
L_100d2d1e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t36 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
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
        ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
        t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t39));
        *out_eax = t39;
        *out_edx = t38;
        t40 = XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
        t41 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
        eax = t40;
        edx = t41;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t42 = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t42;
L_100d2d65: ;
    return eax;
}
