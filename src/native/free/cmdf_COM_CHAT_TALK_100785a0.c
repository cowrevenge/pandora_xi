/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100785a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CHAT_TALK_100785a0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsPreParser_popDefaultHeader_101adb80.h"
#include "XiStrVSnprintf_1018d6e0.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "cmd_chat_assist_e_shared_step_10078350.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "fn_10312031_10312031.h"
#include "normalize_player_name_case_10077c30.h"
#include "send_0x0B6_chat_name_100e3570.h"

uint32_t cmdf_COM_CHAT_TALK(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1088;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_408;
    uint32_t loc_40c;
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
    uint32_t t34;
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
    case 0x100785c5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1036)); in_esi = xi_ld32(pnx_sp0 + (-1032)); *out_edi = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1032)); goto E_100785c5;
    case 0x100785dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100785da;
    case 0x100785feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100785fe;
    case 0x10078615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078615;
    case 0x10078635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078635;
    case 0x10078658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078658;
    case 0x1007865fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007865f;
    case 0x1007867du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007867d;
    case 0x1007869cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40c = xi_ld32(pnx_sp0 + (-1036)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); goto E_1007869c;
    case 0x100786aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100786ae;
    case 0x100786efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100786ef;
    case 0x100786feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100786fe;
    case 0x10078708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10078708;
    case 0x1007870du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007870d;
    default: break;
    }
E_100785a0:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint32_t, 0x1047d490u));
    xi_st8(pnx_sp0 + (-1028), (uint8_t)(4u));
    xi_st8(pnx_sp0 + (-1027), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1026), (uint8_t)(0u));
    if ((int32_t)t1 < 3)
    {
        edx = in_edx;
        loc_408 = in_esi;
        loc_40c = in_edi;
        goto L_1007869c;
    }
E_100785c5:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t2));
    *out_edx = in_edx;
    t3 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (-1060), xi_ld32(pnx_sp0 + (-1012)));
    t4 = normalize_player_name_case(XI_CAST(unsigned char *, t2), t2, t2, (*out_edx), t3, (*out_edx), t2, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        goto L_100785fe;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_100785da:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0x65u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1012), xi_ld32(pnx_sp0 + (-1036)));
    t7 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x65u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(t7));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1040)));
    pnx_gcall(0x10077e30u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), 9u);
    t10 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = t10;
    return -arg3;
L_100785fe: ;
E_100785fe:
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t12 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (1040), xi_ld32(pnx_sp0 + (-1036)));
    t13 = (chat_sender_is_blacklisted(ecx, in_ebp, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    if (t13 != 1u)
    {
        eax = t13;
        edx = t14;
        goto L_10078635;
    }
    eax = t13;
    edx = t14;
E_10078615:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0xb3u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1036)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xb3u, cf, in_df, in_ebp, in_ebx, edi, edx, esi, of, pf, sf, zf, edx, 0xb3u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = t15;
    return arg3;
L_10078635: ;
E_10078635:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1040), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1044), (uint32_t)((XI_GLOBAL(uint32_t, 0x103551e0u))));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x10354de0u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = edx;
    t16 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t17 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1036)));
    t18 = cmd_chat_assist_e_shared_step(1u, 0x10354de0u, t16, t17, in_df);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 != 0u)
    {
        eax = t18;
        ecx = t19;
        esi = t18;
        goto L_1007865f;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    edi = t17;
E_10078658:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        goto L_1007869c;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
L_1007865f: ;
E_1007865f:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1016)));
    cmd_chat_prepare_text(ecx, (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x40cu;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1044)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1036)) ^ 8u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        edx = t22;
        loc_408 = xi_ld32(pnx_sp0 + (-1032));
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        goto L_1007869c;
    }
E_1007867d:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(3u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(t23));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (1016), xi_ld32(pnx_sp0 + (-1032)));
    t24 = send_0x0B6_chat_name(t23, 3u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), xi_ld32(pnx_sp0 + (-1036)), af, cf, in_df, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), in_ebp, in_ebx, edi, esi, of, pf, sf, zf, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    if ((uint8_t)t24 == 1u) goto L_100786ae;
    edx = t25;
    loc_408 = xi_ld32(pnx_sp0 + (-1032));
    loc_40c = xi_ld32(pnx_sp0 + (-1036));
L_1007869c: ;
E_1007869c:
    *out_esi = loc_408;
    *out_edi = loc_40c;
    *out_edx = edx;
    return -arg3;
L_100786ae: ;
E_100786ae:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(esi));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x10358038u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1032)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), 0x10358038u, t26, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028))));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028));
    *out_edx = t27;
    xi_st32(pnx_sp0 + (1032), xi_ld32(pnx_sp0 + (-1036)));
    t28 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028)), 0u, 1u, 0u, af, cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066268cu)) == 0u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066268cu));
E_100786ef:
        t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
        xi_st32(pnx_sp0 + (-1040), (uint32_t)(t30));
        *out_eax = t30;
        t31 = (XI_GLOBAL(uint32_t, 0x103551e0u));
        xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1036)));
        t32 = XiStrVSnprintf(XI_CAST(unsigned char *, ecx), t30, t31);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_100786fe:
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
E_10078708:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1036), xi_ld32(pnx_sp0 + (-1036)));
        (FsPreParser_popDefaultHeader(ecx), 0u);
        t34 = (*out_edx);
        edx = t34;
    }
E_1007870d:
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    *out_edx = edx;
    return arg3;
    return eax;
}
