/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ActorFindResource_100ce9b0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_ActorFindResource(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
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
;
    switch (pnx_entry)
    {
    case 0x100ce9dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100ce9da;
    case 0x100ce9e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ce9e5;
    case 0x100ce9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100ce9f4;
    case 0x100ce9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ce9fa;
    case 0x100cea05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea05;
    case 0x100cea0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea0b;
    case 0x100cea0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea0e;
    case 0x100cea16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea16;
    case 0x100cea1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea1a;
    case 0x100cea1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea1c;
    case 0x100cea36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100cea36;
    case 0x100cea45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100cea45;
    case 0x100cea4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100cea4d;
    case 0x100cea51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100cea51;
    case 0x100cea53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100cea53;
    case 0x100cea57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100cea57;
    case 0x100cea69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea69;
    case 0x100cea74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea74;
    case 0x100cea85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cea85;
    case 0x100cea89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100cea89;
    case 0x100ceaa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceaa2;
    case 0x100ceaafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100ceaaf;
    case 0x100ceacdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100ceacd;
    case 0x100ceae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceae0;
    default: break;
    }
E_100ce9b0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cea89;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
E_100ce9da:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
    {
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cea89;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_100ce9e5: ;
E_100ce9e5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t3 = (KzObject_GetOsmResFile(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100cea74;
    }
    edx = t4;
    esi = t3;
E_100ce9f4:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_100cea74;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_100ce9fa: ;
E_100ce9fa:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_100cea69;
    eax = t5;
E_100cea05:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100cea69;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100cea0b:
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
L_100cea0e: ;
E_100cea0e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_24 = eax;
E_100cea1a:
        eax = 0u;
    }
    else
    {
        loc_24 = eax;
E_100cea16:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100cea1c:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg2, arg3, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t6;
        goto L_100ceacd;
    }
    edx = t6;
E_100cea36:
    *out_eax = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    t7 = xi_ld32(pnx_sp0 + (-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t8 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, t7) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
        goto L_100cea69;
    }
    eax = t8;
    edx = t9;
E_100cea45:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100cea51:
        ecx = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-36));
E_100cea4d:
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_100cea53:
    if (eax == ecx) goto L_100cea69;
E_100cea57:
    t10 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t10);
;
    eax = t11;
    goto L_100cea0e;
L_100cea69: ;
E_100cea69:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 4u;
        goto L_100ce9fa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
L_100cea74: ;
E_100cea74:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (4));
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + 4u;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ce9e5;
    }
E_100cea85:
    esi = xi_ld32(pnx_sp0 + (-32));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
L_100cea89: ;
E_100cea89:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (480))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    t18 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) == 0u)
    {
        edx = t18;
        goto L_100ceae0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
    edx = t18;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
E_100ceaa2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t19 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        edx = t20;
        goto L_100ceae0;
    }
    eax = t19;
    edx = t20;
E_100ceaaf:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (YmResourceFile_FindResourceUnder(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (0)), arg1, arg2, arg3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t21;
    return arg1;
L_100ceacd: ;
E_100ceacd:
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    t13 = xi_ld32(pnx_sp0 + (-44));
    t14 = xi_ld32(pnx_sp0 + (-48));
    t15 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t12));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = t13;
    *out_edx = edx;
    return arg1;
L_100ceae0: ;
E_100ceae0:
    t22 = xi_ld32(pnx_sp0 + (-44));
    t23 = xi_ld32(pnx_sp0 + (-48));
    t24 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t23;
    *out_edi = t24;
    *out_ebp = t22;
    *out_edx = edx;
    return arg1;
    return eax;
}
