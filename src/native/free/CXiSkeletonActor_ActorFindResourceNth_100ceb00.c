/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ceb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ActorFindResourceNth_100ceb00.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_ActorFindResourceNth(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t25;
    uint32_t t26;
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
    case 0x100ceb28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_100ceb28;
    case 0x100ceb33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100ceb33;
    case 0x100ceb42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ceb42;
    case 0x100ceb4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb4c;
    case 0x100ceb57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb57;
    case 0x100ceb5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb5d;
    case 0x100ceb60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb60;
    case 0x100ceb68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb68;
    case 0x100ceb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb6c;
    case 0x100ceb6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ceb6e;
    case 0x100ceb85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ceb85;
    case 0x100ceb8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ceb8f;
    case 0x100ceba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100ceba3;
    case 0x100cebb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cebb2;
    case 0x100cebbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cebba;
    case 0x100cebbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cebbe;
    case 0x100cebc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cebc0;
    case 0x100cebc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cebc4;
    case 0x100cebd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cebd6;
    case 0x100cebe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cebe5;
    case 0x100cebf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cebf6;
    case 0x100cebfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100cebfa;
    case 0x100cec13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cec13;
    case 0x100cec20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cec20;
    case 0x100cec28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cec28;
    case 0x100cec2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cec2e;
    case 0x100cec47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cec47;
    case 0x100cec4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cec4d;
    case 0x100cec61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100cec61;
    case 0x100cec75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100cec75;
    default: break;
    }
E_100ceb00:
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
        esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cebfa;
    }
    eax = t1;
    edx = t2;
    ebp = t1;
E_100ceb28:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
    {
        esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_100cebfa;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    esi = 0u;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_100ceb33: ;
E_100ceb33:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t3 = (KzObject_GetOsmResFile(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100cebe5;
    }
    edx = t4;
    edi = t3;
E_100ceb42:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_100cebe5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_100ceb4c: ;
E_100ceb4c:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_100cebd6;
    eax = t5;
E_100ceb57:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100cebd6;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100ceb5d:
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
L_100ceb60: ;
E_100ceb60:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_24 = eax;
E_100ceb6c:
        eax = 0u;
    }
    else
    {
        loc_24 = eax;
E_100ceb68:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100ceb6e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), arg2, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        edx = t6;
        goto L_100ceba3;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t6;
L_100ceb85: ;
E_100ceb85:
    if (arg4 == esi) goto L_100cec75;
E_100ceb8f:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t7;
        esi = esi + 1u;
        goto L_100ceb85;
    }
    edx = t7;
    esi = esi + 1u;
L_100ceba3: ;
E_100ceba3:
    *out_eax = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    t8 = xi_ld32(pnx_sp0 + (-36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t9 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, t8) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_edx);
    if (t9 == 0u)
    {
        edx = t10;
        goto L_100cebd6;
    }
    eax = t9;
    edx = t10;
E_100cebb2:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
E_100cebbe:
        ecx = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-36));
E_100cebba:
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_100cebc0:
    if (eax == ecx) goto L_100cebd6;
E_100cebc4:
    t11 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t11);
;
    eax = t12;
    goto L_100ceb60;
L_100cebd6: ;
E_100cebd6:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) + 4u;
        goto L_100ceb4c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
L_100cebe5: ;
E_100cebe5:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (4));
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + 4u;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_100ceb33;
    }
E_100cebf6:
    edi = xi_ld32(pnx_sp0 + (-32));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
L_100cebfa: ;
E_100cebfa:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (480))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t14) + (0)) == 0u)
    {
        edx = t15;
        goto L_100cec61;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
    edx = t15;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, t14) + (0));
E_100cec13:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t16 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        edx = t17;
        goto L_100cec61;
    }
    edx = t17;
E_100cec20:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u) goto L_100cec61;
    eax = xi_ld32(pnx_sp0 + (-36));
E_100cec28:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100cec61;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100cec2e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, ecx), arg2, 0u, 0xffffffffu, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t18 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        edx = t18;
        goto L_100cec61;
    }
    eax = xi_ld32(pnx_sp0 + (-8));
    edx = t18;
L_100cec47: ;
E_100cec47:
    if (arg4 == esi) goto L_100cec75;
E_100cec4d:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-8)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t19;
        esi = esi + 1u;
        goto L_100cec47;
    }
    edx = t19;
L_100cec61: ;
E_100cec61:
    t24 = xi_ld32(pnx_sp0 + (-44));
    t25 = xi_ld32(pnx_sp0 + (-48));
    t26 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t25;
    *out_edi = t26;
    *out_ebp = t24;
    *out_edx = edx;
    return arg1;
L_100cec75: ;
E_100cec75:
    t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    t21 = xi_ld32(pnx_sp0 + (-44));
    t22 = xi_ld32(pnx_sp0 + (-48));
    t23 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t20));
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = t22;
    *out_edi = t23;
    *out_ebp = t21;
    *out_edx = edx;
    return arg1;
}
