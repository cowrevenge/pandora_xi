/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101177d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_OnDraw_101177d0.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_BlurFrame_P6CShapessss_1011a150.h"
#include "CTkMenuCtrlData_GetWindowLocateCompen_1011a250.h"
#include "CTkMenuCtrlData_OnCalc_10117520.h"
#include "CTkMenuCtrlData_endSizWindow_1011aac0.h"
#include "CTkMenuCtrlData_startSizWindow_1011aa40.h"
#include "CTkMenuMng_GetWinCoefficient640_10160210.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "KaScrollBar_Draw_10234680.h"
#include "KaWindow_Draw_10234ab0.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_OnDraw(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
double d118;
    double d119;
    double d127;
    double d64;
    double d75;
    double d80;
    double d82;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_c;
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
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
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
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t81;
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
    case 0x101177e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101177e9;
    case 0x101177eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101177ee;
    case 0x101177fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101177fa;
    case 0x101177ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_101177ff;
    case 0x10117809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10117809;
    case 0x10117831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10117831;
    case 0x1011783du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1011783d;
    case 0x10117847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10117847;
    case 0x1011784fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011784f;
    case 0x1011786bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1011786b;
    case 0x1011786eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1011786e;
    case 0x10117875u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117875;
    case 0x10117880u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117880;
    case 0x101178a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178a2;
    case 0x101178a9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178a9;
    case 0x101178b7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178b7;
    case 0x101178beu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178be;
    case 0x101178c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178c8;
    case 0x101178cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178cf;
    case 0x101178f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101178f4;
    case 0x10117927u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117927;
    case 0x10117933u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117933;
    case 0x1011793cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1011793c;
    case 0x1011794au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1011794a;
    case 0x10117955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117955;
    case 0x1011795eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1011795e;
    case 0x1011796du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1011796d;
    case 0x101179a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101179a7;
    case 0x101179acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101179ac;
    case 0x101179b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101179b9;
    case 0x101179ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_101179dd;
    case 0x10117a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117a0d;
    case 0x10117a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117a14;
    case 0x10117a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117a1e;
    case 0x10117a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117a25;
    case 0x10117a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117a59;
    case 0x10117a5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117a5e;
    case 0x10117a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10117a75;
    case 0x10117a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10117a87;
    case 0x10117a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10117a8b;
    case 0x10117a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10117a8f;
    case 0x10117aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10117aaa;
    case 0x10117ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ab3;
    case 0x10117abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117abf;
    case 0x10117ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117ac8;
    case 0x10117acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117acf;
    case 0x10117ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117ad5;
    case 0x10117af1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117af1;
    case 0x10117af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117af7;
    case 0x10117b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117b02;
    case 0x10117b50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10117b50;
    case 0x10117b99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117b99;
    case 0x10117ba0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117ba0;
    case 0x10117bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117bb0;
    case 0x10117bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117bb5;
    case 0x10117bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117bf2;
    case 0x10117c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117c12;
    case 0x10117c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10117c1e;
    case 0x10117c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_10117c54;
    case 0x10117c7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117c7c;
    case 0x10117c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117c82;
    case 0x10117cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117cbf;
    case 0x10117ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117cee;
    case 0x10117cf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117cf5;
    case 0x10117cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117cfc;
    case 0x10117d02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d02;
    case 0x10117d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d07;
    case 0x10117d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d11;
    case 0x10117d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d19;
    case 0x10117d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d25;
    case 0x10117d2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d2f;
    case 0x10117d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d37;
    case 0x10117d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d42;
    case 0x10117d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117d4e;
    case 0x10117d67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117d67;
    case 0x10117d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117d6c;
    case 0x10117d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117d6f;
    case 0x10117d94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117d94;
    case 0x10117db0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117db0;
    case 0x10117e06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117e06;
    case 0x10117e10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117e10;
    case 0x10117e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117e14;
    case 0x10117e5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10117e5f;
    case 0x10117e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10117e73;
    case 0x10117e90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10117e90;
    case 0x10117e97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117e97;
    case 0x10117ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ea1;
    case 0x10117ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ea8;
    case 0x10117eafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117eaf;
    case 0x10117eb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117eb9;
    case 0x10117ebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ebe;
    case 0x10117ec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ec8;
    case 0x10117ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ed0;
    case 0x10117ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10117ed7;
    default: break;
    }
E_101177d0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t1 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_OnCalc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, ebx, edi, edx, esi, in_fswx, in_of, in_sf, in_zf, in_ebp, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int16_t)xi_ld16(self + (86)) <= 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | xi_ld16(self + (86));
        ecx = t2;
        edx = t3;
E_101177e9:
        xi_st16(self + (86), (uint16_t)((uint16_t)(eax - 1u)));
    }
E_101177ee:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781ccu))) + (72)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781ccu));
        goto L_10117809;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781ccu));
E_101177fa:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == (uint32_t)(uintptr_t)(self)) goto L_10117809;
E_101177ff:
    if ((xi_ld8(self + (52)) & 0x40u) == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_10117ed7;
    }
L_10117809: ;
E_10117809:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t4 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t6 = xi_ld8(self + (155));
    xi_st8(pnx_sp0 + (-34), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-33), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if ((uint8_t)t6 == 0u)
    {
        eax = (t4 & 0xffffff00u) | t6;
        edx = t5;
        loc_10 = t4;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | t6;
        edx = t5;
        loc_10 = t4;
E_10117831:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t7 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_startSizWindow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), (*out_eax)));
        t8 = (*out_edx);
        xi_st8(pnx_sp0 + (-34), (uint8_t)(1u));
        eax = t7;
        edx = t8;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_1011783d:
    if (loc_10 == 0u)
    {
        ebx = in_ebx;
        edi = 0u;
        loc_c = 0u;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10117cee;
    }
E_10117847:
    ebx = xi_ld32(pnx_sp0 + (-20));
    edi = xi_ld32(pnx_sp0 + (-4));
    loc_c = 0u;
    loc_18 = 0u;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1011784f: ;
E_1011784f:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t9 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t9) + (0)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t9) + (0));
        edx = t10;
        esi = t9;
        goto L_10117ac8;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t9) + (0));
    edx = t10;
    esi = t9;
E_1011786b:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_101178a2;
    }
    eax = eax - 1u;
E_1011786e:
    if (eax != 1u)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10117a87;
    }
    eax = eax - 1u;
E_10117875:
    if (xi_ld8(self + (120)) == 0u)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10117a87;
    }
E_10117880:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    ebx = 0x80808080u;
    loc_c = esi;
    loc_20 = 0x3f800000u;
    loc_1c = 0x3f800000u;
    loc_18 = 0u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10117ab3: ;
E_10117ab3:
    if (xi_ld32(pnx_sp0 + (-16)) != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1011784f;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_10117abf:
    edi = loc_c;
L_10117cee: ;
E_10117cee:
    if (xi_ld32(self + (12)) != 0u)
    {
        ecx = xi_ld32(self + (12));
E_10117cf5:
        if (xi_ld8(self + (106)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (106));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (106));
E_10117cfc:
            if (xi_ld32(self + (16)) != 0xeu)
            {
E_10117d02:
                *out_eax = eax;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                t107 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                t108 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                t109 = (*out_edx);
                eax = t108;
                edx = t109;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
    }
E_10117d07:
    if (xi_ld8(self + (155)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (155));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (155));
E_10117d11:
        if (xi_ld8(pnx_sp0 + (-34)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-34));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-34));
E_10117d19:
            xi_st8(pnx_sp0 + (-34), (uint8_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            t110 = CTkMenuCtrlData_endSizWindow(eax, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t111 = (*out_edx);
            eax = t110;
            edx = t111;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
E_10117d25:
    if (xi_ld32(self + (16)) == 0xeu)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_10117ed7;
    }
E_10117d2f:
    if (edi != 0u)
    {
E_10117d37:
        if (xi_ld8(self + (98)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (98));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (98));
E_10117d42:
            if (xi_ld8(pnx_sp0 + (-33)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-33));
            }
            else
            {
E_10117d4e:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
                t112 = xi_ld32(self + (204));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t112));
                *out_eax = t112;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t113 = (uint32_t)(uintptr_t)(CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(self)));
                t114 = (*out_edx);
                if ((uint8_t)t113 == 0u)
                {
                    edx = t114;
E_10117d6c:
                    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
                }
                else
                {
                    edx = t114;
E_10117d67:
                    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
                }
E_10117d6f:
                if (xi_ld8(self + (153)) == 0u)
                {
                    eax = (xi_ld32(pnx_sp0 + (-12)) & 0xffffff00u) | xi_ld8(self + (153));
                    ebx = (ebx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (32)) + xi_ld16(XI_PTR(unsigned char *, edi) + (40)));
                    edi = (edi & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (34)) + (uint16_t)(xi_ld16(self + (184)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (42))));
                    goto L_10117e06;
                }
                eax = (xi_ld32(pnx_sp0 + (-12)) & 0xffffff00u) | xi_ld8(self + (153));
                ebx = (ebx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (32)) + xi_ld16(XI_PTR(unsigned char *, edi) + (40)));
                edi = (edi & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (34)) + (uint16_t)(xi_ld16(self + (184)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (42))));
E_10117d94:
                xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
                xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                *out_eax = eax;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                t115 = (CTkMenuMng_GetWinCoefficient640(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_st, pnx_top, 0u), 0u);
                t116 = (*out_edx);
                if (esi == 0u)
                {
                    eax = t115;
                    edx = t116;
                    goto L_10117e97;
                }
E_10117db0:
                t117 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (38)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t117));
                d118 = xi_fr(pnx_fcw, (double)(int32_t)t117 * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)(XI_GLOBAL(float, 0x1032961cu))));
                xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(int16_t)edi));
                d119 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d118 * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)(uint32_t)(int16_t)edi);
                xi_fpush(pnx_st, pnx_top, d119);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                t120 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
                t121 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t121));
                t122 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t122));
                t123 = xi_ld32(pnx_sp0 + (-32));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t123));
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(int16_t)t120));
                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(int16_t)ebx));
                eax = (uint32_t)(int16_t)ebx;
                edx = (uint32_t)(int16_t)t120;
                loc_40 = 1u;
                loc_44 = t121;
                loc_48 = t122;
                loc_4c = t123;
                loc_50 = (uint32_t)(int16_t)t120;
                loc_54 = (uint32_t)(int16_t)ebx;
L_10117e90: ;
E_10117e90:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                t129 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), loc_54, loc_50, loc_4c, loc_48, loc_44, loc_40, 0u, 0u, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, (pnx_esp - 0x24u), loc_4c, loc_48, loc_40, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t130 = (*out_edx);
                eax = t129;
                edx = t130;
            }
        }
    }
L_10117e97: ;
E_10117e97:
    if (xi_ld32(self + (136)) != 0u)
    {
        ecx = xi_ld32(self + (136));
E_10117ea1:
        if (xi_ld8(self + (105)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (105));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (105));
E_10117ea8:
            if (xi_ld8(self + (116)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (116));
            }
            else
            {
E_10117eaf:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx) + (12)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
E_10117eb9:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
                    t131 = KaScrollBar_Draw(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t132 = (*out_edx);
                    eax = t131;
                    edx = t132;
                }
            }
        }
    }
L_10117ebe: ;
E_10117ebe:
    if (xi_ld8(self + (155)) == 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (155));
E_10117ec8:
        if (xi_ld8(pnx_sp0 + (-34)) == 0u)
        {
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-34));
E_10117ed0:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            (CTkMenuCtrlData_endSizWindow(eax, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
L_10117ed7: ;
E_10117ed7:
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    return;
L_101178a2: ;
E_101178a2:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (60)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (60));
        goto L_101178b7;
    }
E_101178a9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    ebx = 0x80808080u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = 0u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117ab3;
L_101178b7: ;
E_101178b7:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (72)) == 0u) goto L_10117927;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (72));
E_101178be:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (58)) != xi_ld16(self + (76)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (58));
        goto L_101178f4;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (58));
E_101178c8:
    if (xi_ld8(self + (99)) == 0u) goto L_101178f4;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (99));
E_101178cf:
    t11 = xi_ld16(XI_PTR(unsigned char *, esi) + (42));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    t13 = xi_ld16(XI_PTR(unsigned char *, esi) + (44));
    t14 = xi_ld16(self + (184));
    xi_st32(self + (8), (uint32_t)(esi));
    t15 = ((eax & 0xffff0000u) | t11) + 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    edx = t12;
    ebx = 0x80805020u;
    edi = ((edi & 0xffff0000u) | (uint16_t)(t13 + t14)) + 1u;
    loc_14 = t15;
L_10117a75: ;
E_10117a75:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
    t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t47));
    t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t48));
    loc_18 = edx;
    edx = t48;
    loc_20 = t47;
    loc_1c = t48;
L_10117a87: ;
E_10117a87:
    eax = loc_18;
L_10117a8b: ;
E_10117a8b:
    if (eax == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10117ab3;
    }
E_10117a8f:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(int16_t)loc_14));
    eax = (uint32_t)(int16_t)loc_14;
    edx = (uint32_t)(int16_t)edi;
    loc_38 = 0u;
    loc_44 = ebx;
    loc_48 = loc_1c;
    loc_4c = loc_20;
    loc_50 = (uint32_t)(int16_t)edi;
    loc_54 = (uint32_t)(int16_t)loc_14;
L_10117aaa: ;
E_10117aaa:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, loc_18), loc_54, loc_50, loc_4c, loc_48, loc_44, 0u, 0u, loc_38, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, (pnx_esp - 0x24u), loc_4c, loc_48, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t93 = (*out_edx);
    edx = t93;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117ab3;
L_101178f4: ;
E_101178f4:
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    t19 = xi_ld16(XI_PTR(unsigned char *, esi) + (44));
    t20 = xi_ld16(self + (184));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (42))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t18));
    edx = t17;
    ebx = 0x80808080u;
    edi = (edi & 0xffff0000u) | (uint16_t)(t19 + t20);
    loc_18 = t16;
    loc_20 = t17;
    loc_1c = t18;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117a87;
L_10117927: ;
E_10117927:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 5u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        goto L_10117a14;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_10117933:
    if (eax == 0x10u) goto L_10117a0d;
E_1011793c:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (58)) != xi_ld16(self + (76))) goto L_101179dd;
E_1011794a:
    if (xi_ld8(self + (99)) == 0u) goto L_101179dd;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (99));
E_10117955:
    if ((xi_ld32(self + (52)) & 0x80000u) == 0u) goto L_1011796d;
E_1011795e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t21 = (uint32_t)(uintptr_t)(CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(self)));
    t22 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        edx = t22;
        goto L_101179dd;
    }
    eax = t21;
L_1011796d: ;
E_1011796d:
    t23 = xi_ld16(XI_PTR(unsigned char *, esi) + (42));
    t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    t25 = xi_ld16(XI_PTR(unsigned char *, esi) + (44));
    t26 = xi_ld16(self + (184));
    xi_st32(self + (8), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
    t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t28));
    t29 = ((eax & 0xffff0000u) | t23) - 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t29));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) != 0xfu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        edx = t28;
        edi = ((edi & 0xffff0000u) | (uint16_t)(t25 + t26)) - 1u;
        loc_18 = t24;
        loc_20 = t27;
        loc_1c = t28;
        loc_14 = t29;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        edx = t28;
        edi = ((edi & 0xffff0000u) | (uint16_t)(t25 + t26)) - 1u;
        loc_18 = t24;
        loc_20 = t27;
        loc_1c = t28;
        loc_14 = t29;
E_101179a7:
        xi_st8(pnx_sp0 + (-33), (uint8_t)(1u));
    }
E_101179ac:
    if ((int16_t)xi_ld16(self + (94)) <= 0)
    {
        ebx = 0x80805020u;
        goto L_10117a87;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (94));
E_101179b9:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi + 2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 2u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_14 + 2u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_18));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (CTkMenuCtrlData_Blur4Draw((uint32_t)(uintptr_t)(self), loc_18, loc_14 + 2u, edi + 2u, 0x14u, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_edx);
    edx = t30;
    ebx = 0x80805020u;
    edi = edi + 2u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117ab3;
L_101179dd: ;
E_101179dd:
    t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t32));
    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    t34 = xi_ld16(XI_PTR(unsigned char *, esi) + (42));
    t35 = xi_ld16(XI_PTR(unsigned char *, esi) + (44));
    t36 = xi_ld16(self + (184));
    xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)t34));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t33));
    edx = (edx & 0xffff0000u) | t34;
    ebx = 0x80808080u;
    edi = (edi & 0xffff0000u) | (uint16_t)(t35 + t36);
    loc_18 = t31;
    loc_20 = t32;
    loc_1c = t33;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117a87;
L_10117a0d: ;
E_10117a0d:
    ebx = 0x80808080u;
L_10117a5e: ;
E_10117a5e:
    t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    t45 = xi_ld16(XI_PTR(unsigned char *, esi) + (44));
    t46 = xi_ld16(self + (184));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (42))));
    edx = t44;
    edi = (edi & 0xffff0000u) | (uint16_t)(t45 + t46);
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117a75;
L_10117a14: ;
E_10117a14:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (58)) != xi_ld16(self + (76)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (58));
        goto L_10117a59;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (58));
E_10117a1e:
    if (xi_ld8(self + (99)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (99));
        goto L_10117a59;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (99));
E_10117a25:
    t37 = xi_ld16(XI_PTR(unsigned char *, esi) + (42));
    t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    t39 = xi_ld16(XI_PTR(unsigned char *, esi) + (44));
    t40 = xi_ld16(self + (184));
    xi_st32(self + (8), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t38));
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t42));
    t43 = ((eax & 0xffff0000u) | t37) + 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t43));
    edx = t41;
    ebx = 0x40402810u;
    edi = ((edi & 0xffff0000u) | (uint16_t)(t39 + t40)) + 1u;
    loc_18 = t38;
    loc_20 = t41;
    loc_1c = t42;
    loc_14 = t43;
    goto L_10117a87;
L_10117a59: ;
E_10117a59:
    ebx = 0x30808080u;
    goto L_10117a5e;
L_10117ac8: ;
E_10117ac8:
    if (xi_ld8(self + (105)) == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10117ab3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (105));
E_10117acf:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (68)) == 1u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10117ab3;
    }
E_10117ad5:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t49 = (uint32_t)(uintptr_t)(CTkMenuMng_IsActiveBlink(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_edx)));
    t50 = (*out_edx);
    t51 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st8(XI_PTR(unsigned char *, t51) + (8), (uint8_t)((uint8_t)t49));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (38)) > 0)
    {
        eax = t49;
        ecx = t51;
        edx = t50;
        goto L_10117c12;
    }
    eax = t49;
    ecx = t51;
    edx = t50;
E_10117af1:
    if (xi_ld32(self + (16)) != 0xeu) goto L_10117b02;
E_10117af7:
    if ((int16_t)xi_ld16(self + (102)) <= 0) goto L_10117c7c;
L_10117b02: ;
E_10117b02:
    *out_edx = edx;
    d64 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)) * (double)(XI_GLOBAL(float, 0x1032ae60u)));
    xi_fpush(pnx_st, pnx_top, d64);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t65 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    t67 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t67));
    t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    t69 = xi_ld8(self + (52));
    t70 = xi_ld16(XI_PTR(unsigned char *, esi) + (28));
    t71 = xi_ld16(self + (184));
    xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (26))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t68));
    t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t72));
    if ((t69 & 0x20u) != 0u)
    {
        eax = t68;
        edx = t72;
        ebx = t65 << 0x18u | 0x808080u;
        edi = (edi & 0xffff0000u) | (uint16_t)(t70 + t71);
        loc_18 = t68;
        loc_20 = t67;
        loc_1c = t72;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10117a8b;
    }
    edx = t72;
    ebx = t65 << 0x18u | 0x808080u;
    edi = (edi & 0xffff0000u) | (uint16_t)(t70 + t71);
    loc_20 = t67;
    loc_18 = t68;
    loc_1c = t72;
E_10117b50:
    t73 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (48))) + (0));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t73));
    t74 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t73) + (14));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t74));
    *out_ecx = t74;
    d75 = xi_fr(pnx_fcw, (double)(int32_t)t74 * cow_bits2f(loc_20));
    xi_fpush(pnx_st, pnx_top, d75);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_ecx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t76));
    t78 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (16));
    t79 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t78));
    d80 = xi_fr(pnx_fcw, (double)(int32_t)t78 * (double)xi_ldf32(pnx_sp0 + (-28)));
    xi_fpush(pnx_st, pnx_top, d80);
    t81 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    if ((xi_ld32(self + (52)) & 0x800000u) == 0u)
    {
        eax = xi_ld32(self + (52));
        edx = t81;
E_10117ba0:
        d82 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
        if (!(d82 < (double)(XI_GLOBAL(float, 0x1032961cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d82, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
            ecx = 0u;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d82, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10117bb0:
            ecx = 0x44u;
        }
    }
    else
    {
        eax = xi_ld32(self + (52));
        edx = t81;
E_10117b99:
        ecx = 8u;
    }
E_10117bb5:
    t83 = (eax & 0xffffff00u) | xi_ld8(self + (208));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
    t84 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t84));
    t85 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t85));
    t86 = (uint32_t)(int16_t)edi + (uint32_t)(int16_t)edx;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t86));
    t87 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-20)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t87));
    *out_edx = (uint32_t)(int16_t)edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    (KaWindow_Draw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))), t87, t86, t85, t84, ebx, ecx, t83, (pnx_esp - 0x20u), t87, t85, t84, t83, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-24)) == 0u)
    {
        edx = t88;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10117ab3;
    }
E_10117bf2:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    t89 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t89));
    t90 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t90));
    t91 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t91));
    t92 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (30));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t92));
    eax = t90;
    edx = t92;
    loc_38 = 1u;
    loc_44 = ebx;
    loc_48 = t89;
    loc_4c = t90;
    loc_50 = t91;
    loc_54 = t92;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_10117aaa;
L_10117c12: ;
E_10117c12:
    t94 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (38));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t94));
    if ((xi_ld8(self + (52)) & 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (52));
        edx = t94;
        loc_38 = t94;
E_10117c54:
        t101 = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1036c190u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t101));
        t102 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (184)) + xi_ld16(self + (60)));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t102));
        t103 = (edx & 0xffff0000u) | xi_ld16(self + (58));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t103));
        t104 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t104));
        *out_eax = t104;
        *out_edx = t103;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t105 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_BlurFrame_P6CShapessss((uint32_t)(uintptr_t)(self), t104, t103, t102, t101, loc_38, edx, esi, 0u, edi, esi, (pnx_esp - 0x18u), t102, t101, loc_38, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
    }
    else
    {
        edx = t94;
        loc_38 = t94;
E_10117c1e:
        t95 = (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1036c190u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t95));
        t96 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (28)) + (uint16_t)(xi_ld16(self + (184)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (48))) + (0))) + (16))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t96));
        t97 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (48))) + (0)) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (26)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (48))) + (0))) + (14)));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t97));
        t98 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t98));
        *out_eax = t97;
        *out_edx = t96;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t99 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocateCompen(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t98, t97, t96, t95, loc_38, in_fswx, ebx, edi, esi, (pnx_esp - 0x18u), t97, t96, t95, loc_38, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t100 = (*out_edx);
        eax = t99;
        edx = t100;
    }
    goto L_10117ebe;
L_10117c7c: ;
E_10117c7c:
    if ((xi_ld8(self + (52)) & 0x20u) != 0u)
    {
E_10117cbf:
        t58 = (ecx & 0xffff0000u) | (uint16_t)((uint16_t)(XI_GLOBAL(uint32_t, 0x1036c190u)) - xi_ld16(self + (100)));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t58));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x1036c190u))));
        t59 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (184)) + xi_ld16(self + (60)));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t59));
        t60 = ((XI_GLOBAL(uint32_t, 0x1036c190u)) & 0xffff0000u) | xi_ld16(self + (58));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t60));
        t61 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t61));
        *out_eax = t60;
        *out_edx = t59;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t62 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_BlurFrame_P6CShapessss((uint32_t)(uintptr_t)(self), t61, t60, t59, (XI_GLOBAL(uint32_t, 0x1036c190u)), t58, edx, esi, 0u, edi, esi, (pnx_esp - 0x18u), t59, (XI_GLOBAL(uint32_t, 0x1036c190u)), t58, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
    }
    else
    {
E_10117c82:
        t52 = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(XI_GLOBAL(uint32_t, 0x1036c190u)) - xi_ld16(self + (100)));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t52));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)((XI_GLOBAL(uint32_t, 0x1036c190u))));
        t53 = ((XI_GLOBAL(uint32_t, 0x1036c190u)) & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (28)) + (uint16_t)(xi_ld16(self + (184)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (48))) + (0))) + (16))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t53));
        t54 = (t52 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (26)) + xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (48))) + (0))) + (14)));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t54));
        t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t55));
        *out_eax = t55;
        *out_edx = t54;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t56 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocateCompen(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t55, t54, t53, (XI_GLOBAL(uint32_t, 0x1036c190u)), t52, in_fswx, ebx, edi, esi, (pnx_esp - 0x18u), t54, t53, (XI_GLOBAL(uint32_t, 0x1036c190u)), t52, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
    }
    goto L_10117ebe;
L_10117e06: ;
E_10117e06:
    if (xi_ld8(self + (154)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (154));
        goto L_10117e5f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (154));
E_10117e10:
    if (esi == 0u) goto L_10117e5f;
E_10117e14:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t124 = (uint32_t)(int16_t)xi_ld16(self + (62)) - (uint32_t)(int16_t)ebx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t125 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t125));
    t126 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t126));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    d127 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t124 / (double)(int32_t)t125);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d127));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(cow_f2bits(d127)));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(int16_t)ebx));
    eax = (uint32_t)(int16_t)ebx;
    edx = (uint32_t)(int16_t)edi;
    loc_40 = 0u;
    loc_44 = t126;
    loc_48 = 0x3f800000u;
    loc_4c = cow_f2bits(d127);
    loc_50 = (uint32_t)(int16_t)edi;
    loc_54 = (uint32_t)(int16_t)ebx;
    goto L_10117e90;
L_10117e5f: ;
E_10117e5f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
    if (esi == 0u) goto L_10117e97;
E_10117e73:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    t128 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(int16_t)edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(int16_t)ebx));
    eax = t128;
    edx = (uint32_t)(int16_t)ebx;
    loc_40 = 1u;
    loc_44 = t128;
    loc_48 = 0x3f800000u;
    loc_4c = 0x3f800000u;
    loc_50 = (uint32_t)(int16_t)edi;
    loc_54 = (uint32_t)(int16_t)ebx;
    goto L_10117e90;
}
