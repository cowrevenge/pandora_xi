/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a06e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x05A_motionmes_100a06e0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "NetCellFont_GetBlock2CFD8_100e47a0.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiAtelBuff_CheckReadMotion_shared_step_10095820.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "chat_log_write_line_wrapper_100767f0.h"
#include "event_do_IsStateGroup3F_100a0b90.h"
#include "recv_0x05A_motionmes_inner_step_100a0b30.h"
#include "recv_0x05A_motionmes_shared_step_100a0b10.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x05A_motionmes(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_8;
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
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a0700u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100a0700;
    case 0x100a0709u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_100a0709;
    case 0x100a0722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0722;
    case 0x100a0729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0729;
    case 0x100a0736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0736;
    case 0x100a073fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100a073f;
    case 0x100a0750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a0750;
    case 0x100a0759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a0759;
    case 0x100a0760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a0760;
    case 0x100a0773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0773;
    case 0x100a077au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100a077a;
    case 0x100a0785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0785;
    case 0x100a078eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100a078e;
    case 0x100a079cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a079c;
    case 0x100a07a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a07a5;
    case 0x100a07acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a07ac;
    case 0x100a07c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a07c8;
    case 0x100a07f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a07f6;
    case 0x100a07ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100a07ff;
    case 0x100a082du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a082d;
    case 0x100a0872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0872;
    case 0x100a0876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0876;
    case 0x100a087eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a087e;
    case 0x100a0896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0896;
    case 0x100a089au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a089a;
    case 0x100a089fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a089f;
    case 0x100a08a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08a4;
    case 0x100a08aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a08ae;
    case 0x100a08b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a08b7;
    case 0x100a08bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08bb;
    case 0x100a08bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08bf;
    case 0x100a08c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08c4;
    case 0x100a08c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08c9;
    case 0x100a08d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08d2;
    case 0x100a08e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08e6;
    case 0x100a08f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08f1;
    case 0x100a08fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a08fb;
    case 0x100a0907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0907;
    case 0x100a0912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0912;
    case 0x100a0922u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0922;
    case 0x100a0926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100a0926;
    case 0x100a0962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0962;
    case 0x100a0980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0980;
    case 0x100a0989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0989;
    case 0x100a0992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0992;
    case 0x100a09a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a09a8;
    case 0x100a09b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a09b6;
    case 0x100a09ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a09ce;
    case 0x100a09dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a09dc;
    case 0x100a09f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a09f0;
    case 0x100a09feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a09fe;
    case 0x100a0a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a0c;
    case 0x100a0a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a16;
    case 0x100a0a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a1d;
    case 0x100a0a22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a22;
    case 0x100a0a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a2f;
    case 0x100a0a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0a3d;
    case 0x100a0a4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0a4d;
    case 0x100a0a57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0a57;
    case 0x100a0a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a76;
    case 0x100a0a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100a0a9b;
    case 0x100a0aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0aad;
    case 0x100a0ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0ab4;
    case 0x100a0ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0ac7;
    case 0x100a0aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0ace;
    case 0x100a0ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0ad2;
    case 0x100a0adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0adc;
    case 0x100a0afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a0afb;
    default: break;
    }
E_100a06e0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = arg_0xc;
    xi_st8(pnx_sp0 + (-36), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-35), (uint8_t)(0u));
    t2 = xi_ld16(XI_PTR(unsigned char *, t1) + (16));
    xi_st8(pnx_sp0 + (-34), (uint8_t)(0u));
    if ((uint16_t)t2 < 0x61u)
    {
        esi = t1;
        goto L_100a0709;
    }
E_100a0700:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax & 0xffffff00u;
L_100a0709: ;
E_100a0709:
    t3 = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint16_t)t3));
    *out_ecx = (uint16_t)t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-48)));
    t4 = (spell_id_is_valid((uint16_t)t3, in_eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        ebp = t3;
        goto L_100a0729;
    }
    eax = t4;
    edx = t6;
E_100a0722:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax;
L_100a0729: ;
E_100a0729:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100a073f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100a0736:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a073f: ;
E_100a073f:
    t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100a0759;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_100a0750:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a0759: ;
E_100a0759:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_100a07ac;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_100a0760:
    t8 = xi_ld16(XI_PTR(unsigned char *, esi) + (14));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    *out_ecx = t8;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t9 = (spell_id_is_valid(t8, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        ecx = t10;
        edx = t11;
        goto L_100a077a;
    }
    eax = t9;
    edx = t11;
E_100a0773:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax;
L_100a077a: ;
E_100a077a:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100a078e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100a0785:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a078e: ;
E_100a078e:
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == edx)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100a07a5;
    }
E_100a079c:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a07a5: ;
E_100a07a5:
    xi_st8(pnx_sp0 + (-36), (uint8_t)(0xfu));
    edi = 0u;
L_100a07c8: ;
E_100a07c8:
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)ebp);
;
    t14 = xi_ld16(XI_PTR(unsigned char *, esi) + (14));
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t14);
;
    t15 = edi + ((edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (16)) * 2u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t16 = battle_message_dispatch_by_kind(4u, t15, t15, t15, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    if (t16 != 0u)
    {
        eax = t16;
        edx = t17;
        loc_8 = t16;
        goto L_100a07ff;
    }
    eax = t16;
    edx = t17;
E_100a07f6:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a07ac: ;
E_100a07ac:
    t13 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    xi_st8(pnx_sp0 + (-36), (uint8_t)((uint8_t)(((eax & 0xffffff00u) | ecx != (uint32_t)(int16_t)t13) * 8u + 7u)));
    eax = ((eax & 0xffffff00u) | ecx != (uint32_t)(int16_t)t13) * 8u + 7u;
    edx = (uint32_t)(int16_t)t13;
    edi = 1u;
    goto L_100a07c8;
L_100a07ff: ;
E_100a07ff:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    t18 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
    xi_st8(pnx_sp0 + (-35), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-34), (uint8_t)(0u));
    *out_eax = t18;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t20 = SearthPcNameIndex(XI_CAST(unsigned char *, t19), t19, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t20));
    *out_ecx = t21;
    *out_edx = t22;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
    t23 = battle_message_find_pc_name_index(XI_CAST(unsigned char *, (*out_ecx)), t20, xi_ld32(pnx_sp0 + (-56)), 2u, t20, ebx, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 != 0u)
    {
        eax = t23;
        edx = t25;
        ebx = in_ebx;
        goto L_100a0afb;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
E_100a082d:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    t26 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
    t27 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (18));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t27));
    t28 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t28));
    *out_eax = t27;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t29 = recv_0x05A_motionmes_inner_step(0u, t28, t27, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t29));
    t30 = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (12));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u))) + (444)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u));
        edx = (t30 & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u))) + (238));
        ebp = t30;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u))) + (368));
        loc_18 = t29;
        goto L_100a087e;
    }
    eax = (t29 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u))) + (444));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u));
    edx = (t30 & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u))) + (238));
    ebp = t30;
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t30 * 4u))) + (368));
    loc_18 = t29;
E_100a0872:
    if ((uint8_t)eax == 0x15u) goto L_100a087e;
E_100a0876:
    if ((uint8_t)eax != 0x18u) goto L_100a0a9b;
L_100a087e: ;
E_100a087e:
    t31 = xi_ld32(XI_PTR(unsigned char *, ecx) + (296));
    arg_0xc = (uint32_t)(t31);
    if (t31 >> 2u & 1u)
    {
        eax = t31;
    }
    else
    {
        eax = t31;
        ebx = t31 >> 2u;
E_100a0896:
        if (edi == 0u) goto L_100a08bb;
E_100a089a:
        if (edi == 4u) goto L_100a08bb;
E_100a089f:
        if (edi == 0x2fu) goto L_100a08bb;
E_100a08a4:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
        t32 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), edi);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if ((uint8_t)t32 != 0u)
        {
            ecx = t33;
            edx = t34;
            goto L_100a08b7;
        }
        eax = t32;
        ecx = t33;
        edx = t34;
E_100a08ae:
        if (edi != 0x30u)
        {
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_100a0a9b;
        }
L_100a08b7: ;
E_100a08b7:
        eax = arg_0xc;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100a08bb: ;
E_100a08bb:
        if ((uint8_t)edx == 0u) goto L_100a08d2;
E_100a08bf:
        if ((uint8_t)edx == 1u) goto L_100a08d2;
E_100a08c4:
        if ((uint8_t)edx == 6u) goto L_100a08d2;
E_100a08c9:
        if ((uint8_t)edx != 7u) goto L_100a0a9b;
L_100a08d2: ;
E_100a08d2:
        t35 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
        if (!(t35 >> 9u & 1u))
        {
            ecx = t35;
        }
        else
        {
            ecx = t35;
            edx = t35 >> 9u;
E_100a08e6:
            if (eax >> 0x1cu & 1u)
            {
                eax = eax >> 0x1cu;
            }
            else
            {
                eax = eax >> 0x1cu;
E_100a08f1:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (22)) != 1u)
                {
E_100a08fb:
                    if (ecx >> 7u & 1u)
                    {
                        ecx = ecx >> 7u;
                    }
                    else
                    {
                        ecx = ecx >> 7u;
E_100a0907:
                        if (loc_18 != 0xffffffffu)
                        {
E_100a0912:
                            xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (12), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (14))));
                            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                            }
                            else
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_100a0922:
                                arg_0xc = (uint32_t)(ebp);
                            }
E_100a0926:
                            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                            t36 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (20));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t36));
                            t37 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (18));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(t37));
                            t38 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (16));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(t38));
                            t39 = arg_0xc;
                            xi_st32(pnx_sp0 + (-72), (uint32_t)(t39));
                            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
                            *out_ebx = ebx;
                            *out_ecx = t39;
                            *out_edx = t37;
                            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                            t40 = event_do_IsStateGroup3F(ebp, t39, t38, t37, t36, 0u, edi, esi, ebx, edi, esi, t38, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t41 = (*out_ecx);
                            t42 = (*out_edx);
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t40));
                            xi_st32(pnx_sp0 + (-80), (uint32_t)(9u));
                            t43 = xi_ld16(XI_PTR(unsigned char *, esi) + (18));
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(t43));
                            *out_eax = t43;
                            *out_ecx = t41;
                            *out_edx = t42;
                            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-76)));
                            t44 = (KaMenuBuff_fn_10193890(9u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            t45 = (*out_ecx);
                            t46 = (*out_edx);
                            if ((uint8_t)t44 != 0u)
                            {
                                eax = t44;
                                ecx = t45;
                                loc_18 = xi_ld32(pnx_sp0 + (-24));
                            }
                            else
                            {
                                eax = t44;
                                ecx = t45;
                                edx = t46;
E_100a0962:
                                t47 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (16));
                                xi_st32(pnx_sp0 + (-56), (uint32_t)(t47));
                                *out_eax = t47;
                                *out_ecx = ecx;
                                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-52)));
                                t48 = recv_0x05A_motionmes_shared_step(t47);
                                t49 = (*out_ecx);
                                if (t48 == 0x7au)
                                {
                                    eax = t48;
                                    ecx = t49;
                                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                                }
                                else
                                {
                                    eax = t48;
                                    ecx = t49;
                                    ebx = (uint16_t)t47;
E_100a0980:
                                    if (eax == 0x7cu)
                                    {
                                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                                    }
                                    else
                                    {
E_100a0989:
                                        if (ebx == 0xffffffffu)
                                        {
                                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                                        }
                                        else
                                        {
E_100a0992:
                                            xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x18u));
                                            xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x2cu));
                                            xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
                                            loc_1c = esi + 0x18u;
                                            loc_20 = esi + 0x2cu;
                                            loc_14 = 5u;
L_100a09a8: ;
E_100a09a8:
                                            if (xi_ld32(XI_PTR(unsigned char *, loc_1c) + (0)) != 0u)
                                            {
                                                ebp = xi_ld32(XI_PTR(unsigned char *, loc_1c) + (0));
E_100a09b6:
                                                if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, loc_20) + (0)) * 4u)) != 0u)
                                                {
                                                    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, loc_20) + (0)) * 4u));
E_100a09ce:
                                                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) != 0u)
                                                    {
                                                        edi = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
E_100a09dc:
                                                        t50 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
                                                        if (t50 >> 9u & 1u)
                                                        {
                                                            eax = t50;
E_100a09f0:
                                                            if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (296)) >> 2u & 1u))
                                                            {
E_100a09fe:
                                                                if (!(xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0xcu & 1u))
                                                                {
E_100a0a0c:
                                                                    if (!(eax >> 7u & 1u))
                                                                    {
                                                                        edx = eax >> 7u;
E_100a0a16:
                                                                        if (!(eax >> 8u & 1u))
                                                                        {
E_100a0a1d:
                                                                            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) == ebp)
                                                                            {
E_100a0a22:
                                                                                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u & 1u)
                                                                                {
                                                                                    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (300)) >> 0x16u;
E_100a0a2f:
                                                                                    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffu));
                                                                                    *out_eax = eax;
                                                                                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                                                                                    t51 = XiAtelBuff_CheckReadMotion_shared_step(XI_CAST(unsigned char *, ecx), 0xffu);
                                                                                    t52 = (*out_ecx);
                                                                                    if ((uint8_t)t51 != 0u)
                                                                                    {
                                                                                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                                                                                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                                                                                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        eax = t51;
                                                                                        ecx = t52;
E_100a0a3d:
                                                                                        t53 = xi_ld32(XI_PTR(unsigned char *, ecx) + (364));
                                                                                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t53));
                                                                                        *out_eax = eax;
                                                                                        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                                                                                        t54 = XiAtelBuff_CheckReadMotion_shared_step(XI_CAST(unsigned char *, ecx), t53);
                                                                                        t55 = (*out_ecx);
                                                                                        if ((uint8_t)t54 != 0u)
                                                                                        {
                                                                                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                                                                                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                                                                                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                            ecx = t55;
E_100a0a4d:
                                                                                            if (xi_ld32(XI_PTR(unsigned char *, edi) + (2244)) != 0u)
                                                                                            {
                                                                                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                                                                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                                                                                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (2244));
E_100a0a57:
                                                                                                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                                                                                                t56 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (20));
                                                                                                xi_st32(pnx_sp0 + (-60), (uint32_t)(t56));
                                                                                                t57 = xi_ld32(pnx_sp0 + (-16));
                                                                                                xi_st32(pnx_sp0 + (-64), (uint32_t)(t57));
                                                                                                xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
                                                                                                t58 = arg_0xc;
                                                                                                xi_st32(pnx_sp0 + (-72), (uint32_t)(t58));
                                                                                                t59 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (116));
                                                                                                xi_st32(pnx_sp0 + (-76), (uint32_t)(t59));
                                                                                                *out_ebx = ebx;
                                                                                                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                                                                                                event_do_IsStateGroup3F(t59, t58, ebx, t57, t56, 0u, edi, esi, ebx, edi, esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                                                                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                                                                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                                                                                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
E_100a0a76:
                                            xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 2u));
                                            xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 4u));
                                            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
                                            if (loc_14 != 1u)
                                            {
                                                loc_1c = loc_1c + 4u;
                                                loc_20 = loc_20 + 2u;
                                                loc_14 = loc_14 - 1u;
                                                goto L_100a09a8;
                                            }
                                            eax = loc_14 - 1u;
                                            ecx = loc_1c + 4u;
                                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_100a0a9b: ;
E_100a0a9b:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t60 = pnx_gcall(0x100e47a0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if ((uint8_t)t60 != 1u)
    {
        eax = t60;
        edx = t62;
        ebx = xi_ld32(pnx_sp0 + (-52));
        goto L_100a0afb;
    }
    eax = t60;
    ecx = t61;
    edx = t62;
    ebx = xi_ld32(pnx_sp0 + (-52));
E_100a0aad:
    if (xi_ld32(pnx_sp0 + (-24)) != 0xffffffffu) goto L_100a0ac7;
E_100a0ab4:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x79u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-48)));
    t63 = (chat_log_write_line_wrapper(XI_CAST(unsigned char *, 0x79u), 0x79u, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = t64;
    return (t63 & 0xffffff00u) | 1u;
L_100a0ac7: ;
E_100a0ac7:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (22)) == 1u) goto L_100a0ad2;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (22));
E_100a0ace:
    if ((uint8_t)eax != 0u) goto L_100a0afb;
L_100a0ad2: ;
E_100a0ad2:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (4)) & 8u) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-12));
E_100a0adc:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        t65 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t65));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103d3c84u));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t66 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0x103d3c84u, t65, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0u, 0u, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), t65, eax, t65, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    }
L_100a0afb: ;
E_100a0afb:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
