/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10078be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_chat_assist_j_10078be0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsPreParser_popDefaultHeader_101adb80.h"
#include "cmd_chat_assist_e_shared_step_10078350.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312031_10312031.h"
#include "gcChatStdSend_100e3400.h"
#include "gcConfFlagGet_100e47c0.h"

uint32_t cmd_chat_assist_j(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1104;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_418;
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
    uint32_t t3;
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
    case 0x10078c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1044)); in_esi = xi_ld32(pnx_sp0 + (-1040)); *out_edi = xi_ld32(pnx_sp0 + (-1044)); *out_esi = xi_ld32(pnx_sp0 + (-1040)); goto E_10078c19;
    case 0x10078c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1044)); in_esi = xi_ld32(pnx_sp0 + (-1040)); *out_edi = xi_ld32(pnx_sp0 + (-1044)); *out_esi = xi_ld32(pnx_sp0 + (-1040)); goto E_10078c20;
    case 0x10078c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1044)); in_esi = xi_ld32(pnx_sp0 + (-1040)); *out_edi = xi_ld32(pnx_sp0 + (-1044)); *out_esi = xi_ld32(pnx_sp0 + (-1040)); goto E_10078c32;
    case 0x10078c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078c50;
    case 0x10078c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078c62;
    case 0x10078c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078c77;
    case 0x10078c89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078c89;
    case 0x10078c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078c92;
    case 0x10078ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078ca4;
    case 0x10078cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); goto E_10078cb9;
    case 0x10078cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); goto E_10078cbd;
    case 0x10078ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10078ccb;
    case 0x10078cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078cdf;
    case 0x10078ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078ce3;
    case 0x10078ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078ce8;
    case 0x10078d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078d19;
    case 0x10078d1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_418 = xi_ld32(pnx_sp0 + (-1048)); goto E_10078d1e;
    case 0x10078d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078d37;
    case 0x10078d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078d5d;
    case 0x10078d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078d62;
    default: break;
    }
E_10078be0:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(in_edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1048), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1052), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e0u))));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0x10354de0u));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(0u));
    t1 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t2 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    xi_st8(pnx_sp0 + (-1032), (uint8_t)(0xdbu));
    xi_st8(pnx_sp0 + (-1031), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1030), (uint8_t)(0u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1076), xi_ld32(pnx_sp0 + (-1044)));
    t3 = cmd_chat_assist_e_shared_step(0u, 0x10354de0u, t1, t2, in_df);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = t3;
        goto L_10078c32;
    }
    eax = t3;
    edx = t4;
    edi = t2;
E_10078c19:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        goto L_10078c32;
    }
E_10078c20:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return -arg3;
L_10078c32: ;
E_10078c32:
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1044), xi_ld32(pnx_sp0 + (-1024)));
    cmd_chat_prepare_text((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x414u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        goto L_10078c62;
    }
    edx = t6;
E_10078c50:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = xi_ld32(pnx_sp0 + (-1044));
    *out_edx = edx;
    return -arg3;
L_10078c62: ;
E_10078c62:
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0x22u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1024), xi_ld32(pnx_sp0 + (-1044)));
    t7 = gcChatStdSend(0x22u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), in_df, 0u, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 1u)
    {
        ecx = t8;
        edx = t9;
        goto L_10078c89;
    }
    edx = t9;
E_10078c77:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = xi_ld32(pnx_sp0 + (-1044));
    *out_edx = edx;
    return -arg3;
L_10078c89: ;
E_10078c89:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10078ca4;
    }
E_10078c92:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = xi_ld32(pnx_sp0 + (-1044));
    *out_edx = edx;
    return -arg3;
L_10078ca4: ;
E_10078ca4:
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(in_ebx));
    t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (265708));
    t11 = xi_ld8(XI_PTR(unsigned char *, eax) + (265707));
    xi_st8(pnx_sp0 + (-1033), (uint8_t)((uint8_t)t10));
    if ((uint8_t)t11 == 0u)
    {
        ecx = (ecx & 0xffffff00u) | t10;
        ebx = (in_ebx & 0xffffff00u) | t11;
        loc_418 = in_ebx;
        goto L_10078d1e;
    }
    ecx = (ecx & 0xffffff00u) | t10;
    ebx = (in_ebx & 0xffffff00u) | t11;
E_10078cb9:
    if ((uint8_t)ecx == 0u)
    {
        loc_418 = in_ebx;
        goto L_10078d1e;
    }
E_10078cbd:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1044), xi_ld32(pnx_sp0 + (-1048)));
    t12 = gcConfFlagGet(8u);
    t13 = (*out_ecx);
    if ((uint8_t)t12 == 0u)
    {
        ecx = t13;
        goto L_10078d19;
    }
    eax = t12;
    ecx = t13;
E_10078ccb:
    eax = (eax & 0xffffff00u) | (uint8_t)ebx;
    ecx = (ecx & 0xffffff00u) | 0xau;
    cf = 0u;
    of = 0u;
    { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    t14 = xi_ld8(pnx_sp0 + (-1033));
    xi_st8(pnx_sp0 + (-1028), (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax + t14) + 0x24u)));
    if ((uint8_t)((uint8_t)((uint8_t)eax + t14) + 0x24u) < 0x2fu) goto L_10078ce3;
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)eax + t14) + 0x24u);
E_10078cdf:
    if ((uint8_t)eax < 0x4du) goto L_10078ce8;
L_10078ce3: ;
E_10078ce3:
    xi_st8(pnx_sp0 + (-1028), (uint8_t)(0x2fu));
L_10078ce8: ;
E_10078ce8:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(esi));
    t15 = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c3a4u;
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(t15));
    t16 = (uint8_t)xi_ld32(pnx_sp0 + (-1028));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(0xefu));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0x1035806cu));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ebx = ebx;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (1048), xi_ld32(pnx_sp0 + (-1052)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0x1035806cu, 0xefu, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    edx = t17;
L_10078d37: ;
E_10078d37:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1032))));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1032));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1052), xi_ld32(pnx_sp0 + (-1048)));
    t19 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1032)), 0u, 1u, 0u, af, cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, of, pf, sf, zf, in_ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) == 0u)
    {
        edx = t20;
        ebx = xi_ld32(pnx_sp0 + (-1048));
    }
    else
    {
        eax = t19;
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
        edx = t20;
        ebx = xi_ld32(pnx_sp0 + (-1048));
E_10078d5d:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1048), xi_ld32(pnx_sp0 + (-1044)));
        (FsPreParser_popDefaultHeader(ecx), 0u);
        t21 = (*out_edx);
        edx = t21;
    }
E_10078d62:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = xi_ld32(pnx_sp0 + (-1044));
    *out_edx = edx;
    return arg3;
L_10078d19: ;
E_10078d19:
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    loc_418 = xi_ld32(pnx_sp0 + (-1048));
L_10078d1e: ;
E_10078d1e:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(eax + 0x3c3a4u));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(0x10358060u));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1044), xi_ld32(pnx_sp0 + (-1044)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0x10358060u, eax + 0x3c3a4u, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    edx = t18;
    goto L_10078d37;
    return eax;
}
