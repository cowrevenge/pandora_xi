/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#include "YkWndSearchList_OpenSearch_inner_step_1020cda0.h"
#include "YkWndSearchList_do_ClearMatching_100e2ac0.h"
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"
#include "gcCacheSubmitQueryByAuctionItem2_100e2b60.h"
#include "gcCacheSubmitQueryByString2_100e2d00.h"
#include "gcCacheSubmitQueryForAuctionHist2_100e2c30.h"
#include "gcCacheSubmitQueryForAuctionStackItemHist2_100e2f10.h"
#include "ntCacheDeleteObject_100e1b90.h"

uint32_t YkWndSearchList_OpenSearch(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1020a9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020a9e2;
    case 0x1020aa06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa06;
    case 0x1020aa0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa0b;
    case 0x1020aa10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa10;
    case 0x1020aa19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa19;
    case 0x1020aa22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa22;
    case 0x1020aa2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa2c;
    case 0x1020aa4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa4e;
    case 0x1020aa55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa55;
    case 0x1020aa67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa67;
    case 0x1020aa6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa6a;
    case 0x1020aa76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa76;
    case 0x1020aa89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa89;
    case 0x1020aa95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aa95;
    case 0x1020aaa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aaa9;
    case 0x1020aabdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aabd;
    case 0x1020aad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aad2;
    case 0x1020aae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020aae6;
    case 0x1020ab18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ab18;
    case 0x1020ab25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ab25;
    case 0x1020ab56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ab56;
    case 0x1020ab63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ab63;
    case 0x1020ab94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ab94;
    case 0x1020abc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020abc5;
    case 0x1020abcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020abcf;
    case 0x1020abfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020abfd;
    case 0x1020ac04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1020ac04;
    default: break;
    }
E_1020a9d0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (YkWndAuctionMain_fn_1020a410((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_1020ac04;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1020a9e2:
    XI_GLOBAL(uint32_t, 0x106644e8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = YkWndSearchList_CloseSearch(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (arg1 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1020aa10;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_1020aa06:
    if (arg1 == 1u) goto L_1020aa10;
E_1020aa0b:
    if (arg1 != 2u) goto L_1020aa19;
L_1020aa10: ;
E_1020aa10:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    YkWndSearchList_OpenSearch_inner_step(arg2);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
L_1020aa19: ;
E_1020aa19:
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_1020aa22:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 8u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_1020aa2c:
    t11 = (XI_GLOBAL(uint32_t, 0x106644dcu));
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(t11);
;
    xi_st8(self + (2196), (uint8_t)((uint8_t)arg6));
    if (arg1 > 8u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg6;
        goto L_1020aa6a;
    }
    eax = t11;
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg6;
E_1020aa4e:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x1020ac0cu + arg1 * 4u));
    switch (t12 - XI_RD)
    {
    case 0x1020aa55u: goto L_1020aa55;
    case 0x1020aaa9u: goto L_1020aaa9;
    case 0x1020aabdu: goto L_1020aabd;
    case 0x1020aad2u: goto L_1020aad2;
    case 0x1020aae6u: goto L_1020aae6;
    case 0x1020ab18u: goto L_1020ab18;
    case 0x1020ab56u: goto L_1020ab56;
    case 0x1020ab94u: goto L_1020ab94;
    default: XI_TRAP(0x1020aa4eu, "switch");
    }
    return 0;
L_1020aa55: ;
E_1020aa55:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    ntCacheDeleteObject(0x1020ac30u, (uint32_t)(uintptr_t)(self), 5u, arg2, 0u, 3u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    ecx = t50;
    edx = t51;
L_1020aa67: ;
E_1020aa67:
L_1020aa6a: ;
E_1020aa6a:
    xi_st32(self + (88), (uint32_t)(arg1));
    if ((XI_GLOBAL(uint32_t, 0x106644e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106644e4u));
E_1020aa76:
        xi_st8(XI_PTR(unsigned char *, eax) + (23), (uint8_t)((uint8_t)arg3));
        t52 = (XI_GLOBAL(uint32_t, 0x106644e4u));
        xi_st8(XI_PTR(unsigned char *, t52) + (24), (uint8_t)((uint8_t)arg4));
        eax = t52;
    }
E_1020aa89:
    if ((uint8_t)arg5 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg5;
        goto L_1020abfd;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg5;
E_1020aa95:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t53 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    XI_GLOBAL(uint8_t, 0x106644ecu) = (uint8_t)(0u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t53;
L_1020aaa9: ;
E_1020aaa9:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    YkWndSearchList_do_gcCacheCollectFriendID(XI_CAST(unsigned char *, ecx), 0x1020ac30u, (uint32_t)(uintptr_t)(self), 5u, arg2, 0u, 3u, in_df, 0u, in_ebx, edx, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    ecx = t48;
    edx = t49;
    goto L_1020aa67;
L_1020aabd: ;
E_1020aabd:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    gcCacheSubmitQueryForAuctionStackItemHist2(0x1020ac30u, (uint32_t)(((uint32_t)(uintptr_t)(self))), arg2, 3u, in_df, 0u, in_ebx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    ecx = t46;
    edx = t47;
    goto L_1020aa6a;
L_1020aad2: ;
E_1020aad2:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    gcCacheSubmitQueryByString2(0u, 0x1020ac30u, (uint32_t)(uintptr_t)(self), 5u, arg2, 0u, 3u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
    goto L_1020aa67;
L_1020aae6: ;
E_1020aae6:
    *out_esi = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    YkWndSearchList_ClearAllCache((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    t40 = (XI_GLOBAL(uint32_t, 0x106644dcu));
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(t40);
;
    t41 = (t38 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t39) + (8));
    *out_ecx = t41;
    *out_edx = t40;
    YkWndSearchList_do_ClearMatching(0x1020ac30u, (uint32_t)(uintptr_t)(self), 5u, arg2, t41, 3u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
    goto L_1020aa67;
L_1020ab18: ;
E_1020ab18:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1020aa6a;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1020ab25:
    t31 = (XI_GLOBAL(uint32_t, 0x106644e0u));
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(t31);
;
    t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    *out_eax = t32;
    *out_ecx = ecx;
    *out_edx = t31;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t33 = YkWndAuctionItem_MakeListOwn_shared_step(t32);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    *out_edx = t35;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    gcCacheSubmitQueryByAuctionItem2(0x1020ac30u, (uint32_t)(uintptr_t)(self), 5u, arg2, t33, 3u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    ecx = t36;
    edx = t37;
    goto L_1020aa67;
L_1020ab56: ;
E_1020ab56:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_1020aa6a;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1020ab63:
    t24 = (XI_GLOBAL(uint32_t, 0x106644e0u));
    XI_GLOBAL(uint32_t, 0x106644e4u) = (uint32_t)(t24);
;
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    *out_eax = eax;
    *out_ecx = t24;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t26 = YkWndAuctionItem_MakeListOwn_shared_step(t25);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    gcCacheSubmitQueryForAuctionHist2(0x1020ac30u, (uint32_t)(uintptr_t)(self), 5u, arg2, t26, 3u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
    goto L_1020aa67;
L_1020ab94: ;
E_1020ab94:
    t13 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (8));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (28));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), t14, t13, 1u, t14, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    t16 = xi_ld32(self + (0));
    t17 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    *out_edx = xi_ld32(self + (0));
    t18 = xi_ld32(self + (0));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (132))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t20;
E_1020abc5:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
E_1020abcf:
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(4u);
;
    xi_st32(self + (88), (uint32_t)(8u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644e4u))) + (23), (uint8_t)((uint8_t)arg3));
    t23 = (XI_GLOBAL(uint32_t, 0x106644e4u));
    xi_st8(XI_PTR(unsigned char *, t23) + (24), (uint8_t)((uint8_t)arg4));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t23;
L_1020abfd: ;
E_1020abfd:
    XI_GLOBAL(uint8_t, 0x106644ecu) = (uint8_t)(1u);
;
L_1020ac04: ;
E_1020ac04:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}
