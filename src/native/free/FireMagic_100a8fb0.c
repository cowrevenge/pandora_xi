/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FireMagic_100a8fb0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "FireMagic_inner_step_1022b330.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"
#include "XiControlActor_fn_100a91a0_100a91a0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "operator_delete_10311bf0.h"

void FireMagic(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a8fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100a8fce;
    case 0x100a8fd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100a8fd2;
    case 0x100a8fe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a8fe3;
    case 0x100a8ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a8ffa;
    case 0x100a9003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9003;
    case 0x100a9015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9015;
    case 0x100a9027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9027;
    case 0x100a9029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9029;
    case 0x100a9030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9030;
    case 0x100a9039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9039;
    case 0x100a903du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a903d;
    case 0x100a9045u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9045;
    case 0x100a9049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9049;
    case 0x100a9051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9051;
    case 0x100a9055u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a9055;
    case 0x100a905du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a905d;
    case 0x100a9063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9063;
    case 0x100a9083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9083;
    case 0x100a9091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9091;
    case 0x100a909au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a909a;
    case 0x100a909du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a909d;
    case 0x100a90c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a90c2;
    case 0x100a90eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_100a90ee;
    case 0x100a9105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9105;
    case 0x100a910cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a910c;
    case 0x100a9115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9115;
    case 0x100a911cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a911c;
    case 0x100a911eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a911e;
    case 0x100a9125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9125;
    case 0x100a912eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100a912e;
    case 0x100a9145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9145;
    case 0x100a915cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a915c;
    case 0x100a9160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9160;
    case 0x100a9164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9164;
    case 0x100a916eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a916e;
    case 0x100a9175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9175;
    case 0x100a9178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9178;
    case 0x100a9191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_100a9191;
    default: break;
    }
E_100a8fb0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100a912e;
    }
    eax = t2;
    edx = t3;
    edi = t1;
E_100a8fce:
    if (edi == 0u)
    {
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100a9027;
    }
E_100a8fd2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t4 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, edi), eax, edi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100a912e;
    }
    eax = t4;
    edx = t5;
    edi = t4;
E_100a8fe3:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = XiActor_SetCastMagicID(XI_CAST(unsigned char *, edi), 0u, (pnx_esp - 0x8u));
    t6 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
E_100a8ffa:
        if (xi_ld16(XI_PTR(unsigned char *, arg2) + (38)) != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (38));
E_100a9003:
            t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (40));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
            t11 = (uint32_t)(int16_t)eax - 1u;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
            *out_edx = t11;
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = (FireMagic_inner_step(XI_CAST(unsigned char *, t10), t11, t10, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t12 = (*out_edx);
            edx = t12;
        }
    }
E_100a9015:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t15 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        edx = t15;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_100a912e;
    }
    edx = t15;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100a9027: ;
E_100a9027:
    ebx = 0u;
L_100a9029: ;
E_100a9029:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
E_100a9039:
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (36));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
E_100a9030:
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (30));
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    }
E_100a903d:
    if ((int32_t)ebx >= (int32_t)eax) goto L_100a912e;
E_100a9045:
    if (ecx == 0u) goto L_100a9051;
E_100a9049:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t16 = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, ecx), ebx, eax, ecx, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_100a905d: ;
E_100a905d:
    if (eax == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_100a909a;
    }
    edi = eax;
E_100a9063:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t20 = (ActorHandle_Constructor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)))), 0u);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_edx = t21;
    t22 = XiActorHandle_SetActor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), edi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = XiActorHandle_GetActor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    if (t24 == 0u)
    {
        eax = t24;
        edx = t25;
        goto L_100a9091;
    }
    edx = t25;
E_100a9083:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (484))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t28 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        eax = t27;
        edx = t28;
        goto L_100a909d;
    }
    eax = t27;
    edx = t28;
L_100a9091: ;
E_100a9091:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)))), 0u);
    t55 = (*out_edx);
    edx = t55;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100a909a: ;
E_100a909a:
    ebx = ebx + 1u;
    goto L_100a9029;
L_100a9051: ;
E_100a9051:
    if (ebx != 0u) goto L_100a909a;
E_100a9055:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t18 = XiActorHandle_GetActor(XI_CAST(unsigned char *, arg2 + 0x14u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    goto L_100a905d;
L_100a909d: ;
E_100a909d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    *out_eax = (ActorHandle_Destructor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)))), 0u);
    t29 = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = t29;
    t30 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 7u, t29, 0u, ebx, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t30) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
        edx = t31;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
        edx = t31;
E_100a90c2:
        t32 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t34 = XiActorHandle_GetActor(XI_CAST(unsigned char *, arg2 + 0x14u), edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
        *out_edx = t35;
        pnx_esp = pnx_sp0_src - 0x20u;
        t36 = XiActorHandle_GetActor(XI_CAST(unsigned char *, arg2 + 8u), edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t36));
        *out_edx = t37;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t38 = Scheduler_Execute(XI_CAST(unsigned char *, t33), t36, xi_ld32(pnx_sp0 + (-36)), 0u, xi_ld32(pnx_sp0 + (-28)), t36, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (42)) == 0u)
        {
            eax = (t38 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (42));
            edx = t39;
        }
        else
        {
            eax = (t38 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (42));
            edx = t39;
            ebx = t38;
E_100a90ee:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            t40 = XiActorHandle_GetActor(XI_CAST(unsigned char *, arg2 + 8u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t41 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebx) + (172), (uint32_t)(0x100a9200u));
            xi_st32(XI_PTR(unsigned char *, ebx) + (176), (uint32_t)(t40));
            eax = t40;
            edx = t41;
        }
    }
E_100a9105:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
E_100a910c:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t42 = CXiSchStatus_GetCasterAtelBuf(XI_CAST(unsigned char *, ecx), edx, (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_edx);
        if (t42 == 0u)
        {
            edx = t43;
        }
        else
        {
            eax = t42;
            edx = t43;
E_100a9115:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            *out_eax = XiAtelBuff_SubLockStatus(XI_CAST(unsigned char *, eax), eax);
            t44 = (*out_edx);
            edx = t44;
        }
E_100a911c:
        edi = 0u;
L_100a911e: ;
E_100a911e:
        if (xi_ld32(XI_PTR(unsigned char *, arg2) + (32)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
E_100a915c:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (36));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
E_100a9125:
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (12))) + (30));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
        }
E_100a9160:
        if ((int32_t)edi >= (int32_t)eax) goto L_100a9178;
E_100a9164:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t45 = CXiSchStatus_GetTargetAtelBuf(0u, XI_CAST(unsigned char *, ecx), edi, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t46 = (*out_edx);
        if (t45 == 0u)
        {
            edx = t46;
        }
        else
        {
            eax = t45;
            edx = t46;
E_100a916e:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
            *out_eax = XiAtelBuff_SubLockStatus(XI_CAST(unsigned char *, eax), eax);
            t47 = (*out_edx);
            edx = t47;
        }
E_100a9175:
        edi = edi + 1u;
        goto L_100a911e;
    }
L_100a9178: ;
E_100a9178:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t48 = (ActorHandle_Destructor(XI_CAST(uint32_t *, arg2 + 0x14u)), 0u);
    t49 = (*out_edx);
    *out_edx = t49;
    t50 = (ActorHandle_Destructor(XI_CAST(uint32_t *, arg2 + 8u)), 0u);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    t53 = operator_delete(arg2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
L_100a9191: ;
E_100a9191:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return;
L_100a912e: ;
E_100a912e:
    *out_eax = eax;
    *out_edx = edx;
    t56 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t57 = (XiControlActor_fn_100a91a0(0u, XI_CAST(struct XiControlActor *, arg2), eax, edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    t60 = operator_delete(arg2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t61 = (*out_edx);
    if (t56 == 0u)
    {
        eax = t60;
        edx = t61;
        goto L_100a9191;
    }
    eax = t60;
    edx = t61;
    edi = t56;
E_100a9145:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t62 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, edi), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    t65 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t66 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t66;
    return;
}
