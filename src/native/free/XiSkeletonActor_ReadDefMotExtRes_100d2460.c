/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadDefMotExtRes_100d2460.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadDefMotExtRes(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (2208)) + 0x7f68u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = in_edx;
    t2 = xi_ld32(self + (2208));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    t3 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t1, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        ebx = t2;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        edx = t4;
        ebx = t2;
        edi = t1;
        loc_8 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
    t5 = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, edi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if ((uint8_t)t7 == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x14u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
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
                xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
                t15 = (*out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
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
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x100d1400u));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x18u;
    t19 = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            eax = t19;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = t7;
            t10 = xi_ld32(self + (2540));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
            t11 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
    t12 = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t11, t10, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t10, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
            eax = t12;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t20 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x14u;
    t21 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t21) + (9)) <= 0) goto L_100d25d0;
    edx = t23;
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t24 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x14u;
    t25 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (984))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t25) + (9)) == 1u)
    {
        eax = t25;
        edx = t27;
        edi = ebx + 0x7f88u;
    }
    else
    {
        eax = t25;
        edx = t27;
        edi = ebx + 0x7fa8u;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t28 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, edi, in_esi, edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t28) + (0)) == 0u) goto L_100d25d0;
    eax = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
    edx = t29;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t30 = (uint32_t)(uintptr_t)((CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 2u, edi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((uint8_t)t32 == 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_100d2589;
    }
    t35 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t35));
    t36 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t36));
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = (uint32_t)(uintptr_t)((ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t36, t35, ebx, edi, edx, 0u, 0u, (pnx_esp - 0xcu), t35, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
L_100d2589: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x14u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t37 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    if (t37 == 0u)
    {
        eax = t37;
        edx = t38;
        edi = 0u;
    }
    else
    {
        eax = t37;
        edx = t38;
        edi = t37;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t39 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
        t40 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
        t41 = xi_ld32(self + (2540));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t41));
        *out_edx = t40;
    t42 = (uint32_t)(uintptr_t)(XiActorHandle_SetActor(XI_CAST(unsigned char *, edi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)));
        t43 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(2u));
        eax = t42;
        edx = t43;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x100d1400u));
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = (uint32_t)(uintptr_t)((YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
L_100d25d0: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return;
}
