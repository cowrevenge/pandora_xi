/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadChocoboRes_100d2800.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_fn_10084370_10084370.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadChocoboRes(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = t1;
        goto L_100d2a03;
    }
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
        if (t3 >> 7u & 1u) goto L_100d2836;
        eax = t3;
        if (!(eax >> 8u & 1u))
        {
            ebx = in_ebx & 0xffffff00u;
            goto L_100d2838;
        }
L_100d2836: ;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
L_100d2838: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_edx = t5;
    t6 = XiActor_fn_10084370(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_eax), (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x20u), t4);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        if ((uint8_t)ebx != 0u)
        {
            loc_8 = 0u;
        }
        else
        {
            t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1b4u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
            t10 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
            t11 = (NetCellFont_IsId50To99Or88Or89(t9, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
            t12 = (*out_edx);
            if ((uint8_t)t11 == 0u)
            {
                edx = t12;
                loc_8 = 0u;
            }
            else
            {
                edx = t12;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(3u));
                loc_8 = 3u;
            }
        }
    }
    else
    {
        edx = t8;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(5u));
        loc_8 = 5u;
    }
    { pnx_callee_eax = (*out_eax); t13 = XiActor_GetRace(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t14 = xi_ld32(pnx_sp0 + (-8)) + xi_ld16(XI_PTR(unsigned char *, 0x1035f5acu + t13 * 2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t15 = xi_ld32(pnx_sp0 + (-8));
    t16 = xi_ld16(XI_PTR(unsigned char *, 0x1035f5acu + t13 * 2u));
    { pnx_callee_eax = (*out_eax); t17 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t14, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17))));
    if (xi_ld32(XI_PTR(unsigned char *, t17)) == 0u)
    {
        edx = t18;
        ebx = t13;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t17));
        edx = t18;
        ebx = t13;
        edi = t16;
        loc_c = xi_ld32(XI_PTR(unsigned char *, t17));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 7u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if ((uint8_t)t20 == 0u)
        {
            ecx = t21;
            edx = t22;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
            { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t26 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
            t27 = (*out_edx);
            if (t26 == 0u)
            {
                eax = t26;
                edx = t27;
                edi = 0u;
            }
            else
            {
                eax = t26;
                edx = t27;
                edi = t26;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
                *out_eax = eax;
                t28 = ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
                t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
                xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t29));
                *out_edx = t29;
                t30 = XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
                t31 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(1u));
                eax = t30;
                edx = t31;
            }
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t32 = (*out_edx);
            edx = t32;
        }
        else
        {
            edx = t22;
            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
            t24 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
            *out_edx = edx;
            ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t24, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t23, &pnx_callee_eax, out_edx);
            t25 = (*out_edx);
            edx = t25;
        }
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t34 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t33 + 0x3d8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t35 = (*out_ecx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t34 + 9u)) <= 0)
    {
        eax = t34;
        goto L_100d2a03;
    }
    eax = t34;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x881u)) != 1u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1035f5c2u + ebx * 4u));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1035f5c0u + ebx * 4u));
    }
    t36 = (uint16_t)eax + xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = t36;
    { pnx_callee_eax = (*out_eax); t37 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t36, (*out_edi), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t37))));
    if (xi_ld32(XI_PTR(unsigned char *, t37)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t37));
        goto L_100d2a03;
    }
    edx = t38;
    edi = (uint16_t)eax;
    eax = xi_ld32(XI_PTR(unsigned char *, t37));
    loc_c = xi_ld32(XI_PTR(unsigned char *, t37));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 7u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (*out_edx), (pnx_sp0_src - 0x1cu), out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 == 0u)
    {
        ecx = t41;
        edx = t42;
        goto L_100d29bc;
    }
    eax = t40;
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t43));
    t44 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t44));
    *out_eax = eax;
    t45 = ActorModelParts_ProcessResidentListEntries(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t44, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x24u), t43, &pnx_callee_eax, out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    { *out_eax = t45; return; }
L_100d29bc: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t46 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t47 = (*out_edx);
    if (t46 == 0u)
    {
        eax = t46;
        edx = t47;
        edi = 0u;
    }
    else
    {
        eax = t46;
        edx = t47;
        edi = t46;
        *out_edx = edx;
        ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u));
        t48 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
        t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9ecu));
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t49));
        *out_eax = t49;
        *out_edx = t48;
        t50 = XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), (*out_edx), out_edx);
        t51 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 0x10u), (uint32_t)(2u));
        eax = t50;
        edx = t51;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t52 = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0u, 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t52;
L_100d2a03: ;
    { *out_eax = eax; return; }
}
