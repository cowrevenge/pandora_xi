/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkRecvCallBack_FPvUs15FFPolMsg_STATUSUsPC18FFPolMsg_MsgStruct_native_10200de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkListCallBack_inner_step_shared_step_10200aa0.h"
#include "YkNetData_set_callback_10200160.h"
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "fn_10312031_10312031.h"

uint32_t YkRecvCallBack_FPvUs15FFPolMsg_STATUSUsPC18FFPolMsg_MsgStruct_native(uint32_t pnx_entry, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[540];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 500;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1b8;
    uint32_t loc_1bc;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10200dfbu: eax = (*out_eax); in_edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-444)); in_ebp = xi_ld32(pnx_sp0 + (-440)); *out_ebp = xi_ld32(pnx_sp0 + (-440)); *out_esi = xi_ld32(pnx_sp0 + (-444)); goto E_10200dfb;
    case 0x10200e1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200e1b;
    case 0x10200e33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200e33;
    case 0x10200e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200e84;
    case 0x10200e93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200e93;
    case 0x10200eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200eaa;
    case 0x10200ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200ee2;
    case 0x10200efdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200efd;
    case 0x10200f2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f2c;
    case 0x10200f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f2e;
    case 0x10200f3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f3d;
    case 0x10200f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f74;
    case 0x10200f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f7f;
    case 0x10200f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f8d;
    case 0x10200f94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200f94;
    case 0x10200f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10200f9e;
    case 0x10200fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10200fba;
    case 0x10200fc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_10200fc4;
    case 0x10200fe0u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-444)); in_ebp = xi_ld32(pnx_sp0 + (-440)); *out_ebp = xi_ld32(pnx_sp0 + (-440)); *out_esi = xi_ld32(pnx_sp0 + (-444)); goto E_10200fe0;
    case 0x10200fe5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-444)); in_ebp = xi_ld32(pnx_sp0 + (-440)); *out_ebp = xi_ld32(pnx_sp0 + (-440)); *out_esi = xi_ld32(pnx_sp0 + (-444)); goto E_10200fe5;
    case 0x10200feeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-444)); in_ebp = xi_ld32(pnx_sp0 + (-440)); *out_ebp = xi_ld32(pnx_sp0 + (-440)); *out_esi = xi_ld32(pnx_sp0 + (-444)); goto E_10200fee;
    case 0x10200ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1b8 = xi_ld32(pnx_sp0 + (-440)); goto E_10200ff8;
    default: break;
    }
E_10200de0:
    xi_st32(pnx_sp0 + (-440), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(in_esi));
    XI_GLOBAL(uint8_t, 0x10663ac8u) = (uint8_t)(0u);
;
    if (arg3 != 0u) goto L_10200fe0;
E_10200dfb:
    xi_st32(pnx_sp0 + (-448), (uint32_t)((uint16_t)arg2));
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint16_t)arg2));
    *out_eax = (uint16_t)arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-472), xi_ld32(pnx_sp0 + (-444)));
    t1 = (YkListCallBack_inner_step_shared_step((uint16_t)arg2, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    if (t1 != 0xbu)
    {
        edx = t2;
        ebp = t1;
        goto L_10200e33;
    }
    eax = t1;
    edx = t2;
E_10200e1b:
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x60u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (444), xi_ld32(pnx_sp0 + (-444)));
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x60u, cf, 0u, ebp, 0u, edi, edx, 0u, of, pf, sf, zf, edx, 0x60u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-444));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-440));
    *out_edx = t4;
    return t3 & 0xffffff00u;
L_10200e33: ;
E_10200e33:
    xi_st32(pnx_sp0 + (-448), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-436), (uint8_t)(0x12u));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg5) + (8));
    xi_st8(pnx_sp0 + (-435), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10385260u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
    xi_st8(pnx_sp0 + (-434), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (444), xi_ld32(pnx_sp0 + (-440)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))), 0x10385260u, t5, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436))));
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
    t6 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (440), xi_ld32(pnx_sp0 + (-448)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)(pnx_sp0 + (-428)), (uint32_t)(uintptr_t)(pnx_sp0 + (-436)), 0u, 1u, 0u, af, cf, in_df, eax, ebp, in_ebx, t6, edi, edx, in_esi, of, pf, sf, zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    if (ebp > 0xcu)
    {
        ecx = t7;
        goto L_10200f2c;
    }
E_10200e84:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x10201004u + xi_ld8(XI_PTR(unsigned char *, 0x1020100cu + ebp)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x1020100cu + ebp));
    switch (t8 - XI_RD)
    {
    case 0x10200e93u: goto L_10200e93;
    case 0x10200f2cu: goto L_10200f2c;
    default: XI_TRAP(0x10200e8cu, "switch");
    }
    return 0;
L_10200e93: ;
E_10200e93:
    t9 = xi_ld32(XI_PTR(unsigned char *, arg5) + (16));
    edi = t9;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u > 0x12cu)
    {
        ecx = ~ecx - 1u;
    }
    else
    {
        ecx = ~ecx - 1u;
        edx = t9;
E_10200eaa:
        xi_st32(pnx_sp0 + (-452), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10385254u));
        xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428));
        xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-440)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))), 0x10385254u, edx, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
        xi_st32(pnx_sp0 + (440), xi_ld32(pnx_sp0 + (-460)));
        t12 = (YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428)), (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-456), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436))));
        xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
        t13 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (460), xi_ld32(pnx_sp0 + (-448)));
        ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t13), (uint32_t)(uintptr_t)(pnx_sp0 + (-428)), (uint32_t)(uintptr_t)(pnx_sp0 + (-436)), 0u, 1u, 0u, af, cf, in_df, eax, ebp, in_ebx, t13, edi, edx, in_esi, of, pf, sf, zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_ecx);
        ecx = t14;
    }
E_10200ee2:
    t15 = xi_ld32(XI_PTR(unsigned char *, arg5) + (20));
    edi = t15;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u > 0x12cu) goto L_10200f7f;
    ecx = ~ecx - 1u;
    edx = t15;
E_10200efd:
    xi_st32(pnx_sp0 + (-452), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10385248u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-440)));
    t16 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))), 0x10385248u, edx, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
    xi_st32(pnx_sp0 + (440), xi_ld32(pnx_sp0 + (-460)));
    (YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uint32_t)(uintptr_t)(pnx_sp0 + (-428)), t16, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436))));
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436));
L_10200f74: ;
E_10200f74:
    xi_st32(pnx_sp0 + (460), xi_ld32(pnx_sp0 + (-448)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-428)), (uint32_t)(uintptr_t)(pnx_sp0 + (-436)), 0u, 1u, 0u, af, cf, in_df, eax, ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, in_esi, of, pf, sf, zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_10200f7f: ;
E_10200f7f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663abcu))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663abcu))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10663abcu));
        edi = xi_ld32(pnx_sp0 + (-448));
        loc_1b8 = xi_ld32(pnx_sp0 + (-440));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        goto L_10200ff8;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10663abcu));
    edi = xi_ld32(pnx_sp0 + (-448));
E_10200f8d:
    if (xi_ld32(pnx_sp0 + (-432)) == 1u)
    {
        eax = xi_ld32(pnx_sp0 + (-432)) - 1u;
        goto L_10200fba;
    }
    eax = xi_ld32(pnx_sp0 + (-432)) - 1u;
E_10200f94:
    if ((XI_GLOBAL(uint32_t, 0x10663ac0u)) == 0u)
    {
        loc_1b8 = xi_ld32(pnx_sp0 + (-440));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        goto L_10200ff8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663ac0u));
    pf = PARITY((uint8_t)(XI_GLOBAL(uint32_t, 0x10663ac0u)));
    zf = (XI_GLOBAL(uint32_t, 0x10663ac0u)) == 0u;
    sf = (int32_t)(XI_GLOBAL(uint32_t, 0x10663ac0u)) < 0;
E_10200f9e:
    xi_st32(pnx_sp0 + (-448), (uint32_t)(ebp));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg5) + (24));
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg5) + (4));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(t23));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    *out_edx = t23;
    t24 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-444)));
    t25 = (YkNetData_set_callback(XI_CAST(unsigned char *, ecx), t24, t23, t22, ebp, 0u), 0u);
    t26 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-444));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-440));
    *out_edx = t26;
    return t25 & 0xffffff00u;
L_10200f2c: ;
E_10200f2c:
    eax = 0u;
L_10200f2e: ;
E_10200f2e:
    t18 = xi_ld8(XI_PTR(unsigned char *, 0x10385240u + eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))), (uint8_t)((uint8_t)t18));
    if ((uint8_t)t18 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t18;
        goto L_10200f2e;
    }
    ecx = (ecx & 0xffffff00u) | t18;
E_10200f3d:
    t19 = xi_ld32(pnx_sp0 + (-432));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x12cu));
    t20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + ~ecx - 0x1adu;
    xi_st32(pnx_sp0 + (-460), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(t19));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (444), xi_ld32(pnx_sp0 + (-448)));
    pnx_gcall(0x10311ab1u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t20), 0x12cu, 0u);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436))));
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436));
    edx = t21;
    goto L_10200f74;
L_10200fba: ;
E_10200fba:
    if ((XI_GLOBAL(uint32_t, 0x10663ac4u)) == 0u)
    {
        loc_1b8 = xi_ld32(pnx_sp0 + (-440));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        goto L_10200ff8;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663ac4u));
    pf = PARITY((uint8_t)(XI_GLOBAL(uint32_t, 0x10663ac4u)));
    zf = (XI_GLOBAL(uint32_t, 0x10663ac4u)) == 0u;
    sf = (int32_t)(XI_GLOBAL(uint32_t, 0x10663ac4u)) < 0;
E_10200fc4:
    xi_st32(pnx_sp0 + (-448), (uint32_t)(ebp));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg5) + (24));
    xi_st32(pnx_sp0 + (-452), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg5) + (4));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(t28));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-460), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = t28;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    t29 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    xi_st32(pnx_sp0 + (448), xi_ld32(pnx_sp0 + (-444)));
    t30 = (YkNetData_set_callback(XI_CAST(unsigned char *, ecx), t29, t28, t27, ebp, 0u), 0u);
    t31 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-444));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-440));
    *out_edx = t31;
    return t30 & 0xffffff00u;
L_10200fe0: ;
E_10200fe0:
    if (arg3 != 1u)
    {
        eax = arg3;
        edx = in_edx;
        edi = in_edi;
        loc_1b8 = in_ebp;
        loc_1bc = in_esi;
    }
    else
    {
E_10200fe5:
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            edx = in_edx;
            edi = in_edi;
            loc_1b8 = in_ebp;
            loc_1bc = in_esi;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_10200fee:
            xi_st32(pnx_sp0 + (-448), (uint32_t)(0x10u));
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (444), xi_ld32(pnx_sp0 + (-444)));
            t32 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x10u), 0u);
            t33 = (*out_edx);
            eax = t32;
            edx = t33;
            edi = in_edi;
            loc_1b8 = in_ebp;
            loc_1bc = in_esi;
        }
    }
L_10200ff8: ;
E_10200ff8:
    *out_esi = loc_1bc;
    *out_edi = edi;
    *out_ebp = loc_1b8;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
