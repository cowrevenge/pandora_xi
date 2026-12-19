/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f57c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CreateReplyMessage_100f57c0.h"
#include "FFMsg_MsgOperation__PMsg_CreateMessage_shared_step_100f4eb0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "sqPlayOnlineGetBlackInfo_1030ff89.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineGetFriendInfo_1030ff73.h"
#include "sqPlayOnlineGetHandleNameInfo_1030ffb5.h"
#include "sqPlayOnlineMessageCreateHeader_10310388.h"
#include "sqPlayOnlineSwapSenderAndReceiver_1031047a.h"

uint32_t FFMsg_MsgOperation__PMsg_CreateReplyMessage(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[476];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 436;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_168;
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
    case 0x100f57d3u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100f57d3;
    case 0x100f57dau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100f57da;
    case 0x100f57e3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100f57e3;
    case 0x100f57efu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100f57ef;
    case 0x100f580cu: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); in_ebp = xi_ld32(pnx_sp0 + (-344)); in_ebx = xi_ld32(pnx_sp0 + (-340)); *out_ebp = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-340)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_100f580c;
    case 0x100f5814u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); in_ebp = xi_ld32(pnx_sp0 + (-344)); in_ebx = xi_ld32(pnx_sp0 + (-340)); *out_ebp = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-340)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_100f5814;
    case 0x100f5823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); in_ebp = xi_ld32(pnx_sp0 + (-344)); in_ebx = xi_ld32(pnx_sp0 + (-340)); *out_ebp = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-340)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_100f5823;
    case 0x100f5828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5828;
    case 0x100f582du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f582d;
    case 0x100f583bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f583b;
    case 0x100f5842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5842;
    case 0x100f5852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5852;
    case 0x100f5865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5865;
    case 0x100f5873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5873;
    case 0x100f588eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100f588e;
    case 0x100f5892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5892;
    case 0x100f5898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5898;
    case 0x100f589au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f589a;
    case 0x100f58aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f58ae;
    case 0x100f58b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_100f58b1;
    case 0x100f58b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_100f58b3;
    case 0x100f58c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f58c1;
    case 0x100f58c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f58c8;
    case 0x100f58d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f58d8;
    case 0x100f58ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f58eb;
    case 0x100f58f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f58f9;
    case 0x100f5914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100f5914;
    case 0x100f5918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5918;
    case 0x100f5921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5921;
    case 0x100f5923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5923;
    case 0x100f5937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5937;
    case 0x100f593au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_100f593a;
    case 0x100f5950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5950;
    case 0x100f5959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5959;
    case 0x100f597fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f597f;
    case 0x100f5986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5986;
    case 0x100f5993u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5993;
    case 0x100f59a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f59a0;
    case 0x100f59a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_100f59a3;
    case 0x100f59adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_100f59ad;
    case 0x100f59b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f59b9;
    case 0x100f59bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f59bd;
    case 0x100f59c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f59c6;
    case 0x100f59c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_100f59c9;
    case 0x100f59dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f59dc;
    case 0x100f59feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f59fe;
    case 0x100f5a2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5a2a;
    case 0x100f5a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5a2f;
    case 0x100f5a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5a3b;
    case 0x100f5a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5a94;
    case 0x100f5ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5ab4;
    case 0x100f5adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5ade;
    case 0x100f5affu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100f5aff;
    case 0x100f5b0bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100f5b0b;
    default: break;
    }
E_100f57c0:
    if (arg2 > 3u) goto L_100f5b0b;
E_100f57d3:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f5b18u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f57dau: goto L_100f57da;
    case 0x100f57e3u: goto L_100f57e3;
    case 0x100f57efu: goto L_100f57ef;
    case 0x100f5affu: goto L_100f5aff;
    default: XI_TRAP(0x100f57d3u, "switch");
    }
    return 0;
L_100f57da: ;
E_100f57da:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100f57e3: ;
E_100f57e3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x16u;
L_100f57ef: ;
E_100f57ef:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (136)) == 0u)
    {
E_100f5814:
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160)) + 0x10u;
        xi_st32(pnx_sp0 + (-360), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
        eax = arg1 + 0x88u;
        ecx = t2;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
        loc_168 = t2;
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (136)));
E_100f580c:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(arg1 + 0x88u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
        edx = in_edx;
        loc_168 = arg1 + 0x88u;
    }
E_100f5823:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-408), xi_ld32(pnx_sp0 + (-348)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(loc_168), 0x10u, (uint32_t)(uintptr_t)(in_edi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
E_100f5828:
    edi = 0u;
L_100f582d: ;
E_100f582d:
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(edi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-360)));
    t5 = pnx_gcall(0x1030ff89u, 0x0u, 0u, 0u, 0u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_100f583b:
    if (eax != 0u) goto L_100f5892;
E_100f5842:
    if (!(xi_ld32(pnx_sp0 + (-56)) & 1u))
    {
        eax = xi_ld32(pnx_sp0 + (-56)) & 1u;
        ecx = 0u;
        goto L_100f5892;
    }
E_100f5852:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (0)) != xi_ld32(pnx_sp0 + (-208)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (0));
        edx = xi_ld32(pnx_sp0 + (-208));
        goto L_100f5892;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
E_100f5865:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != xi_ld32(pnx_sp0 + (-204)))
    {
        ecx = xi_ld32(pnx_sp0 + (-204));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_100f5892;
    }
E_100f5873:
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (60));
    if (t8 != (xi_ld32(pnx_sp0 + (-52)) >> 0xdu & 0x3fu))
    {
        eax = t8;
        ecx = xi_ld32(pnx_sp0 + (-52)) >> 0xdu & 0x3fu;
        edx = (uint32_t)((int32_t)t8 >> 0x1fu);
        goto L_100f5892;
    }
    eax = t8;
    ecx = xi_ld32(pnx_sp0 + (-52)) >> 0xdu & 0x3fu;
    edx = (uint32_t)((int32_t)t8 >> 0x1fu);
E_100f588e:
    if (edx == 0u) goto L_100f589a;
L_100f5892: ;
E_100f5892:
    if ((int32_t)(edi + 1u) < 100)
    {
        edi = edi + 1u;
        goto L_100f582d;
    }
E_100f5898:
L_100f58b1: ;
E_100f58b1:
    edi = 0u;
L_100f58b3: ;
E_100f58b3:
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t11 = pnx_gcall(0x1030ff73u, 0x0u, 0u, 0u, 0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_100f58c1:
    if (eax != 0u) goto L_100f5918;
E_100f58c8:
    if (!(xi_ld32(pnx_sp0 + (-56)) & 1u))
    {
        eax = xi_ld32(pnx_sp0 + (-56)) & 1u;
        ecx = 0u;
        goto L_100f5918;
    }
E_100f58d8:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (0)) != xi_ld32(pnx_sp0 + (-208)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
        ecx = xi_ld32(pnx_sp0 + (-208));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (0));
        goto L_100f5918;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
E_100f58eb:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != xi_ld32(pnx_sp0 + (-204)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        edx = xi_ld32(pnx_sp0 + (-204));
        goto L_100f5918;
    }
E_100f58f9:
    t14 = xi_ld8(XI_PTR(unsigned char *, eax) + (60));
    if (t14 != (xi_ld32(pnx_sp0 + (-52)) >> 0xdu & 0x3fu))
    {
        eax = t14;
        ecx = xi_ld32(pnx_sp0 + (-52)) >> 0xdu & 0x3fu;
        edx = (uint32_t)((int32_t)t14 >> 0x1fu);
        goto L_100f5918;
    }
    eax = t14;
    ecx = xi_ld32(pnx_sp0 + (-52)) >> 0xdu & 0x3fu;
    edx = (uint32_t)((int32_t)t14 >> 0x1fu);
E_100f5914:
    if (edx == 0u) goto L_100f5923;
L_100f5918: ;
E_100f5918:
    if ((int32_t)(edi + 1u) < 200)
    {
        edi = edi + 1u;
        goto L_100f58b3;
    }
E_100f5921:
L_100f593a: ;
E_100f593a:
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
    xi_st8(XI_PTR(unsigned char *, arg1) + (104), (uint8_t)(0u));
    if (t17 == 9u) goto L_100f5a2f;
    eax = t17;
E_100f5950:
    if (eax == 0xau) goto L_100f5a2f;
E_100f5959:
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248))));
    t18 = (uint8_t)xi_ld32(pnx_sp0 + (-259));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t18));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-248));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-360)));
    t19 = pnx_gcall(0x1030ffb5u, 0x0u, 0u, 0u, 0u, 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    esi = t18;
E_100f597f:
    if ((int32_t)eax >= 0)
    {
E_100f5986:
        if (!(xi_ld32(pnx_sp0 + (-248)) & 1u))
        {
            eax = xi_ld32(pnx_sp0 + (-248)) & 1u;
        }
        else
        {
E_100f5993:
            xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240))));
            xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1 + 0x68u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-348)));
            t21 = pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x68u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-240))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
E_100f59a0: ;
        }
    }
E_100f59a3:
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_100f59ad:
        t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        xi_st32(pnx_sp0 + (-356), (uint32_t)(t23));
        *out_eax = t23;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-352)));
        t24 = (NT_SYS_getChrName(t23, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
E_100f59b9:
        if (eax != 0u)
        {
E_100f59bd:
            xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1 + 0x68u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-348)));
            t27 = pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1 + 0x68u), (uint32_t)(uintptr_t)(eax), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
E_100f59c6: ;
        }
    }
E_100f59c9:
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (188));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t29));
    t30 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (196));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t30));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-360)));
    t31 = pnx_gcall(0x1031012bu, 0x0u, 0u, 0u, 0u, 0u);
    eax = t31;
E_100f59dc:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    t32 = (uint8_t)xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(esi));
    t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (164));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-372)));
    t34 = FFMsg_MsgOperation__PMsg_CreateMessage_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x20u, t33, 0u, t33);
    eax = t34;
E_100f59fe:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg1 + 0x68u));
    t35 = xi_ld32(pnx_sp0 + (-316));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t35));
    t36 = xi_ld32(pnx_sp0 + (-320));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t36));
    t37 = xi_ld32(pnx_sp0 + (-308));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(t37));
    t38 = xi_ld32(pnx_sp0 + (-312));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (184));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-404)));
    pnx_gcall(0x10310388u, 0x0u, 0u, 0u, 0u, 0u);
E_100f5a2a:
L_100f5a94: ;
E_100f5a94:
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
    t47 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (0));
    t48 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t48 + 0x10u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(arg1 + 0x24u));
    t49 = xi_ld32(XI_PTR(unsigned char *, t48) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (404), xi_ld32(pnx_sp0 + (-348)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
E_100f5ab4:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x10u));
    t50 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (60));
    t51 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t50));
    t52 = xi_ld32(XI_PTR(unsigned char *, t51) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t52));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg1 + 0x44u));
    t53 = xi_ld32(XI_PTR(unsigned char *, t51) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t53));
    *out_edx = arg1 + 0x44u;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-360)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))));
    t54 = (*out_edx);
    edx = t54;
E_100f5ade:
    t55 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (61));
    t56 = xi_ld32(pnx_sp0 + (-348));
    t57 = xi_ld32(pnx_sp0 + (-352));
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t55));
    *out_ebx = xi_ld32(pnx_sp0 + (-340));
    *out_esi = t56;
    *out_edi = t57;
    *out_ebp = xi_ld32(pnx_sp0 + (-344));
    *out_edx = edx;
    return 0x17u;
L_100f589a: ;
E_100f589a:
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-348)));
    t9 = pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_100f58ae:
    goto L_100f58b1;
L_100f5923: ;
E_100f5923:
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-348)));
    pnx_gcall(0x100f3010u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-48))), 0x10u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
E_100f5937:
    goto L_100f593a;
L_100f5a2f: ;
E_100f5a2f:
    t41 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t41));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-356)));
    pnx_gcall(0x1031047au, 0x0u, 0u, 0u, 0u, 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
E_100f5a3b:
    t44 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62));
    t45 = xi_ld16(XI_PTR(unsigned char *, arg1) + (184));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62), (uint16_t)((uint16_t)(((t45 << 7u ^ t44) & 0xf80u) ^ t44)));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62), (uint16_t)((xi_ld8(XI_PTR(unsigned char *, arg1) + (196)) & 0x7fu) | (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (62)) & 0xff80u)));
    t46 = xi_ld32(XI_PTR(unsigned char *, arg1) + (188));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (160))) + (56), (uint32_t)(t46));
    goto L_100f5a94;
L_100f5aff: ;
E_100f5aff:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 6u;
L_100f5b0b: ;
E_100f5b0b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x15u;
    return eax;
}
