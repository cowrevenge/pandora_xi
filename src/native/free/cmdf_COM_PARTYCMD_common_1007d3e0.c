/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_PARTYCMD_common_1007d3e0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SeekIdByString_1007a1c0.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "cmd_query_player_by_name_1007c740.h"
#include "gcGroupBreakupSet_100e9090.h"
#include "gcGroupLeaveSet_100e9050.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"
#include "gcGroupStrike2Set_100e9220.h"
#include "normalize_player_name_case_10077c30.h"
#include "send_0x077_group_change2_100e9420.h"

uint32_t cmdf_COM_PARTYCMD_common(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1007d3ebu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d3eb;
    case 0x1007d3f7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d3f7;
    case 0x1007d400u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d400;
    case 0x1007d40au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d40a;
    case 0x1007d41au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d41a;
    case 0x1007d430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d430;
    case 0x1007d43du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d43d;
    case 0x1007d444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d444;
    case 0x1007d460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d460;
    case 0x1007d47bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d47b;
    case 0x1007d48eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d48e;
    case 0x1007d4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d4a3;
    case 0x1007d4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d4ba;
    case 0x1007d4ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d4cc;
    case 0x1007d4e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d4e2;
    case 0x1007d4feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d4fe;
    case 0x1007d510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d510;
    case 0x1007d526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d526;
    case 0x1007d547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d547;
    case 0x1007d55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d55d;
    case 0x1007d56fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d56f;
    case 0x1007d576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d576;
    case 0x1007d58fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007d58f;
    default: break;
    }
E_1007d3e0:
    if (arg_0xc != 0x56u)
    {
        esi = arg_0xc;
        goto L_1007d3f7;
    }
    esi = arg_0xc;
E_1007d3eb:
    arg_0xc = (uint32_t)(0u);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_1007d40a: ;
E_1007d40a:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_1007d58f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
E_1007d41a:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(cmd_do_strncmp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10357a1cu, eax, eax, 0u, in_edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        goto L_1007d58f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1007d430:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5)) > 5u) goto L_1007d58f;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5));
E_1007d43d:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1007d594u + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x1007d444u: goto L_1007d444;
    case 0x1007d4bau: goto L_1007d4ba;
    case 0x1007d4ccu: goto L_1007d4cc;
    case 0x1007d4feu: goto L_1007d4fe;
    case 0x1007d510u: goto L_1007d510;
    case 0x1007d547u: goto L_1007d547;
    default: XI_TRAP(0x1007d43du, "switch");
    }
    return 0;
L_1007d3f7: ;
E_1007d3f7:
    if (esi != 0x57u)
    {
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1007d56f;
    }
E_1007d400:
    arg_0xc = (uint32_t)(5u);
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | 1u);
    goto L_1007d40a;
L_1007d444: ;
E_1007d444:
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t39 = SeekIdByString(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))), t38, 1u, 0u, 1u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x103551e0u)), in_edi, t38, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, t38, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t40 = (*out_edx);
    if (t39 != 0u)
    {
        eax = t39;
        goto L_1007d47b;
    }
    edx = t40;
E_1007d460:
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    cmd_query_player_by_name(XI_CAST(unsigned char *, t41), 0x1007d5b0u, 0x1007d5b0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t42;
    return esi;
L_1007d47b: ;
E_1007d47b:
    t43 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if ((t43 & 0xff000000u) != 0x1000000u)
    {
        ecx = t43;
        goto L_1007d4a3;
    }
    edx = t43 & 0xff000000u;
E_1007d48e:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x9fu, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x9fu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t44;
    return esi;
L_1007d4a3: ;
E_1007d4a3:
    t45 = arg_0xc;
    t46 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = t45;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    gcGroupSolicitReqSet(XI_CAST(unsigned char *, ecx), t46, t45, t45, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return esi;
L_1007d4ba: ;
E_1007d4ba:
    t36 = arg_0xc;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    gcGroupLeaveSet(XI_CAST(unsigned char *, t36), t36, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t37;
    return esi;
L_1007d4cc: ;
E_1007d4cc:
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t25 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t26 = normalize_player_name_case(XI_CAST(unsigned char *, ecx), t24, ecx, (*out_edx), t24, (*out_edx), t24, (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 == 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_1007d55d;
    }
E_1007d4e2:
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    t30 = arg_0xc;
    *out_edx = t29;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    gcGroupStrike2Set(XI_CAST(unsigned char *, t30), t29, t29, 0u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t31;
    return esi;
L_1007d4fe: ;
E_1007d4fe:
    t22 = arg_0xc;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    gcGroupBreakupSet(t22, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t23;
    return esi;
L_1007d510: ;
E_1007d510:
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t14 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = normalize_player_name_case(XI_CAST(unsigned char *, ecx), t13, ecx, (*out_edx), t13, (*out_edx), t13, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1007d55d;
    }
E_1007d526:
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    t19 = arg_0xc;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t20 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    send_0x077_group_change2(XI_CAST(unsigned char *, t19), t18, loc_4, loc_4, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t21;
    return esi;
L_1007d547: ;
E_1007d547:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e0u));
    t6 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = normalize_player_name_case(XI_CAST(unsigned char *, ecx), t5, ecx, (*out_edx), t5, (*out_edx), t5, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u) goto L_1007d576;
    eax = t7;
    ecx = t8;
    edx = t9;
L_1007d55d: ;
E_1007d55d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t32 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x65u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_edx = t34;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10077e30u)(t32, 9u);
    t35 = (*out_edx);
    edx = t35;
L_1007d56f: ;
E_1007d56f:
    *out_esi = in_esi;
    *out_edx = edx;
    return -esi;
L_1007d576: ;
E_1007d576:
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    t11 = arg_0xc;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    send_0x077_group_change2(XI_CAST(unsigned char *, t11), t10, 4u, 4u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    edx = t12;
L_1007d58f: ;
E_1007d58f:
    *out_esi = in_esi;
    *out_edx = edx;
    return esi;
    return eax;
}
