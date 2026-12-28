/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_UseMagic_SchStatus_100a9230.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CMoTask_Constructor_10074740.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_AddLockStatus_100a4140.h"
#include "XiControlActor_XiControlActor_get_magic_caster_100a96b0.h"
#include "XiControlActor_fn_100a8cf0_100a8cf0.h"
#include "XiSkeletonActor_ReadTechRes_100d25e0.h"
#include "YmResource_fn_100710f0_100710f0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "operator_delete_10311bf0.h"

void CXiControlActor_UseMagic_SchStatus(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x100a924bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100a924b;
    case 0x100a925cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a925c;
    case 0x100a9276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100a9276;
    case 0x100a92a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a92a8;
    case 0x100a92b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a92b7;
    case 0x100a92cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a92cb;
    case 0x100a932bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a932b;
    case 0x100a932eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a932e;
    case 0x100a9335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9335;
    case 0x100a9339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9339;
    case 0x100a934fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a934f;
    case 0x100a9356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9356;
    case 0x100a9358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9358;
    case 0x100a935fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a935f;
    case 0x100a9368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9368;
    case 0x100a936cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a936c;
    case 0x100a9370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9370;
    case 0x100a937au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a937a;
    case 0x100a9381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100a9381;
    case 0x100a9384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9384;
    case 0x100a938au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a938a;
    case 0x100a938cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a938c;
    case 0x100a9397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9397;
    case 0x100a939cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a939c;
    case 0x100a93a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a93a5;
    case 0x100a93b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a93b7;
    case 0x100a93c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a93c4;
    case 0x100a93cbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a93cb;
    case 0x100a93d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a93d0;
    case 0x100a93d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a93d5;
    case 0x100a940fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a940f;
    case 0x100a9430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9430;
    case 0x100a9438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9438;
    case 0x100a9448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9448;
    case 0x100a945bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a945b;
    case 0x100a9461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9461;
    case 0x100a9474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9474;
    case 0x100a947au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a947a;
    case 0x100a9486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9486;
    case 0x100a948du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a948d;
    case 0x100a9495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a9495;
    case 0x100a94a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a94a2;
    case 0x100a94aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a94ae;
    case 0x100a94bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a94ba;
    case 0x100a94f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a94f2;
    default: break;
    }
E_100a9230:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t2 = (uint32_t)(uintptr_t)(XiControlActor_XiControlActor_get_magic_caster((struct XiControlActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        edi = t1;
        goto L_100a9276;
    }
    eax = t2;
    edx = t3;
    edi = t1;
E_100a924b:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t4 = (uint32_t)(uintptr_t)(XiActor_SetCastMagicID((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x8u)));
    t5 = (*out_edx);
    if (edi == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a94f2;
    }
    eax = t4;
    edx = t5;
E_100a925c:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t6 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, edi), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    t9 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t10 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t10;
    return;
L_100a9276: ;
E_100a9276:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t11 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, edi), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    *out_eax = t13;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    *out_edx = t12;
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    t15 = (XiControlActor_fn_100a8cf0(t13, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    arg_0x4 = (uint32_t)(t15);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (t15 != 0xaf0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        ebx = t15;
        loc_8 = 0u;
        loc_4 = 0u;
    }
    else
    {
        ecx = t16;
        edx = t17;
        ebx = t15;
E_100a92a8:
        t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) + 1u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
        eax = t19;
        ecx = t18;
        loc_8 = t19;
        loc_4 = t18;
    }
E_100a92b7:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x34u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t20 = Allocator_Generic(0x34u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        edx = t21;
E_100a938a:
        esi = 0u;
    }
    else
    {
        eax = t20;
        edx = t21;
        esi = t20;
E_100a92cb:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t22 = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 8u)), 0u);
        t23 = (*out_edx);
        (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 0x14u)), 0u);
        t24 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
        t25 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t24));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t25));
        *out_edx = t25;
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 8u), t24, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_edx);
        t27 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t27));
        *out_edx = t26;
        (XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 0x14u), t27, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t28 = (*out_edx);
        t29 = xi_ld32(pnx_sp0 + (-8));
        t30 = xi_ld16(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(edi));
        xi_st16(XI_PTR(unsigned char *, esi) + (38), (uint16_t)((uint16_t)t29));
        xi_st16(XI_PTR(unsigned char *, esi) + (40), (uint16_t)((uint16_t)t30));
        xi_st8(XI_PTR(unsigned char *, esi) + (42), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(0x6e69616du));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) == 0u)
        {
            ecx = t29;
            edx = (t28 & 0xffff0000u) | t30;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            ecx = t29;
            edx = (t28 & 0xffff0000u) | t30;
E_100a932b:
            xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(eax));
        }
E_100a932e:
        if ((uint16_t)ecx >= 0x400u)
        {
E_100a9335:
            xi_st16(XI_PTR(unsigned char *, esi) + (38), (uint16_t)(0u));
        }
E_100a9339:
        t31 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        xi_st16(XI_PTR(unsigned char *, esi) + (36), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t31) + (30))));
        *out_eax = t31;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t32 = CXiSchStatus_GetCasterAtelBuf(XI_CAST(unsigned char *, edi), edx, (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        if (t32 == 0u)
        {
            edx = t33;
        }
        else
        {
            eax = t32;
            edx = t33;
E_100a934f:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            (XiAtelBuff_AddLockStatus(XI_CAST(uint32_t *, eax)), 0u);
            t34 = (*out_edx);
            edx = t34;
        }
E_100a9356:
        ebx = 0u;
L_100a9358: ;
E_100a9358:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a9368:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
E_100a935f:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (30));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        }
E_100a936c:
        if ((int32_t)ebx >= (int32_t)eax) goto L_100a9384;
E_100a9370:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t35 = CXiSchStatus_GetTargetAtelBuf(0u, XI_CAST(unsigned char *, ecx), ebx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t36 = (*out_edx);
        if (t35 == 0u)
        {
            edx = t36;
        }
        else
        {
            eax = t35;
            edx = t36;
E_100a937a:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            (XiAtelBuff_AddLockStatus(XI_CAST(uint32_t *, eax)), 0u);
            t37 = (*out_edx);
            edx = t37;
        }
E_100a9381:
        ebx = ebx + 1u;
        goto L_100a9358;
    }
L_100a938c: ;
E_100a938c:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (12)) == 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (12));
        goto L_100a93a5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (12));
E_100a9397:
    if (eax == 0xeu) goto L_100a93a5;
E_100a939c:
    if (eax != 0xfu) goto L_100a9430;
L_100a93a5: ;
E_100a93a5:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t38 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-16))), 0x10330ebcu, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    if ((uint8_t)t38 == 0u)
    {
        edx = t39;
        goto L_100a9430;
    }
E_100a93b7:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (12)) != 0xeu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (12));
E_100a93cb:
        if (ecx != 0xfu)
        {
            edx = 0u;
        }
        else
        {
E_100a93d0:
            edx = 2u;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
E_100a93c4:
        edx = 1u;
    }
E_100a93d5:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
    t40 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (32))) + (14));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t40));
    *out_eax = eax;
    t41 = xi_ld32(pnx_sp0 + (-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t42 = (XiSkeletonActor_ReadTechRes(XI_CAST(unsigned char *, t41), t40, edx, ebp, ebx, edi, t40, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3cu));
    *out_edx = t44;
    pnx_esp = pnx_sp0_src - 0x24u;
    t45 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x3cu, 4u, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t47 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t45), t46, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t48 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t45 == 0u)
    {
        eax = t47;
        edx = t48;
        goto L_100a94f2;
    }
    eax = t47;
    edx = t48;
    ebp = t45;
E_100a940f:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t49 = CMoTask_Constructor(XI_CAST(unsigned char *, ebp), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0x1032e7c0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (52), (uint32_t)(edi));
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0)) + 1u)));
    xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t50;
    return;
L_100a9384: ;
E_100a9384:
    ebx = arg_0x4;
    goto L_100a938c;
L_100a9430: ;
E_100a9430:
    if (ebx != 0xf3cu)
    {
E_100a948d:
        if (ebx == 0x1330u)
        {
E_100a9495:
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (32))) + (14)) >= 0x64u)
            {
E_100a94a2:
                arg_0x4 = (uint32_t)(0xdca5u);
                ebx = arg_0x4;
            }
        }
E_100a94ae:
        eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (32))) + (14));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (32));
    }
    else
    {
E_100a9438:
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (32))) + (14)) < 0x800u)
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (32))) + (14));
E_100a945b:
            if ((uint16_t)eax < 0x600u)
            {
E_100a9474:
                if ((uint16_t)eax >= 0x200u)
                {
E_100a947a:
                    arg_0x4 = (uint32_t)(0xc1efu);
                    ebx = arg_0x4;
                }
E_100a9486:
                eax = (uint16_t)eax;
            }
            else
            {
E_100a9461:
                arg_0x4 = (uint32_t)(0xe739u);
                eax = (uint16_t)eax;
                ebx = arg_0x4;
            }
        }
        else
        {
            eax = (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (12))) + (32))) + (14));
E_100a9448:
            arg_0x4 = (uint32_t)(0x14b07u);
            eax = (uint16_t)eax;
            ebx = arg_0x4;
        }
    }
E_100a94ba:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t51 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), eax + ebx, edi, esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_edx);
    t53 = xi_ld32(XI_PTR(unsigned char *, t51) + (0));
    arg_0x4 = (uint32_t)(t53);
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(eax + ebx));
    *out_eax = t53;
    t54 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, edi), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t54));
    t55 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t55));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x100a8fb0u));
    *out_edx = t55;
    t56 = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), 0x100a8fb0u, esi, t55, t54, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
L_100a94f2: ;
E_100a94f2:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return;
}
