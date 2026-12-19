/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadEventMotionRes_100d2110.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadEventMotionRes(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if (t1 - 1u > 7u)
    {
        ebx = in_ebx;
        loc_8 = 0u;
        goto L_100d21f5;
    }
    eax = t1 - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100d2208u + xi_ld8(XI_PTR(unsigned char *, 0x100d2210u + eax)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100d213du: goto L_100d213d;
    case 0x100d21f5u: ebx = in_ebx; loc_8 = 0u; goto L_100d21f5;
    default: XI_TRAP(0x100d2136u, "switch");
    }
    return;
L_100d213d: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = CMoResource_FindOrCreateTask(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), arg2, eax, ecx, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        ebx = in_ebx;
        loc_8 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        goto L_100d21f5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    edx = t4;
    loc_8 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (CXiSkeletonActor_AddListEntry((uint32_t)(uintptr_t)(self), eax, 1u, arg2, 2u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_100d219f;
    }
    edx = t8;
    t9 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (ActorModelParts_ProcessResidentListEntries((unsigned char *)(uintptr_t)(uintptr_t)(self), t10, t9, ebx, edi, edx, 0u, 0u, t9, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = xi_ld32(pnx_sp0 + (-8));
    t12 = xi_ld32(pnx_sp0 + (-12));
    t13 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t11));
    *out_esi = t12;
    *out_edi = t13;
    return;
L_100d219f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t14 = pnx_gcall(0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x14u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))));
    t15 = (*out_edx);
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
        ebx = in_ebx;
        edi = 0u;
    }
    else
    {
        eax = t14;
        edx = t15;
        edi = t14;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
        t16 = (ActorHandle_Constructor(XI_CAST(uint32_t *, edi + 4u)), 0u);
        t17 = (*out_edx);
        if ((uint32_t)(uintptr_t)(self) == 0u)
        {
            edx = t17;
            ebx = edi + 4u;
            t19 = (XI_GLOBAL(uint32_t, 0x1048a34cu));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t19));
            eax = t19;
        }
        else
        {
            eax = t16;
            ebx = edi + 4u;
            t18 = xi_ld32(self + (2540));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t18));
            edx = t18;
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t20 = (uint32_t)(uintptr_t)((XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t21 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(1u));
        eax = t20;
        edx = t21;
        ebx = xi_ld32(pnx_sp0 + (-20));
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100d1400u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x100d1400u, edi, (uint32_t)(uintptr_t)(self), 0u, eax, ebx, edi, edx, in_esi, ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_100d21f5: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(loc_8));
    *out_ebx = ebx;
    return;
}
