/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013fe70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OpenTrade_1013fe70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuWind_CTkMenuWind_send_trade_reply_10140850.h"
#include "CTkMenuWind_DoTrade_1013fd30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiActorHandle_GetActor_10081550.h"

uint32_t CTkMenuWind_OpenTrade(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1013fe7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fe7f;
    case 0x1013fe91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fe91;
    case 0x1013fe9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fe9c;
    case 0x1013fea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fea0;
    case 0x1013feabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013feab;
    case 0x1013feafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013feaf;
    case 0x1013feb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013feb4;
    case 0x1013feb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013feb6;
    case 0x1013fec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1013fec0;
    case 0x1013fec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fec9;
    case 0x1013fedbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fedb;
    case 0x1013fee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fee3;
    case 0x1013feeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013feea;
    case 0x1013fefdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013fefd;
    case 0x1013ff08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff08;
    case 0x1013ff17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff17;
    case 0x1013ff22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff22;
    case 0x1013ff31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff31;
    case 0x1013ff4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff4c;
    case 0x1013ff68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff68;
    case 0x1013ff6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff6d;
    case 0x1013ff7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff7a;
    case 0x1013ff7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff7f;
    case 0x1013ff87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1013ff87;
    default: break;
    }
E_1013fe70:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t1 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1013fe7f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u))) + (116)) != 0u)
    {
        edi = eax;
        eax = (XI_GLOBAL(uint32_t, 0x10578484u));
        goto L_1013ff7f;
    }
    edi = eax;
    eax = (XI_GLOBAL(uint32_t, 0x10578484u));
E_1013fe91:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (108)) != 0u) goto L_1013ff7f;
E_1013fe9c:
    if (edi == 0u) goto L_1013fec9;
E_1013fea0:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1013feaf:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;

        t3 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
E_1013feb4:
        esi = eax;
    }
    else
    {
E_1013feab:
        esi = 0u;
    }
E_1013feb6:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    t5 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1013fec0:
    if (esi != eax) goto L_1013ff7f;
L_1013fec9: ;
E_1013fec9:
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t8 = CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, t7), 0x1013fc70u, 0x5cu, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1013fedb:
    if ((uint8_t)eax == 0u) goto L_1013ff6d;
E_1013fee3:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t11 = CTkMenuWind_CTkMenuWind_send_trade_reply(1u, (pnx_esp - 0x8u), 1u, 0u, 0u, 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1013feea:
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t14 = (CTkInputCtrl_SetTargetCancelCallBack(XI_CAST(uint32_t *, t13), 0x1013fce0u, &pnx_callee_eax), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1013fefd:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    t17 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xau, 0u, pnx_esp, 0xdu, 0xau, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1013ff08:
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_GLOBAL(uint32_t, 0x1057847cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t20 = TargetMenu_SetText(XI_CAST(unsigned char *, t19), eax, 2u, eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_1013ff17:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    t23 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x2du, 0u, pnx_esp, 0xeu, 0x2du, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1013ff22:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    (CTkHelp_SetHelpString(eax, eax, eax, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    edx = t25;
E_1013ff31:
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t26, 1u, 1u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1013ff4c:
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578170u))) + (8));
    *out_eax = t27;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t28 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t27, 1u, 1u, eax, (XI_GLOBAL(uint32_t, 0x10578170u)), (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t28;
E_1013ff68:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1013ff6d: ;
E_1013ff6d:
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t29 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x7fu, 0u, 0u, in_ebp, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0x7fu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t29;
E_1013ff7a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1013ff7f: ;
E_1013ff7f:
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t30 = CTkMenuWind_DoTrade(0u, edi, in_ebp, in_ebx, edi, esi, in_ebx, esi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t30;
E_1013ff87:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
    return eax;
}
