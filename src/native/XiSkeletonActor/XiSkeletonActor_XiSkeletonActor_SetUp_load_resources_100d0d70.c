/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_SetUp_load_resources_100d0d70.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetModel_10085010.h"
#include "XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot_100d0b50.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi_100d0fc0.h"
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_XiSkeletonActor_SetUp_load_resources(struct XiSkeletonActor *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg2 != (self->field_0x9ec)) goto L_100d0e74;
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
        *out_eax = (XiActor_SetModel(XI_PTRP(uint32_t *, self), esi), 0u);
        t1 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_eax = (self->sema);
        *out_edx = t1;
        t2 = (self->sema);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(esi));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi(esi, eax, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CXiActor_GetModelByteEE(XI_PTRP(unsigned char *, self));
    t7 = (*out_edx);
    if (t6 != 7u) goto L_100d0e74;
    edx = t7;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = CXiActor_GetModelPartWord(0u, XI_PTRP(unsigned char *, self), 9u, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((t8 & 0xfffu) == 0u) goto L_100d0e74;
    eax = t8 & 0xfffu;
    ecx = t9;
    edx = t10;
    ebp = t8 | 0x9000u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (XiSkeletonActor_fn_100c51c0(0u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    arg_0x4 = (uint32_t)(t11);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_edx = t12;
    *out_eax = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), t11, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(8))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        ecx = t15;
        edx = t16;
        goto L_100d0e20;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    t17 = (self->field_0x9ec);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot(XI_CAST(struct XiSkeletonActor *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 1u, arg2, ebp, t17, ebp, 0u, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_100d0e20: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x20u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    if (t18 != 0u)
    {
        eax = t18;
        edx = t19;
        esi = t18;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t20 = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
        t21 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
        t22 = (self->field_0x9ec);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t22));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        t23 = XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 4u), (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100d0e80u));
        t24 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(ebp));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t24));
        *out_eax = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(8))), 0u, 0x100d0e80u, esi, (uint32_t)(uintptr_t)(self), in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
L_100d0e74: ;
    return;
}
