/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b1d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_onCandidateListEvent_101b1d00.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsCSKLogic_resetMode_101911a0.h"
#include "FsCandidateList_getCandidateNum_101b4b70.h"
#include "FsCandidateMenu_dtor_items_101b4780.h"
#include "FsCandidateMenu_init_items_101b4710.h"
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "FsPs2TextInput__handleKeyboardInputs_101b00b0.h"
#include "FsTextInput_FsTextInput_onCandidateListEvent_101b53c0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_onKeyDown_101b5d10.h"

void FsPs2TextInput_onCandidateListEvent(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[8780];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 8740;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_21fc;
    uint32_t loc_2200;
    int64_t q32;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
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
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b1d0au: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101b1d0a;
    case 0x101b1d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d18;
    case 0x101b1d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d26;
    case 0x101b1d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d36;
    case 0x101b1d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d3e;
    case 0x101b1d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d45;
    case 0x101b1d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d4d;
    case 0x101b1d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d5e;
    case 0x101b1d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d65;
    case 0x101b1d75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d75;
    case 0x101b1d8au: ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d8a;
    case 0x101b1d91u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1d91;
    case 0x101b1da0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1da0;
    case 0x101b1dafu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1daf;
    case 0x101b1db3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1db3;
    case 0x101b1db5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); goto E_101b1db5;
    case 0x101b1dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1dbb;
    case 0x101b1dcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1dca;
    case 0x101b1dd1u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1dd1;
    case 0x101b1de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1de1;
    case 0x101b1deau: ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1dea;
    case 0x101b1deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1dee;
    case 0x101b1dfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1dfe;
    case 0x101b1e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e0a;
    case 0x101b1e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e19;
    case 0x101b1e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e24;
    case 0x101b1e26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e26;
    case 0x101b1e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); goto E_101b1e31;
    case 0x101b1e36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e36;
    case 0x101b1e3bu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1e3b;
    case 0x101b1e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1e4b;
    case 0x101b1e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e57;
    case 0x101b1e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e66;
    case 0x101b1e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e71;
    case 0x101b1e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e75;
    case 0x101b1e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e77;
    case 0x101b1e81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); goto E_101b1e81;
    case 0x101b1e86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1e86;
    case 0x101b1e8bu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1e8b;
    case 0x101b1e9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1e9a;
    case 0x101b1eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b1eaa;
    case 0x101b1eb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1eb9;
    case 0x101b1ec0u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1ec0;
    case 0x101b1ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1ed0;
    case 0x101b1ed8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b1ed8;
    case 0x101b1ee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1ee0;
    case 0x101b1eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1eee;
    case 0x101b1ef5u: ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1ef5;
    case 0x101b1effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1eff;
    case 0x101b1f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1f06;
    case 0x101b1f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f10;
    case 0x101b1f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1f1c;
    case 0x101b1f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1f25;
    case 0x101b1f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1f3a;
    case 0x101b1f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); goto E_101b1f4d;
    case 0x101b1f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1f52;
    case 0x101b1f54u: ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f54;
    case 0x101b1f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2200 = xi_ld32(pnx_sp0 + (-8704)); loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b1f5f;
    case 0x101b1f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f6f;
    case 0x101b1f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f7c;
    case 0x101b1f8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f8b;
    case 0x101b1f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f92;
    case 0x101b1f94u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f94;
    case 0x101b1f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1f9b;
    case 0x101b1fa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1fa3;
    case 0x101b1fabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1fab;
    case 0x101b1fb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1fb5;
    case 0x101b1fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1fc0;
    case 0x101b1fd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b1fd0;
    case 0x101b1fd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1fd6;
    case 0x101b1fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b1fe5;
    case 0x101b1ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b1ff1;
    case 0x101b1ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b1ff6;
    case 0x101b1ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b1ffe;
    case 0x101b2006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b2006;
    case 0x101b2011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b2011;
    case 0x101b201cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b201c;
    case 0x101b2023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b2023;
    case 0x101b2027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b2027;
    case 0x101b202fu: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b202f;
    case 0x101b2036u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b2036;
    case 0x101b2042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b2042;
    case 0x101b2044u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b2044;
    case 0x101b2050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b2050;
    case 0x101b2052u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b2052;
    case 0x101b205eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b205e;
    case 0x101b2060u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101b2060;
    case 0x101b206bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b206b;
    case 0x101b206du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101b206d;
    case 0x101b2085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_21fc = xi_ld32(pnx_sp0 + (-8700)); goto E_101b2085;
    case 0x101b208eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_101b208e;
    default: break;
    }
E_101b1d00:
E_101b1d0a:
    xi_st32(pnx_sp0 + (-8680), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8684), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8688), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-8712), xi_ld32(pnx_sp0 + (-8688)));
    FsCandidateMenu_init_items(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))), 0u, eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    edx = t1;
E_101b1d18:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(t2));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t2;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t4 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101b1d26:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(eax));
    xi_st8(self + (61218), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t7 = pnx_gcall(0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t8 = (*out_edx);
    edx = t8;
    edi = eax;
    eax = t7;
E_101b1d36:
    if (eax == 0u) goto L_101b1fd6;
E_101b1d3e:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t9 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101b1d45:
    if ((uint8_t)eax != 0u) goto L_101b1fd6;
E_101b1d4d:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t12));
    *out_eax = t12;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8700)));
    t13 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 0u);
    eax = t13;
E_101b1d5e:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t14 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8700), xi_ld32(pnx_sp0 + (-8692)));
    t15 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (28))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8700))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8696)))));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101b1d65:
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t17));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t17;
    t18 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t19 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t17));
    t20 = (*out_ecx);
    ecx = t20;
    ebp = eax;
    eax = t19;
E_101b1d75:
    if (arg1 - 1u > 7u)
    {
        edi = eax;
        eax = arg1 - 1u;
        goto L_101b1fc0;
    }
    edi = eax;
E_101b1d8a:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x101b209cu + arg1 * 4u - 4u));
    switch (t21 - XI_RD)
    {
    case 0x101b1d91u: goto L_101b1d91;
    case 0x101b1dd1u: goto L_101b1dd1;
    case 0x101b1deau: goto L_101b1dea;
    case 0x101b1e3bu: goto L_101b1e3b;
    case 0x101b1e8bu: goto L_101b1e8b;
    case 0x101b1ec0u: goto L_101b1ec0;
    case 0x101b1ef5u: goto L_101b1ef5;
    case 0x101b1f94u: goto L_101b1f94;
    default: XI_TRAP(0x101b1d8au, "switch");
    }
    return;
L_101b1d91: ;
E_101b1d91:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t95 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t95));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t95), (uint32_t)(uintptr_t)(edi));
    t96 = (*out_edx);
    edx = t96;
E_101b1da0:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(0u));
    if (xi_ld32(self + (61688)) != 1u)
    {
        eax = xi_ld32(self + (61688));
E_101b1db3:
        xi_st32(pnx_sp0 + (-8704), (uint32_t)(0x79u));
        loc_2200 = 0x79u;
    }
    else
    {
        eax = xi_ld32(self + (61688));
E_101b1daf:
        xi_st32(pnx_sp0 + (-8704), (uint32_t)(0xfu));
        loc_2200 = 0xfu;
    }
E_101b1db5:
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    FsPs2TextInput__handleKeyboardInputs(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, loc_2200, 0u, 0u, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, in_esi, 0u, loc_2200, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t97 = (*out_ecx);
    ecx = t97;
E_101b1dbb:
    t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t98));
    *out_eax = t98;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t99 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t98));
    eax = t99;
E_101b1dca:
    edi = eax;
L_101b1fc0: ;
E_101b1fc0:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t100));
    *out_eax = eax;
    *out_edx = t100;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t101 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t100), (uint32_t)(uintptr_t)(edi));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_101b1fd0:
    ebp = xi_ld32(pnx_sp0 + (-8692));
L_101b2085: ;
E_101b2085:
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8688)));
    t123 = (FsCandidateMenu_dtor_items(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
E_101b208e:
    *out_ebx = xi_ld32(pnx_sp0 + (-8680));
    *out_esi = xi_ld32(pnx_sp0 + (-8684));
    *out_edi = xi_ld32(pnx_sp0 + (-8688));
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_101b1dd1: ;
E_101b1dd1:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t88));
    *out_eax = arg1 - 1u;
    *out_edx = t88;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8692)));
    t89 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)(edi));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_101b1de1:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0xfu));
    loc_21fc = 0u;
    loc_2200 = 0xfu;
L_101b1ed8: ;
E_101b1ed8:
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    FsPs2TextInput__handleKeyboardInputs(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, loc_2200, loc_21fc, 0u, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, in_esi, 0u, loc_2200, loc_21fc, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t91 = (*out_edx);
    edx = t91;
E_101b1ee0:
    t92 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t92));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t93 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t94 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t92));
    eax = t94;
E_101b1eee:
    edi = eax;
    goto L_101b1fc0;
L_101b1dea: ;
E_101b1dea:
    if ((int32_t)ebp > 0)
    {
        eax = arg1 - 1u;
        edx = arg1;
    }
    else
    {
E_101b1dee:
        xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
        t76 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-8700), (uint32_t)(t76));
        xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
        pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t76), (uint32_t)(uintptr_t)(edi));
E_101b1dfe:
        xi_st32(pnx_sp0 + (-8696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676));
        xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t77 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676)))));
        eax = t77;
E_101b1e0a:
        t78 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-8696), (uint32_t)(t78));
        *out_eax = eax;
        *out_edx = t78;
        xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
        t79 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t78));
        t80 = (*out_edx);
        eax = t79;
        edx = t80;
E_101b1e19:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
        t81 = (FsCandidateList_getCandidateNum(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t82 = (*out_ecx);
        t83 = (*out_edx);
        ecx = t82;
        edx = t83;
        edi = eax;
        eax = t81;
E_101b1e24:
        ebp = eax;
    }
E_101b1e26:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(ebp - 1u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(ebp - 1u));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t84 = pnx_gcall(0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x12u, (uint32_t)(uintptr_t)(ebp - 1u), (uint32_t)(uintptr_t)(ebp - 1u));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_101b1e31:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t87 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t87;
E_101b1e36:
    goto L_101b1fc0;
L_101b1e3b: ;
E_101b1e3b:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t64 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t64));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t64), (uint32_t)(uintptr_t)(edi));
    ebp = ebp + 1u;
E_101b1e4b:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t65 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676)))));
    eax = t65;
E_101b1e57:
    t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t66));
    *out_eax = eax;
    *out_edx = t66;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t67 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t66));
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_101b1e66:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t69 = (FsCandidateList_getCandidateNum(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    ecx = t70;
    edx = t71;
    edi = eax;
    eax = t69;
E_101b1e71:
    if ((int32_t)eax <= (int32_t)ebp)
    {
E_101b1e75:
        ebp = 0u;
    }
E_101b1e77:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t72 = pnx_gcall(0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x12u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_101b1e81:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t75 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t75;
E_101b1e86:
    goto L_101b1fc0;
L_101b1e8b: ;
E_101b1e8b:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t57));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = arg1;
    t58 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t59 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t57), (uint32_t)(uintptr_t)(edi));
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_101b1e9a:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0xcbu));
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    FsPs2TextInput__handleKeyboardInputs(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0xcbu, 1u, 0u, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, in_esi, 0u, 0xcbu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t61 = (*out_ecx);
    ecx = t61;
E_101b1eaa:
    t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t62));
    *out_eax = t62;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t63 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t62));
    eax = t63;
E_101b1eb9:
    edi = eax;
    goto L_101b1fc0;
L_101b1ec0: ;
E_101b1ec0:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t54));
    *out_eax = arg1 - 1u;
    *out_edx = t54;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t55 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(edi));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_101b1ed0:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0xcdu));
    loc_21fc = 1u;
    loc_2200 = 0xcdu;
    goto L_101b1ed8;
L_101b1ef5: ;
E_101b1ef5:
    if (arg3 != 1u) goto L_101b1f54;
E_101b1eff:
    if ((int32_t)(ebp - 7u) < 0)
    {
E_101b1f10:
        xi_st32(pnx_sp0 + (-8696), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676));
        *out_edx = xi_ld32(self + (0));
        t27 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t28 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676)))));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
E_101b1f1c:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
        t30 = (FsCandidateList_getCandidateNum(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8676))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
E_101b1f25:
        q32 = (int64_t)cow_muls(0x92492493u, eax);
        t33 = (uint32_t)((int32_t)(eax + cow_qhi(q32)) >> 2u);
        ecx = t33 >> 0x1fu;
        edx = t33 + (t33 >> 0x1fu);
    }
    else
    {
        eax = ebp - 7u;
E_101b1f06:
        t25 = xi_divs(eax, 7u);
        t26 = xi_mods(eax, 7u);
        ecx = 7u;
        edx = t26;
    }
E_101b1f3a:
    t34 = edx * 8u - edx;
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(edi));
    *out_eax = t34;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t35 = pnx_gcall(0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x12u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(t34));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_101b1f4d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t38 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t38;
E_101b1f52:
    goto L_101b1fc0;
L_101b1f54: ;
E_101b1f54:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8704), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-8708), (uint32_t)(edi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    pnx_gcall(0x102bc858u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x15u, 1u, 0u);
    t39 = (*out_ecx);
    ecx = t39;
E_101b1f5f:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(edi));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(t40));
    *out_eax = t40;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t41 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t42 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(edi));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_101b1f6f:
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0x800u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t44 = (uint32_t)(uintptr_t)((FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (struct FsPs2TextInput *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0x800u, eax, ebp, in_ebx, edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, in_esi, 0u, 0x800u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    eax = t44;
E_101b1f7c:
    t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t45));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t45;
    t46 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t47 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t45));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_101b1f8b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t50 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t51 = (*out_edx);
    edx = t51;
    edi = eax;
    eax = t50;
E_101b1f92:
L_101b1f9b: ;
E_101b1f9b:
    if (xi_ld8(self + (61696)) != 0u)
    {
E_101b1fa3:
        if (xi_ld32(self + (61684)) != 0u)
        {
E_101b1fb5:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
            t53 = (FsCSKLogic_resetMode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1066269cu))), eax, edx), 0u);
            eax = t53;
        }
        else
        {
E_101b1fab:
            t52 = (XI_GLOBAL(uint32_t, 0x10662dacu));
            xi_st32(XI_PTR(unsigned char *, t52) + (20), (uint32_t)(0u));
            eax = t52;
        }
    }
    goto L_101b1fc0;
L_101b1f94: ;
E_101b1f94:
    *out_eax = arg1 - 1u;
    *out_edx = xi_ld32(self + (0));
    t22 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8692)));
    t23 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    goto L_101b1f9b;
L_101b1fd6: ;
E_101b1fd6:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(edi));
    t103 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(t103));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t104 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (8692), xi_ld32(pnx_sp0 + (-8688)));
    t105 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t103), (uint32_t)(uintptr_t)(edi));
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
E_101b1fe5:
    if (arg1 == 5u) goto L_101b1ff6;
E_101b1ff1:
    if (arg1 != 6u) goto L_101b201c;
L_101b1ff6: ;
E_101b1ff6:
    if (xi_ld8(self + (61696)) != 0u)
    {
E_101b1ffe:
        if (xi_ld32(self + (61684)) != 0u)
        {
E_101b2011:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
            t108 = (FsCSKLogic_resetMode(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1066269cu))), eax, edx), 0u);
            t109 = (*out_edx);
            eax = t108;
            edx = t109;
        }
        else
        {
E_101b2006:
            t107 = (XI_GLOBAL(uint32_t, 0x10662dacu));
            xi_st32(XI_PTR(unsigned char *, t107) + (20), (uint32_t)(0u));
            edx = t107;
        }
    }
L_101b201c: ;
E_101b201c:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t110 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_101b2023:
    if ((uint8_t)eax == 0u)
    {
        ebp = in_ebp;
        goto L_101b2085;
    }
E_101b2027:
    if (arg1 - 1u > 5u) goto L_101b206d;
E_101b202f:
    t112 = xi_ld32(XI_PTR(unsigned char *, 0x101b20bcu + arg1 * 4u - 4u));
    switch (t112 - XI_RD)
    {
    case 0x101b2036u: goto L_101b2036;
    case 0x101b2044u: goto L_101b2044;
    case 0x101b2052u: goto L_101b2052;
    case 0x101b2060u: goto L_101b2060;
    case 0x101b206du: goto L_101b206d;
    default: XI_TRAP(0x101b202fu, "switch");
    }
    return;
L_101b2036: ;
E_101b2036:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(0xdu));
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t119 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xdu, 1u, 0u, in_af, in_cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_101b2042:
    ebp = in_ebp;
    goto L_101b2085;
L_101b2044: ;
E_101b2044:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(0x1bu));
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t117 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1bu, 1u, 0u, in_af, in_cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_101b2050:
    ebp = in_ebp;
    goto L_101b2085;
L_101b2052: ;
E_101b2052:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(9u));
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t115 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, 1u, 0u, in_af, in_cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_101b205e:
    ebp = in_ebp;
    goto L_101b2085;
L_101b2060: ;
E_101b2060:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(9u));
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t113 = (uint32_t)(uintptr_t)(FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, 0u, 0u, in_af, in_cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, edi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
E_101b206b:
    ebp = in_ebp;
    goto L_101b2085;
L_101b206d: ;
E_101b206d:
    xi_st32(pnx_sp0 + (-8692), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-8696), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-8700), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8688), xi_ld32(pnx_sp0 + (-8688)));
    t121 = (uint32_t)(uintptr_t)((FsTextInput_FsTextInput_onCandidateListEvent((struct FsTextInput *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg3, ebp, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, arg1, arg2, arg3), 0u));
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
    ebp = in_ebp;
    goto L_101b2085;
}
