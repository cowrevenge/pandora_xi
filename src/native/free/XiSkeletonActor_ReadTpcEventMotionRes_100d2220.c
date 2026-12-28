/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadTpcEventMotionRes_100d2220.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadTpcEventMotionRes(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t1 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100d2448;
    }
    eax = t1;
    edx = t2;
    if ((int32_t)eax <= 1) goto L_100d2243;
    if (eax != 6u)
    {
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100d2448;
    }
L_100d2243: ;
    if ((int32_t)arg1 < 280) goto L_100d2271;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t3 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (204))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1035f9c0u));
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
    return;
L_100d2271: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t7 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x24u;
    t8 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t9 = (*out_edx);
    if ((int32_t)arg1 >= 70)
    {
        eax = (t8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t8) + (9)) == 1u;
        edx = t9;
        if ((int32_t)arg1 >= 140)
        {
            if ((int32_t)arg1 >= 210)
            {
                if ((uint8_t)eax != 0u)
                {
                    ebx = arg1 + 0x18ed3u;
                    ebp = arg1 + 0x18e8du;
                }
                else
                {
                    ebx = arg1 + 0x18f19u;
                    ebp = arg1 + 0x18e8du;
                }
            }
            else
            {
                if ((uint8_t)eax == 0u)
                {
                    ebx = arg1 + 0x15711u;
                    ebp = arg1 + 0x15685u;
                }
                else
                {
                    ebx = arg1 + 0x156cbu;
                    ebp = arg1 + 0x15685u;
                }
            }
        }
        else
        {
            if ((uint8_t)eax == 0u)
            {
                ebx = arg1 + 0xef7fu;
                ebp = arg1 + 0xeef3u;
            }
            else
            {
                ebx = arg1 + 0xef39u;
                ebp = arg1 + 0xeef3u;
            }
        }
    }
    else
    {
        eax = (t8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t8) + (9)) == 1u;
        edx = t9;
        if ((uint8_t)eax == 0u)
        {
            ebx = arg1 + 0x8054u;
            ebp = arg1 + 0x7fc8u;
        }
        else
        {
            ebx = arg1 + 0x800eu;
            ebp = arg1 + 0x7fc8u;
        }
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t10) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        edx = t11;
        loc_c = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
    t12 = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, ebp, 2u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if ((uint8_t)t14 == 0u)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x14u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t20 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_edx);
            if (t20 == 0u)
            {
                eax = t20;
                edx = t21;
                esi = 0u;
            }
            else
            {
                eax = t20;
                edx = t21;
                esi = t20;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x14u;
                *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
                t22 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
                t23 = xi_ld32(self + (2540));
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t23));
                *out_eax = t23;
                *out_edx = t22;
    t24 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
                t25 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(1u));
                eax = t24;
                edx = t25;
            }
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x1cu;
    t26 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x100d1400u, esi, (uint32_t)(uintptr_t)(self), 0u, ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t26;
        }
        else
        {
            eax = t14;
            t17 = xi_ld32(self + (2540));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
            t18 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t18));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x1cu;
    t19 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t18, t17, ebx, 0u, edx, esi, 0u, (pnx_esp - 0xcu), t17, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            eax = t19;
        }
    }
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t27 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t28 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t28) + (9)) <= 0)
    {
        ebp = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_100d2448;
    }
    edx = t30;
    ebp = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t31 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), ebx, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t31) + (0)) == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_100d2448;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t31) + (0));
    edx = t32;
    loc_c = xi_ld32(XI_PTR(unsigned char *, t31) + (0));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t33 = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, ebx, 2u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((uint8_t)t35 == 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_100d2401;
    }
    eax = t35;
    t38 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t38));
    t39 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t39));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t39, t38, ebx, 0u, edx, esi, 0u, (pnx_esp - 0xcu), t38, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = ebp;
    return;
L_100d2401: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t40 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    if (t40 == 0u)
    {
        eax = t40;
        edx = t41;
        esi = 0u;
    }
    else
    {
        eax = t40;
        edx = t41;
        esi = t40;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t42 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
        t43 = xi_ld32(self + (2540));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t43));
        *out_eax = t43;
        *out_edx = t42;
    t44 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t45 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(2u));
        eax = t44;
        edx = t45;
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x100d1400u));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x100d1400u, esi, (uint32_t)(uintptr_t)(self), 0u, ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100d2448: ;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return;
}
