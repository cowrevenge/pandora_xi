/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_RecvGroupSolicitReq_10203a50.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "config_get_value_10193850.h"
#include "party_solicit_play_sound_10038070.h"

uint32_t YkWndPartyList_RecvGroupSolicitReq(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[276];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 236;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x106643d8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643d8u));
        goto L_10203a69;
    }
    return in_eax & 0xffffff00u;
L_10203a69: ;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    if (arg3 + 0xcu == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, ecx) + (20), (uint8_t)(0u));
        eax = arg3 + 0xcu;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
        xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
        xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
        xi_st32(XI_PTR(unsigned char *, ecx) + (32), (uint32_t)(t4));
        eax = t4;
        ecx = ecx + 0x14u;
        edx = t3;
    }
    t5 = xi_ld8(XI_PTR(unsigned char *, arg3) + (10));
    xi_st8(pnx_sp0 + (-156), (uint8_t)(0x87u));
    xi_st8(pnx_sp0 + (-155), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-154), (uint8_t)(0u));
    if (!(t5 & 1u))
    {
        eax = (eax & 0xffffff00u) | t5;
        t6 = xi_ld16(XI_PTR(unsigned char *, arg3) + (28));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t6));
        *out_eax = eax;
        *out_ecx = t6;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-208), xi_ld32(pnx_sp0 + (-164)));
        t7 = (YkWndPartyList_RecvGroupSolicitReq_shared_step(t6, &pnx_callee_eax), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        edi = t7;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t5;
        edi = 2u;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (11));
        goto L_10203b32;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (11));
    if ((uint8_t)eax != 5u) goto L_10203ba0;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & 2u) == 0u)
    {
        xi_st32(pnx_sp0 + (-168), (uint32_t)(edi));
        t10 = (XI_GLOBAL(uint32_t, 0x106643d8u)) + 0x14u;
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x80u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-168)));
        t11 = pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x80u, 0xau, 3u, 1u, (uint32_t)(uintptr_t)(t10));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-164)));
        t12 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    XI_GLOBAL(uint8_t, 0x106643a7u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x106643a6u) = (uint8_t)(1u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10203b32: ;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (10)) & 2u) == 0u)
    {
        t14 = (XI_GLOBAL(uint32_t, 0x106643d8u)) + 0x14u;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152));
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
        pnx_gcall(0x100da580u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-152))), 0x16u, (uint32_t)(uintptr_t)(t14));
        t15 = (*out_ecx);
        xi_st32(pnx_sp0 + (-180), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0x80u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-180)));
        t16 = pnx_gcall(0x10153180u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x80u, 0xau, 4u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        t17 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-164)));
        t18 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t17), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, t17, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xc7u));
    XI_GLOBAL(uint8_t, 0x106643a7u) = (uint8_t)(1u);
;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    t21 = (config_get_value(0xc7u, eax, (*out_ecx), (*out_edx), &pnx_callee_eax), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t21));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-168)));
    t24 = (party_solicit_play_sound(t21, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_10203ba0: ;
    XI_GLOBAL(uint8_t, 0x106643a6u) = (uint8_t)(1u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
