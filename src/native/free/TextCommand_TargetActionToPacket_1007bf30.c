/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007bf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextCommand_TargetActionToPacket_1007bf30.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_set_last_target_index_100fc320.h"
#include "send_0x01A_action_wrapper_100780a0.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t TextCommand_TargetActionToPacket(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[312];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 272;
double d11;
    double d12;
    double d13;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_cc_f;
    uint32_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t t1;
    uint32_t t10;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007bf47u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebp = xi_ld32(pnx_sp0 + (-212)); *out_ebp = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1007bf47;
    case 0x1007bf54u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebp = xi_ld32(pnx_sp0 + (-212)); *out_ebp = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1007bf54;
    case 0x1007bf63u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebp = xi_ld32(pnx_sp0 + (-212)); *out_ebp = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1007bf63;
    case 0x1007bf71u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebp = xi_ld32(pnx_sp0 + (-212)); *out_ebp = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1007bf71;
    case 0x1007bf7au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-220)); in_esi = xi_ld32(pnx_sp0 + (-216)); in_ebp = xi_ld32(pnx_sp0 + (-212)); *out_ebp = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-216)); goto E_1007bf7a;
    case 0x1007bf7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bf7f;
    case 0x1007bf87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bf87;
    case 0x1007bf8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bf8c;
    case 0x1007bf94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bf94;
    case 0x1007bfb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bfb3;
    case 0x1007bfbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bfbb;
    case 0x1007bfcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bfca;
    case 0x1007bfd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bfd2;
    case 0x1007bfe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bfe3;
    case 0x1007bff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007bff4;
    case 0x1007c074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c074;
    case 0x1007c077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c077;
    case 0x1007c0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c0ec;
    case 0x1007c0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c0f7;
    case 0x1007c12au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c12a;
    case 0x1007c13du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c13d;
    case 0x1007c148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c148;
    case 0x1007c14du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c14d;
    case 0x1007c166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c166;
    case 0x1007c16du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c16d;
    case 0x1007c17bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c17b;
    case 0x1007c182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c182;
    case 0x1007c192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c192;
    case 0x1007c1a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c1a5;
    case 0x1007c1b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007c1b0;
    case 0x1007c1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); goto E_1007c1bd;
    default: break;
    }
E_1007bf30:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint8_t, 0x10487e48u)) != 0u)
    {
        loc_d0 = in_ebx;
        loc_d4 = in_ebp;
        loc_d8 = in_esi;
        loc_dc = in_edi;
        goto L_1007c1bd;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u));
E_1007bf47:
    if ((XI_GLOBAL(uint8_t, 0x10482f18u)) != 0u)
    {
        loc_d0 = in_ebx;
        loc_d4 = in_ebp;
        loc_d8 = in_esi;
        loc_dc = in_edi;
        goto L_1007c1bd;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10482f18u));
E_1007bf54:
    if (arg1 == 0u)
    {
        loc_d0 = in_ebx;
        loc_d4 = in_ebp;
        loc_d8 = in_esi;
        loc_dc = in_edi;
        goto L_1007c1bd;
    }
E_1007bf63:
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u)
    {
        loc_d0 = in_ebx;
        loc_d4 = in_ebp;
        loc_d8 = in_esi;
        loc_dc = in_edi;
        goto L_1007c1bd;
    }
E_1007bf71:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        loc_d0 = in_ebx;
        loc_d4 = in_ebp;
        loc_d8 = in_esi;
        loc_dc = in_edi;
        goto L_1007c1bd;
    }
E_1007bf7a:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-244), xi_ld32(pnx_sp0 + (-220)));
    t1 = (player_is_on_chocobo(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1007bf7f:
    if ((uint8_t)eax != 0u) goto L_1007c1a5;
E_1007bf87:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
    t4 = (player_is_on_mount(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1007bf8c:
    if ((uint8_t)eax != 0u) goto L_1007c1a5;
E_1007bf94:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) == 0u)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
    eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
E_1007bfb3:
    if (esi == 0u)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
E_1007bfbb:
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0xff000000u) == 0u)
    {
        ebx = in_ebx;
        goto L_1007c0ec;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_1007bfca:
    if (edx < 0x700u) goto L_1007bfe3;
E_1007bfd2:
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (300)) >> 0x1eu & 1u))
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
L_1007bfe3: ;
E_1007bfe3:
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (288)) >> 9u & 1u))
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
E_1007bff4:
    if ((uint8_t)arg4 != 0u) goto L_1007c028;
E_1007bfff:
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (288)) >> 9u & 1u))
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
E_1007c010:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (160)) == 0u) goto L_1007c028;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
E_1007c01a:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (178)) != 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg4;
        goto L_1007c0ec;
    }
L_1007c028: ;
E_1007c028:
    if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (296)) >> 6u & 1u)) goto L_1007c087;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (296)) >> 6u;
E_1007c035:
    if ((uint8_t)arg5 == 0u)
    {
E_1007c040:
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t6));
        xi_st16(pnx_sp0 + (-160), (uint16_t)(0xacu));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        xi_st8(pnx_sp0 + (-88), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-87), (uint8_t)(0u));
        *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg4;
        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
        system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-168)), in_df, ebp, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1007c074: ;
    }
L_1007c077: ;
E_1007c077:
    *out_ebx = xi_ld32(pnx_sp0 + (-208));
    *out_esi = xi_ld32(pnx_sp0 + (-216));
    *out_edi = xi_ld32(pnx_sp0 + (-220));
    *out_ebp = xi_ld32(pnx_sp0 + (-212));
    return 1u;
L_1007c087: ;
E_1007c087:
    if ((uint8_t)arg4 != 0u)
    {
        loc_cc_f = (double)xi_ldf32(pnx_sp0 + (-204));
        goto L_1007c13d;
    }
E_1007c08f:
    t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t7));
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t9));
    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d8));
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t10));
    d11 = xi_fr(pnx_fcw, cow_bits2f(t7) - cow_bits2f(t10));
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)) - cow_bits2f(t9));
    d13 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d11) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, (double)(float)d8 * (double)(float)d8))));
    if ((xi_fsw(d13, (XI_GLOBAL(double, 0x1032cf50u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        loc_cc_f = (double)(float)d8;
        goto L_1007c13d;
    }
    eax = xi_fsw(d13, (XI_GLOBAL(double, 0x1032cf50u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg4;
L_1007c0ec: ;
E_1007c0ec:
    if ((uint8_t)arg5 != 0u) goto L_1007c077;
E_1007c0f7:
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st16(pnx_sp0 + (-76), (uint16_t)(9u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
    system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1007c12a:
    *out_ebx = xi_ld32(pnx_sp0 + (-208));
    *out_esi = xi_ld32(pnx_sp0 + (-216));
    *out_edi = xi_ld32(pnx_sp0 + (-220));
    *out_ebp = xi_ld32(pnx_sp0 + (-212));
    return 1u;
L_1007c13d: ;
E_1007c13d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (368)) < 2) goto L_1007c14d;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
E_1007c148:
    if ((int32_t)eax <= 3)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
L_1007c14d: ;
E_1007c14d:
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(edx));
    *out_eax = arg3;
    *out_ecx = arg2;
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-196)));
    t14 = (send_0x01A_action_wrapper(edx, ebp, 0u, arg2, arg3, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_1007c166:
    if (eax != 0u)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        goto L_1007c1bd;
    }
E_1007c16d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 5u & 1u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 5u;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (296)) >> 5u;
E_1007c17b:
        XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(1u);
;
    }
E_1007c182:
    XI_GLOBAL(uint8_t, 0x10485a70u) = (uint8_t)(0u);
;
    t16 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-220)));
    (player_set_last_target_index(t16), 0u);
E_1007c192:
    *out_ebx = xi_ld32(pnx_sp0 + (-208));
    *out_esi = xi_ld32(pnx_sp0 + (-216));
    *out_edi = xi_ld32(pnx_sp0 + (-220));
    *out_ebp = xi_ld32(pnx_sp0 + (-212));
    return 1u;
L_1007c1a5: ;
E_1007c1a5:
    if ((uint8_t)arg5 != 0u)
    {
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg5;
E_1007c1b0:
        xi_st32(pnx_sp0 + (-224), (uint32_t)(0x4bu));
        *out_ebx = in_ebx;
        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x4bu, 0u, in_df, ebp, ebx, 0u, edx, esi, 0u, 0u, 0u, 0u, edx, 0x4bu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
    }
L_1007c1bd: ;
E_1007c1bd:
    *out_ebx = loc_d0;
    *out_esi = loc_d8;
    *out_edi = loc_dc;
    *out_ebp = loc_d4;
    return 0u;
    return eax;
}
