/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102599b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_ComposeTextA_102599b0.h"
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindNextTyped_10259170.h"
#include "DmsgText_FormatTextAtC_10258760.h"
#include "DmsgText_GetDataPtr_10258710.h"
#include "DmsgText_GetQuantifierByIndex_10258ef0.h"
#include "DmsgText_GetSolchForm_10258e30.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "DmsgText_PickFormString2_10258d20.h"
#include "DmsgText_PickFormString_10258170.h"
#include "DmsgText_SelectAdjectiveForm_10258f20.h"
#include "DmsgText_SelectGenderForm_10258f80.h"
#include "DmsgText_SelectNounForm_10258e70.h"
#include "DmsgText_SelectQuantifierForm_10258d90.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_AppendBuf_1018d450.h"
#include "TextInputFiles_Append_1018d440.h"
#include "TextInputFiles_GetLength_1018d480.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

uint32_t DmsgText_ComposeTextA(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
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
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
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
    case 0x102599c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_102599c9;
    case 0x102599d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_102599d7;
    case 0x102599f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_102599f3;
    case 0x102599f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102599f5;
    case 0x102599f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102599f9;
    case 0x10259a06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a06;
    case 0x10259a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a0d;
    case 0x10259a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a1e;
    case 0x10259a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a2e;
    case 0x10259a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a3e;
    case 0x10259a49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a49;
    case 0x10259a50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a50;
    case 0x10259a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a56;
    case 0x10259a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259a6a;
    case 0x10259a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259a72;
    case 0x10259aafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259aaf;
    case 0x10259adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259adc;
    case 0x10259ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259ae7;
    case 0x10259aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259aee;
    case 0x10259af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259af6;
    case 0x10259afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259afb;
    case 0x10259b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259b00;
    case 0x10259b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259b05;
    case 0x10259b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259b08;
    case 0x10259b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259b36;
    case 0x10259b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b4b;
    case 0x10259b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b51;
    case 0x10259b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b5d;
    case 0x10259b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b63;
    case 0x10259b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b68;
    case 0x10259b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b73;
    case 0x10259b86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b86;
    case 0x10259b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b8b;
    case 0x10259b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259b9c;
    case 0x10259ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259ba9;
    case 0x10259bb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259bb6;
    case 0x10259bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259bcf;
    case 0x10259be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259be0;
    case 0x10259bebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259beb;
    case 0x10259bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259bf3;
    case 0x10259c03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259c03;
    case 0x10259c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259c0b;
    case 0x10259c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259c14;
    case 0x10259c27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259c27;
    case 0x10259c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c3c;
    case 0x10259c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c41;
    case 0x10259c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c46;
    case 0x10259c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c68;
    case 0x10259c6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c6d;
    case 0x10259c74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c74;
    case 0x10259c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259c94;
    case 0x10259ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259ca0;
    case 0x10259cb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259cb5;
    case 0x10259cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259cbc;
    case 0x10259cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259cc7;
    case 0x10259cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259cec;
    case 0x10259d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259d12;
    case 0x10259d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d26;
    case 0x10259d2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d2a;
    case 0x10259d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d41;
    case 0x10259d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d47;
    case 0x10259d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d4b;
    case 0x10259d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d64;
    case 0x10259d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d6b;
    case 0x10259d81u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259d81;
    case 0x10259d8bu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259d8b;
    case 0x10259d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10259d95;
    case 0x10259d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259d99;
    case 0x10259da9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259da9;
    case 0x10259db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10259db4;
    case 0x10259dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); goto E_10259dcc;
    default: break;
    }
E_102599b0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t1 = (uint32_t)(uintptr_t)((DmsgText_IsEmpty((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10259dcc;
    }
    eax = t1;
    edx = t2;
E_102599c9:
    if (arg1 == 0u) goto L_10259dcc;
E_102599d7:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t3 = (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XiString_XiString_clear(XI_CAST(struct XiString *, arg1), eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10259db4;
    }
    edx = t6;
    esi = xi_ld32(self + (4));
E_102599f3:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102599f9: ;
E_102599f9:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - 1u > 7u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - 1u;
        goto L_10259da9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - 1u;
E_10259a06:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10259dd8u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x10259a0du: goto L_10259a0d;
    case 0x10259a1eu: goto L_10259a1e;
    case 0x10259a2eu: goto L_10259a2e;
    case 0x10259a3eu: goto L_10259a3e;
    case 0x10259adcu: goto L_10259adc;
    case 0x10259b36u: goto L_10259b36;
    case 0x10259be0u: goto L_10259be0;
    case 0x10259d12u: goto L_10259d12;
    default: XI_TRAP(0x10259a06u, "switch");
    }
    return 0;
L_102599f5: ;
E_102599f5:
    edi = xi_ld32(pnx_sp0 + (-28));
    goto L_102599f9;
L_10259a0d: ;
E_10259a0d:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1034f2b8u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t130 = (TextInputFiles_Append(0x1034f2b8u, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t131 = (*out_edx);
    eax = t130;
    edx = t131;
L_10259da9: ;
E_10259da9:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_102599f5;
    }
L_10259db4: ;
E_10259db4:
    pnx_esp = pnx_sp0_src - 0x2cu;
    (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t132 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t132;
    return 1u;
L_10259a1e: ;
E_10259a1e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0xcu));
    *out_eax = esi + 0xcu;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t128 = (TextInputFiles_AppendBuf(XI_CAST(unsigned char *, arg1), esi + 0xcu, 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t129 = (*out_edx);
    eax = t128;
    edx = t129;
    goto L_10259da9;
L_10259a2e: ;
E_10259a2e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0xcu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t126 = (TextInputFiles_AppendBuf(XI_CAST(unsigned char *, arg1), esi + 0xcu, 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
    goto L_10259da9;
L_10259a3e: ;
E_10259a3e:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        goto L_10259da9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_10259a49:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_10259aaf;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_10259a50:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != 2u) goto L_10259a72;
E_10259a56:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t99 = (DmsgText_FindNextTyped(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t100 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t99) + (8)) != 7u)
    {
        eax = t99;
        ecx = xi_ld32(XI_PTR(unsigned char *, t99) + (8));
        edx = t100;
        goto L_10259c0b;
    }
    eax = t99;
    edx = t100;
E_10259a6a:
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    goto L_10259da9;
L_10259a72: ;
E_10259a72:
    t107 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t107));
    *out_eax = eax;
    *out_edx = t107;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t108 = (DmsgText_GetSolchForm(t107, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t109 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t108));
    (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t110 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t110));
    t111 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t111));
    t112 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t112));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t113 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t113));
    *out_eax = t112;
    *out_edx = t111;
    t114 = DmsgText_SelectNounForm(t111, t110, t113, 0u, t112, (uint32_t *)(uintptr_t)(out_edx));
    t115 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t114));
    *out_edx = t115;
    t116 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t117 = (*out_edx);
    eax = t116;
    edx = t117;
    goto L_10259da9;
L_10259aaf: ;
E_10259aaf:
    t118 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t118));
    t119 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t119));
    t120 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t120));
    t121 = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) == 0u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t121));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
    *out_eax = t120;
    *out_edx = t121;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t122 = DmsgText_SelectNounForm(t119, t118, ecx, t121, t120, (uint32_t *)(uintptr_t)(out_edx));
    t123 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t122));
    *out_edx = t123;
    t124 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
    goto L_10259da9;
L_10259adc: ;
E_10259adc:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_10259ae7:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            goto L_10259b05;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_10259aee:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) != 2u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            goto L_10259afb;
        }
E_10259af6:
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
L_10259b08: ;
E_10259b08:
        t91 = xi_ld32(XI_PTR(unsigned char *, eax) + (24)) == 4u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t91));
        t92 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t92));
        t93 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t93));
        t94 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t94));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx));
        *out_eax = t94;
        *out_edx = t93;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t95 = DmsgText_PickFormString(t92, t91, ecx, t94, t93, (uint32_t *)(uintptr_t)(out_edx));
        t96 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t95));
        *out_edx = t96;
        t97 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
    }
    goto L_10259da9;
L_10259afb: ;
E_10259afb:
    if (edx != 3u) goto L_10259b05;
E_10259b00:
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    goto L_10259b08;
L_10259b05: ;
E_10259b05:
    ecx = 0xffffffffu;
    goto L_10259b08;
L_10259b36: ;
E_10259b36:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t64 = XiString_XiString_clear(XI_CAST(struct XiString *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_edx = t65;
    t66 = (DmsgText_FindNextTyped(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t67 = (*out_edx);
    if (t66 == 0u)
    {
        eax = t66;
        edx = t67;
    }
    else
    {
        eax = t66;
        edx = t67;
E_10259b4b:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 7u)
        {
E_10259b51:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x2cu;
            t68 = (DmsgText_FindNextTyped(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t69 = (*out_edx);
            if (t68 == 0u)
            {
                eax = t68;
                edx = t69;
            }
            else
            {
                eax = t68;
                edx = t69;
E_10259b5d:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 2u)
                {
E_10259b63:
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) == 0u)
                    {
E_10259b68:
                        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (16))) + (16)) != 2u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (16))) + (16));
                            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
                            goto L_10259b86;
                        }
                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
E_10259b73:
                        t70 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t70));
                        t71 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t71));
                        t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t72));
                        *out_eax = t72;
                        *out_edx = t71;
                        pnx_esp = pnx_sp0_src - 0x2cu;
                        t73 = (DmsgText_SelectAdjectiveForm(t72, t71, t70, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t74 = (*out_edx);
                        eax = t73;
                        edx = t74;
L_10259b9c: ;
E_10259b9c:
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x2cu;
                        t80 = (XiString_Assign_cstr((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t81 = (*out_edx);
                        eax = t80;
                        edx = t81;
                    }
                }
            }
        }
    }
L_10259ba9: ;
E_10259ba9:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t82 = (TextInputFiles_GetLength(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t83 = (*out_edx);
    if (t82 != 0u)
    {
        eax = t82;
E_10259bcf:
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        pnx_esp = pnx_sp0_src - 0x2cu;
        t89 = (TextInputFiles_AppendBuf(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
    }
    else
    {
        eax = t82;
        edx = t83;
E_10259bb6:
        t84 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t84));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t85 = (DmsgText_GetQuantifierByIndex(t84, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t86 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t85));
        *out_edx = t86;
        t87 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t88 = (*out_edx);
        eax = t87;
        edx = t88;
    }
    goto L_10259da9;
L_10259b86: ;
E_10259b86:
    if (ecx != 3u) goto L_10259ba9;
E_10259b8b:
    t75 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t75));
    t76 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t76));
    t77 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t77));
    *out_eax = t77;
    *out_edx = t76;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t78 = (DmsgText_SelectGenderForm(t77, t76, t75, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    goto L_10259b9c;
L_10259be0: ;
E_10259be0:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        goto L_10259da9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_10259beb:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != 2u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        goto L_10259c3c;
    }
E_10259bf3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t24 = (DmsgText_FindNextTyped(esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t24) + (8)) != 7u)
    {
        eax = t24;
        ecx = xi_ld32(XI_PTR(unsigned char *, t24) + (8));
        edx = t25;
        goto L_10259c0b;
    }
    eax = t24;
    edx = t25;
E_10259c03:
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    goto L_10259da9;
L_10259c0b: ;
E_10259c0b:
    if (ecx == 1u)
    {
E_10259c14:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t101 = (XiString_c_str(XI_CAST(uint32_t *, eax + 0xcu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t102 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, t101) + (0)) != 0x20u)
        {
            eax = t101;
            edx = t102;
        }
        else
        {
            edx = t102;
            edi = eax + 0xcu;
            eax = t101;
E_10259c27:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x2cu;
            t103 = (XiString_c_str(XI_CAST(uint32_t *, edi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t104 = (*out_edx);
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t103 + 1u));
            *out_eax = t103 + 1u;
            *out_edx = t104;
            t105 = (XiString_Assign_cstr(edi, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t106 = (*out_edx);
            eax = t105;
            edx = t106;
        }
    }
    goto L_10259da9;
L_10259c3c: ;
E_10259c3c:
    if (ecx == 1u) goto L_10259c46;
E_10259c41:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u) goto L_10259c68;
L_10259c46: ;
E_10259c46:
    t57 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t57));
    t58 = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t58));
    t59 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    *out_eax = t59;
    *out_edx = t58;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t60 = DmsgText_PickFormString2(t57, 0u, t59, t58, (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t60));
    *out_edx = t61;
    t62 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    goto L_10259da9;
L_10259c68: ;
E_10259c68:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (48)) == 0u) goto L_10259cb5;
E_10259c6d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (52));
        goto L_10259c94;
    }
E_10259c74:
    t26 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t28 = DmsgText_PickFormString2(t26, 1u, t27, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t28));
    *out_edx = t29;
    t30 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    goto L_10259da9;
L_10259c94: ;
E_10259c94:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
    t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ecx));
    t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    eax = t33;
    edx = t32;
    loc_30 = 0xffffffffu;
    loc_34 = t32;
    loc_38 = ecx;
    loc_3c = t33;
    loc_40 = 0u;
L_10259ca0: ;
E_10259ca0:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t45 = DmsgText_SelectQuantifierForm(loc_34, loc_30, loc_40, loc_3c, loc_38, (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
    *out_edx = t46;
    t47 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    goto L_10259da9;
L_10259cb5: ;
E_10259cb5:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (44)) == 0u) goto L_10259cec;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
E_10259cbc:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t34 = (DmsgText_GetDataPtr(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t35 = (*out_edx);
    if (t34 == 0u) goto L_10259cec;
    eax = t34;
    edx = t35;
E_10259cc7:
    t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t37 = (DmsgText_FindFirstTypeByteInText(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, t36) + (28));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, t36) + (52));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, t36) + (16));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t40));
    *out_eax = t39;
    *out_edx = t38;
    t41 = xi_ld32(XI_PTR(unsigned char *, t36) + (44));
    pnx_esp = pnx_sp0_src - 0x3cu;
    t42 = (DmsgText_GetDataPtr(XI_CAST(uint32_t *, t41), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t42));
    eax = t42;
    ecx = t43;
    edx = t44;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = t42;
    goto L_10259ca0;
L_10259cec: ;
E_10259cec:
    t49 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (28));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t49));
    t50 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t50));
    t51 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (16))) + (16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t51));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    *out_edx = t51;
    t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    pnx_esp = pnx_sp0_src - 0x2cu;
    t53 = DmsgText_PickFormString2(t49, 1u, t51, t50, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t53));
    *out_edx = t54;
    t55 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    goto L_10259da9;
L_10259d12: ;
E_10259d12:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
E_10259d47:
        if (ecx == 0u)
        {
E_10259d64:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) == 0u)
            {
E_10259d95:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x20u));
                edx = esi + 0x20u;
                loc_30 = esi + 0x20u;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
E_10259d6b:
                t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t14));
                t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) != 0u)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    loc_30 = t14;
                    loc_34 = t15;
E_10259d8b:
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x2cu;
                    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(loc_34), (uint32_t)(uintptr_t)(loc_30));
                    t19 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                    eax = t18;
                    edx = t19;
                    loc_30 = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
                }
                else
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    loc_30 = t14;
                    loc_34 = t15;
E_10259d81:
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x2cu;
                    t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (16))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)(loc_34), (uint32_t)(uintptr_t)(loc_30));
                    t17 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                    eax = t16;
                    edx = t17;
                    loc_30 = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
                }
            }
        }
        else
        {
E_10259d4b:
            t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
            t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            pnx_esp = pnx_sp0_src - 0x2cu;
            (DmsgText_FormatTextAtC(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), t12, t11, 0u, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            edx = t13;
            loc_30 = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        edx = t8;
E_10259d26:
        if (ecx == 0u)
        {
E_10259d41:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x20u));
            loc_30 = esi + 0x20u;
        }
        else
        {
E_10259d2a:
            t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            pnx_esp = pnx_sp0_src - 0x2cu;
            (DmsgText_FormatTextAtC(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0xffffffffu, t9, 0u, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            edx = t10;
            loc_30 = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        }
    }
E_10259d99:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t20 = (TextInputFiles_AppendBuf(XI_CAST(unsigned char *, arg1), loc_30, 0u, 0u, 0u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_edx);
    t22 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    goto L_10259da9;
L_10259dcc: ;
E_10259dcc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
    return eax;
}
