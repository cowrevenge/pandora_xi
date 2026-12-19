/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_partyrequestcmd_1007d9c0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "SearthPcNameIndex_100a1770.h"
#include "SeekIdByString_1007a1c0.h"
#include "chat_sender_is_blacklisted_100e0a50.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "cmd_query_player_by_name_1007c740.h"
#include "gcGroupGetComlinkPubMessage_100e9590.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t cmd_partyrequestcmd(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_9c;
    uint32_t loc_ac;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_1007dbe4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    loc_9c = ((((xi_ld32(pnx_sp0 + (-156)) & 0xffffff00u) | 0x87u) & 0xffff00ffu) | 0x100u) & 0xff00ffffu;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x10357a74u));
    xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-148)));
    t1 = (uint32_t)(uintptr_t)(cmd_do_strncmp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10357a74u, eax, eax, edi, in_edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        goto L_1007dbe4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5)) == 0u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5));
        goto L_1007da8b;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    if (eax != 1u) goto L_1007dbe4;
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-108)));
    t5 = SeekIdByString(0u, XI_CAST(unsigned char *, t4), 1u, 0u, 1u, xi_ld32(pnx_sp0 + (-168)), in_af, in_cf, in_df, eax, in_ebp, ebx, ecx, edi, t4, esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, t4, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        goto L_1007da54;
    }
    edx = t6;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x1007dd40u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t7));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-168)));
    cmd_query_player_by_name(XI_CAST(unsigned char *, t7), 0x1007dd40u, 0x1007dd40u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-160));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_edx = t8;
    return arg3;
L_1007da54: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if ((t9 & 0xff000000u) == 0x1000000u)
    {
        edx = t9 & 0xff000000u;
        ebx = 0u;
        goto L_1007dbd4;
    }
    ecx = t9;
    edx = t9 & 0xff000000u;
    t10 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));
    gcGroupGetComlinkPubMessage(XI_CAST(unsigned char *, 1u), ecx, t10, t10, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
    t11 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-160));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_edx = t11;
    return arg3;
L_1007da8b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));
    t12 = menu_fulllog_fn_101cc4f0();
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        edx = t13;
        edi = t12;
        goto L_1007daa0;
    }
    edx = t13;
    ebx = 1u;
L_1007dbbb: ;
    if (ebx == 1u) goto L_1007dbd4;
    eax = ebx - 1u;
    if (eax == 1u) goto L_1007dbcd;
    eax = eax - 1u;
    if (eax != 1u) goto L_1007dbe4;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xc6u));
    loc_ac = 0xc6u;
L_1007dbd9: ;
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), loc_ac, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, 0u, in_sf, in_zf, edx, loc_ac, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    edx = t37;
L_1007dbe4: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return arg3;
L_1007daa0: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (292));
    if (t14 >> 0x17u & 1u) goto L_1007dab7;
    eax = t14;
    ecx = t14 >> 0x17u;
    if (!(eax >> 0x16u & 1u)) goto L_1007dac1;
L_1007dab7: ;
    ebx = 3u;
    goto L_1007dbbb;
L_1007dac1: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t15));
    t16 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-108)));
    t17 = SeekIdByString(0u, XI_CAST(unsigned char *, t15), 1u, 0u, 1u, xi_ld32(pnx_sp0 + (-168)), in_af, in_cf, in_df, t15, in_ebp, ebx, ecx, edi, t16, esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, t16, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 != 0u)
    {
        ecx = t18;
        edx = t19;
        esi = t17;
        goto L_1007db06;
    }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x1007dc00u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (8));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t20));
    *out_edx = t20;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-168)));
    cmd_query_player_by_name(XI_CAST(unsigned char *, t20), 0x1007dc00u, 0x1007dc00u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-160));
    *out_esi = xi_ld32(pnx_sp0 + (-164));
    *out_edi = xi_ld32(pnx_sp0 + (-168));
    *out_edx = t21;
    return arg3;
L_1007db06: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t22));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));
    t23 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), t22, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t23));
    *out_edx = t25;
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-172)));
    t26 = (chat_sender_is_blacklisted(t24, in_ebp, ebx, edi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_edx);
    if (t26 != 1u)
    {
        eax = t26;
        edx = t27;
        if (eax == 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != xi_ld32(XI_PTR(unsigned char *, edi) + (120)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                if ((eax & 0xff000000u) != 0x1000000u)
                {
                    ecx = eax & 0xff000000u;
                    t28 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(t28));
                    xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
                    *out_ecx = ecx;
                    *out_edx = t28;
                    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-168)));
                    t29 = gcGroupGetComlinkPubMessage(XI_CAST(unsigned char *, 0u), eax, t28, t28, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
                    t30 = (*out_ecx);
                    t31 = (*out_edx);
                    if ((uint8_t)t29 != 1u)
                    {
                        edx = t31;
                        ebx = 0u;
                    }
                    else
                    {
                        ecx = t30;
                        edx = t31;
                        t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                        xi_st32(pnx_sp0 + (-172), (uint32_t)(t32));
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-168)));
                        t33 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), t32, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t34 = (*out_edx);
                        xi_st32(pnx_sp0 + (-176), (uint32_t)(t33));
                        xi_st32(pnx_sp0 + (-180), (uint32_t)(0x16u));
                        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
                        *out_ebx = 0u;
                        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
                        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-172)));
                        pnx_gcall(0x100da580u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-152))), 0x16u, (uint32_t)(uintptr_t)(t33));
                        t35 = (*out_ecx);
                        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(0x76u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(0xau));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(0x80u));
                        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                        xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-184)));
                        pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), 0x80u, 0xau, 0x76u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-152))));
                        xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
                        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
                        *out_ebx = 0u;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
                        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-168)));
                        ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-156)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t36 = (*out_edx);
                        edx = t36;
                        ebx = 0u;
                    }
                }
                else
                {
                    ebx = 1u;
                }
            }
            else
            {
                ebx = 1u;
            }
        }
        else
        {
            ebx = 3u;
        }
    }
    else
    {
        edx = t27;
        ebx = 2u;
    }
    goto L_1007dbbb;
L_1007dbcd: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xc5u));
    loc_ac = 0xc5u;
    goto L_1007dbd9;
L_1007dbd4: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xc4u));
    loc_ac = 0xc4u;
    goto L_1007dbd9;
    return eax;
}
