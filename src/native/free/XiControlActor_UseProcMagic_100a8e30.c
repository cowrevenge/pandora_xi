/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_UseProcMagic_100a8e30.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiAtelBuff_AddLockStatus_100a4140.h"
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "YmResource_fn_100710f0_100710f0.h"
#include "operator_delete_10311bf0.h"

void XiControlActor_UseProcMagic(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a8e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_100a8e4a;
    case 0x100a8e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_100a8e52;
    case 0x100a8e54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_100a8e54;
    case 0x100a8e6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; goto E_100a8e6f;
    case 0x100a8e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a8e82;
    case 0x100a8e9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; goto E_100a8e9b;
    case 0x100a8ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a8eba;
    case 0x100a8f11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f11;
    case 0x100a8f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f14;
    case 0x100a8f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f2a;
    case 0x100a8f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f31;
    case 0x100a8f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f33;
    case 0x100a8f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f3a;
    case 0x100a8f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f43;
    case 0x100a8f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f47;
    case 0x100a8f4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f4b;
    case 0x100a8f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f55;
    case 0x100a8f5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a8f5c;
    case 0x100a8f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a8f5f;
    case 0x100a8f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_100a8f69;
    case 0x100a8f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a8f6b;
    case 0x100a8f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a8f9e;
    default: break;
    }
E_100a8e30:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = (uint32_t)(uintptr_t)(XiControlActor_XiControlActor_get_magic_caster((struct XiControlActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        ebx = t1;
        goto L_100a8e54;
    }
    eax = t2;
    edx = t3;
    ebx = t1;
E_100a8e4a:
    if (ebx == 0u)
    {
        esi = in_esi;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
        goto L_100a8f9e;
    }
E_100a8e52:
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_edi;
L_100a8e82: ;
E_100a8e82:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t27 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, ebx), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_100a8e54: ;
E_100a8e54:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t4 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, ebx), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    arg_0x4 = (uint32_t)(t4);
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12))) + (32))) + (32)) >= 0x12u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12))) + (32))) + (32));
        edx = t5;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_edi;
        goto L_100a8e82;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12))) + (32))) + (32));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12))) + (32));
    edx = t5;
E_100a8e6f:
    if (xi_ld16(XI_PTR(unsigned char *, 0x1035bc3cu + (uint16_t)eax * 2u)) != 0u)
    {
        edi = xi_ld16(XI_PTR(unsigned char *, 0x1035bc3cu + (uint16_t)eax * 2u));
        eax = (uint16_t)eax;
        goto L_100a8e9b;
    }
    eax = (uint16_t)eax;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_100a8e82;
L_100a8e9b: ;
E_100a8e9b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x34u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edi + 0xaf0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t6 = Allocator_Generic(0x34u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        edi = edi + 0xaf0u;
E_100a8f69:
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        esi = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        esi = t6;
E_100a8eba:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t8 = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 8u)), 0u);
        t9 = (*out_edx);
        *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 0x14u)), 0u);
        t10 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
        t11 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t11));
        *out_edx = t11;
        *out_eax = XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 8u), t10, edx, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_edx);
        t13 = arg_0x4;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
        *out_edx = t12;
        *out_eax = XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 0x14u), t13, edx, (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(ebx));
        xi_st16(XI_PTR(unsigned char *, esi) + (38), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi) + (40), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (42), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0x6e69616du));
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
            edx = t14;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
            edx = t14;
E_100a8f11:
            xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(eax));
        }
E_100a8f14:
        t15 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12))) + (30));
        xi_st16(XI_PTR(unsigned char *, esi) + (36), (uint16_t)((uint16_t)t15));
        *out_eax = eax;
        *out_edx = (edx & 0xffff0000u) | t15;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t16 = CXiSchStatus_GetCasterAtelBuf(XI_CAST(unsigned char *, ebx), edx, (uint32_t *)(uintptr_t)(out_edx));
        t17 = (*out_edx);
        if (t16 == 0u)
        {
            edx = t17;
        }
        else
        {
            eax = t16;
            edx = t17;
E_100a8f2a:
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            *out_eax = (XiAtelBuff_AddLockStatus(XI_CAST(uint32_t *, eax)), 0u);
            t18 = (*out_edx);
            edx = t18;
        }
E_100a8f31:
        edi = 0u;
L_100a8f33: ;
E_100a8f33:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a8f43:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a8f3a:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (30));
        }
E_100a8f47:
        if ((int32_t)edi >= (int32_t)eax) goto L_100a8f5f;
E_100a8f4b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t19 = CXiSchStatus_GetTargetAtelBuf(0u, XI_CAST(unsigned char *, ecx), edi, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t20 = (*out_edx);
        if (t19 == 0u)
        {
            edx = t20;
        }
        else
        {
            eax = t19;
            edx = t20;
E_100a8f55:
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x1cu;
            *out_eax = (XiAtelBuff_AddLockStatus(XI_CAST(uint32_t *, eax)), 0u);
            t21 = (*out_edx);
            edx = t21;
        }
E_100a8f5c:
        edi = edi + 1u;
        goto L_100a8f33;
    }
L_100a8f6b: ;
E_100a8f6b:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t22 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), edi, edi, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))));
    t24 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(edi));
    *out_eax = t24;
    *out_edx = t23;
    t25 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, ebx), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x100a8fb0u));
    *out_eax = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0x100a8fb0u, esi, ebp, t25, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    esi = xi_ld32(pnx_sp0 + (-28));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100a8f9e: ;
E_100a8f9e:
    *out_ebx = loc_10;
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = loc_14;
    return;
L_100a8f5f: ;
E_100a8f5f:
    ebp = xi_ld32(pnx_sp0 + (-12));
    edi = xi_ld32(pnx_sp0 + (-8));
    goto L_100a8f6b;
}
