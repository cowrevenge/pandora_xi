/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007f990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_lastsynth_1007f990.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "player_is_camping_flag_100882c0.h"
#include "synth_history_get_entry_101e1b10.h"
#include "synth_history_send_last_101e2720.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t cmd_lastsynth(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1007f99fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-128)); in_esi = xi_ld32(pnx_sp0 + (-124)); in_ebp = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_1007f99f;
    case 0x1007f9adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-128)); in_esi = xi_ld32(pnx_sp0 + (-124)); in_ebp = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-120)); *out_edi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_1007f9ad;
    case 0x1007f9b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007f9b9;
    case 0x1007f9c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007f9c3;
    case 0x1007f9d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007f9d1;
    case 0x1007f9dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007f9db;
    case 0x1007f9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007f9e9;
    case 0x1007f9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007f9f8;
    case 0x1007fa16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa16;
    case 0x1007fa24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa24;
    case 0x1007fa2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa2d;
    case 0x1007fa3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa3d;
    case 0x1007fa46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa46;
    case 0x1007fa56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa56;
    case 0x1007fa5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa5f;
    case 0x1007fa66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa66;
    case 0x1007fa81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa81;
    case 0x1007fa91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa91;
    case 0x1007fa9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fa9f;
    case 0x1007faadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007faad;
    case 0x1007fabbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fabb;
    case 0x1007facbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007facb;
    case 0x1007fae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fae6;
    case 0x1007fb01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb01;
    case 0x1007fb0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb0a;
    case 0x1007fb26u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb26;
    case 0x1007fb2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb2f;
    case 0x1007fb5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb5a;
    case 0x1007fb69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb69;
    case 0x1007fb94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fb94;
    case 0x1007fbceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbce;
    case 0x1007fbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbd3;
    case 0x1007fbddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbdd;
    case 0x1007fbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbe2;
    case 0x1007fbe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbe8;
    case 0x1007fbeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbea;
    case 0x1007fbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbef;
    case 0x1007fbfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fbfd;
    case 0x1007fc03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fc03;
    case 0x1007fc0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fc0a;
    case 0x1007fc14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fc14;
    case 0x1007fc48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fc48;
    case 0x1007fc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fc50;
    case 0x1007fc5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007fc5e;
    default: break;
    }
E_1007f990:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-128)));
    t1 = player_is_camping_flag(in_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1007f9ad;
    }
    edx = t3;
E_1007f99f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg3;
L_1007f9ad: ;
E_1007f9ad:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t4 = KmItem_fn_100fc160();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((t4 & 0x200000u) != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_1007f9d1;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_1007f9b9:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t7 = KmItem_fn_100fc160();
    t8 = (*out_edx);
    if ((t7 >> 8u & 8u) != 0u)
    {
        eax = t7;
        edx = t8;
        goto L_1007f9d1;
    }
    edx = t8;
E_1007f9c3:
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return arg3;
L_1007f9d1: ;
E_1007f9d1:
    if ((XI_GLOBAL(uint32_t, 0x106634b8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106634b8u));
        goto L_1007f9e9;
    }
E_1007f9db:
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return arg3;
L_1007f9e9: ;
E_1007f9e9:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t9 = (synth_history_get_entry(XI_CAST(uint32_t *, ecx), 0u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0u)
    {
        ecx = t10;
        edx = t11;
        ebp = t9;
        goto L_1007fa16;
    }
    eax = t9;
    edx = t11;
E_1007f9f8:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0xc0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xc0u, cf, in_df, ebp, 0u, edi, edx, esi, of, pf, sf, zf, edx, 0xc0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = t12;
    return arg3;
L_1007fa16: ;
E_1007fa16:
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d490u));
        goto L_1007fb01;
    }
E_1007fa24:
    if ((XI_GLOBAL(uint32_t, 0x106634acu)) == 0u) goto L_1007fa3d;
    eax = (XI_GLOBAL(uint32_t, 0x106634acu));
E_1007fa2d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
        goto L_1007fae6;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_1007fa3d: ;
E_1007fa3d:
    if ((XI_GLOBAL(uint32_t, 0x10663400u)) == 0u) goto L_1007fa56;
    eax = (XI_GLOBAL(uint32_t, 0x10663400u));
E_1007fa46:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u;
        goto L_1007fae6;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
L_1007fa56: ;
E_1007fa56:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_1007fa81;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_1007fa5f:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (28)) != 1u) goto L_1007fa81;
E_1007fa66:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0xdu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xdu, eax, (XI_GLOBAL(uint32_t, 0x10578158u)), edi, edx, esi, edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = t14;
    return arg3;
L_1007fa81: ;
E_1007fa81:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0x77u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t15 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 0u, eax, 0u, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1007fa9f;
    }
    edx = t17;
E_1007fa91:
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return arg3;
L_1007fa9f: ;
E_1007fa9f:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t18 = YkMyroom_fn_101cbdf0(1u, eax);
    t19 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_1007fabb;
    }
    edx = t19;
E_1007faad:
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return arg3;
L_1007fabb: ;
E_1007fabb:
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    t20 = (synth_history_send_last(XI_CAST(unsigned char *, ebp), 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t21 = (*out_edx);
    if (t20 != 2u)
    {
        edx = t21;
        goto L_1007fc50;
    }
    eax = t20 - 2u;
    edx = t21;
E_1007facb:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0xeu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xeu, cf, in_df, ebp, 0u, edi, edx, esi, of, pf, sf, zf, edx, 0xeu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = t22;
    return arg3;
L_1007fae6: ;
E_1007fae6:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x45u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x45u, cf, in_df, ebp, 0u, edi, edx, esi, of, pf, sf, zf, edx, 0x45u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = t13;
    return arg3;
L_1007fb01: ;
E_1007fb01:
    if (eax != 2u) goto L_1007fc5e;
E_1007fb0a:
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    edi = 0x10358110u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
    }
    else
    {
E_1007fb26:
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) == 0u)
        {
            edx = xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
        }
        else
        {
            edx = xi_ld16(XI_PTR(unsigned char *, ebp) + (6));
E_1007fb2f:
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            eax = 0u;
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0x10fu));
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)edx));
            *out_ecx = ecx;
            *out_edx = (uint16_t)edx;
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
            system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            ecx = t23;
            edx = t24;
        }
E_1007fb5a:
        if ((xi_ld16(XI_PTR(unsigned char *, ebp) + (8)) & 0x7fffu) != 0u)
        {
            edx = xi_ld16(XI_PTR(unsigned char *, ebp) + (8)) & 0x7fffu;
E_1007fb69:
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            eax = 0u;
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0x110u));
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)edx));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
            system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t25 = (*out_ecx);
            ecx = t25;
        }
E_1007fb94:
        xi_st32(pnx_sp0 + (-114), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-98), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-110), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-94), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-106), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-90), (uint32_t)(0u));
        xi_st16(pnx_sp0 + (-116), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-102), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-100), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-86), (uint16_t)(0u));
        edx = 0u;
        esi = ebp + 0xau;
        edi = 8u;
L_1007fbce: ;
E_1007fbce:
        eax = 0u;
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
L_1007fbd3: ;
E_1007fbd3:
        if (xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))) == 0u)
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
            goto L_1007fbea;
        }
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
E_1007fbdd:
        if ((uint16_t)ecx == (uint16_t)edx) goto L_1007fbea;
E_1007fbe2:
        if ((int32_t)(eax + 1u) < 8)
        {
            eax = eax + 1u;
            goto L_1007fbd3;
        }
E_1007fbe8:
L_1007fbfd: ;
E_1007fbfd:
        if (edi != 1u)
        {
            esi = esi + 2u;
            edi = edi - 1u;
            goto L_1007fbce;
        }
E_1007fc03:
        esi = 0u;
L_1007fc0a: ;
E_1007fc0a:
        if (xi_ld16(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))) == 0u)
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
        }
        else
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
E_1007fc14:
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            eax = 0u;
            ecx = 0x15u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)edx));
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            t26 = xi_ld16(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0x111u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t26));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-128)));
            system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t27 = (*out_edx);
            edx = t27;
        }
E_1007fc48:
        if ((int32_t)(esi + 2u) < 16)
        {
            esi = esi + 2u;
            goto L_1007fc0a;
        }
    }
L_1007fc50: ;
E_1007fc50:
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return arg3;
L_1007fbea: ;
E_1007fbea:
    if ((int32_t)eax < 8)
    {
E_1007fbef:
        xi_st16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)))) + 1u)));
        xi_st16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint16_t)((uint16_t)edx));
    }
    goto L_1007fbfd;
L_1007fc5e: ;
E_1007fc5e:
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = xi_ld32(pnx_sp0 + (-120));
    *out_edx = edx;
    return -arg3;
    return eax;
}
