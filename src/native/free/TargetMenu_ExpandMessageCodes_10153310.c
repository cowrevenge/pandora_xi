/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenu_ExpandMessageCodes_10153310.h"
#include "CTkItemData_fn_1015bd40_1015bd40.h"
#include "DmsgText_AppendIdString_1025afd0.h"
#include "DmsgText_AppendNodeType2_102591a0.h"
#include "DmsgText_AppendStringNode_1025af10.h"
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_AppendTypeTwo_1025b200.h"
#include "DmsgText_AppendValueNode_10259480.h"
#include "DmsgText_ClearHead_1025a830.h"
#include "DmsgText_ClearListHeader_10259110.h"
#include "DmsgText_ComposeTextA_102599b0.h"
#include "DmsgText_ComposeTextB_1025aac0.h"
#include "DmsgText_DeleteNodesA_10259e00.h"
#include "DmsgText_DeleteNodesB_1025a840.h"
#include "ItoStr_10153230.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_GetEntryWord3E_10153100.h"
#include "TargetMenu_IsMinus6Word_10153130.h"
#include "TargetMenu_Read2Byte7Bit_101531b0.h"
#include "TargetMenu_ReadArgCode_101531d0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "fn_10312090_10312090.h"
#include "sjis_pair_is_legal_101532f0.h"
#include "text_is_vowel_102589b0.h"

uintptr_t TargetMenu_ExpandMessageCodes(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_100ed590_v62 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t *arg_0x14, void *arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_158 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10153310_v2183 **)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-296)))
#define l_123 (*(uint8_t *)(uintptr_t)(xi_my + (-291)))
#define l_122 (*(uint8_t *)(uintptr_t)(xi_my + (-290)))
#define l_121 (*(uint8_t *)(uintptr_t)(xi_my + (-289)))
#define l_120 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(uintptr_t *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_n23174 *)(uintptr_t)(xi_my + (-276)))
#define l_d8 (*(uintptr_t *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(uintptr_t *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10154bf0_1 *)(uintptr_t)(xi_my + (-204)))
#define l_c0 (*(struct o_10153310_v2326 *)(uintptr_t)(xi_my + (-192)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_158;
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10153310_v2183 *l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6146 l_134;
    struct o_10005a40_v6146 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6146 l_128;
    uint8_t l_123;
    uint8_t l_122;
    uint8_t l_121;
    struct o_10005a40_v6146 l_120;
    struct o_10005a40_v6146 l_11c;
    uintptr_t l_118;
    struct o_n23174 l_114;
    uintptr_t l_d8;
    uintptr_t l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_10154bf0_1 l_cc;
    struct o_10153310_v2326 l_c0;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_11c;
    uintptr_t loc_120;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uintptr_t loc_130;
    uintptr_t loc_134;
    uintptr_t loc_138;
    uintptr_t loc_13c;
    uintptr_t loc_140;
    uintptr_t loc_144;
    uintptr_t loc_d0;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    void *t100;
    uint32_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    struct o_100ed590_v62 *t106;
    void *t107;
    uint32_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    void *t116;
    uintptr_t t117;
    struct o_10004f10_18 *t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uint32_t t123;
    uint32_t t124;
    struct o_10004f10_18 *t125;
    uintptr_t t126;
    uintptr_t t127;
    void *t128;
    uint32_t t129;
    uintptr_t t13;
    struct o_10004f10_18 *t130;
    uint32_t t131;
    uintptr_t t132;
    struct o_10153310_v1909 *t133;
    uintptr_t t134;
    void *t135;
    uint32_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uint32_t t15;
    void *t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10004f10_18 *t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_10004f10_18 *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100057d0_v234 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_100083d0_v160 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_10153310_v2183 *t66;
    struct o_10153310_v2183 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    struct o_1000d400_0 *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_12c.f_0;
            in_ebp = l_128.f_0;
            *out_ebp = l_128.f_0;
            *out_edi = l_12c.f_0;
            goto E_10153342;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_12c.f_0;
            in_ebp = l_128.f_0;
            *out_ebp = l_128.f_0;
            *out_edi = l_12c.f_0;
            goto E_1015334f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_130.f_0;
            in_edi = l_12c.f_0;
            in_ebp = l_128.f_0;
            *out_ebp = l_128.f_0;
            *out_edi = l_12c.f_0;
            *out_esi = l_130.f_0;
            goto E_10153363;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_134 = l_134.f_0;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_d0 = l_d0.f_0;
            goto E_10153364;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015336d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153374;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153382;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015338f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101533a5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101533ab;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101533b2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101533c4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101533d1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101533f1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153406;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015340d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153426;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153430;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153439;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015344b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153456;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153485;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153490;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153499;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101534af;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101534c0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101534d1;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101534e5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101534e7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101534fb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153503;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153517;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015351d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153525;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153532;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015353a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153547;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015354b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015354f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015355c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153564;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015356c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153572;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015357a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153582;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153588;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015359e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101535ab;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101535bb;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d0 = l_d0.f_0;
            goto E_101535ce;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d0 = l_d0.f_0;
            goto E_101535d2;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101535e0;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_d0 = l_d0.f_0;
            goto E_101535ea;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101535f1;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101535fd;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153604;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015361a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015363f;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153646;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015364f;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015365a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153670;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015368b;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101536aa;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101536b7;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101536c9;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101536e1;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101536f7;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153708;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153719;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015372e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153738;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153748;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015374d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153752;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015375b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015375e;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153764;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153769;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153770;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015377c;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153787;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015378f;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537a0;
        case 85:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537ad;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537b0;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537ba;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537c1;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537c3;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537d2;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_13c = (uintptr_t)l_13c;
            loc_138 = l_138.f_0;
            goto E_101537dd;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537e0;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537e5;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537e7;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101537f6;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153804;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153809;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153811;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153816;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015381f;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015382a;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153838;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153853;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015385c;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015386a;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153878;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153883;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015388f;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153898;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015389d;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538a6;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538b1;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538bf;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538c8;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538ce;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538da;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538e5;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538ed;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538f2;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101538fe;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153909;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153911;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_144 = l_144.f_0;
            loc_140 = l_140.f_0;
            goto E_10153914;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015391d;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015392b;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153939;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153944;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153950;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153959;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015397a;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10153984;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1015399a;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101539ad;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_d0 = l_d0.f_0;
            goto E_101539b6;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_d0 = l_d0.f_0;
            goto E_101539c5;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            loc_120 = l_120.f_0;
            loc_11c = l_11c.f_0;
            loc_d0 = l_d0.f_0;
            goto E_101539ca;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_101539da;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = (uint32_t)in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101539e7;
        default:
            break;
    }
    l_128.f_0 = in_ebp;
    l_12c.f_0 = in_edi;
    t1 = arg_0x10;
    l_130.f_0 = t1;
    t2 = arg_0xc;
    l_134.f_0 = t2;
    l_11c.f_0 = 0u;
    l_123 = (uint8_t)0u;
    l_121 = (uint8_t)0u;
    l_122 = (uint8_t)0u;
    *out_eax = t1;
    *out_ecx = t2;
    *out_edx = in_edx;
    t3 = StringPageDestroyAll((void *)(*out_ecx), t1, (*out_edx), t2, t1, &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10153342:;
    if (eax == 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        loc_128 = in_ebp;
        loc_12c = in_edi;
        goto L_101539da;
    }
    ebp = eax;
E_1015334f:;
    l_130.f_0 = in_esi;
    l_120.f_0 = 0u;
    if ((*((uint8_t *)ebp)) == 0u)
    {
        edx = 0u;
        ebx = in_ebx;
        edi = 0u;
        loc_128 = in_ebp;
        loc_12c = in_edi;
        loc_130 = in_esi;
        loc_120 = 0u;
        goto L_101539ca;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ebp));
E_10153363:;
    l_134.f_0 = in_ebx;
    edx = 0u;
    esi = 0u;
    loc_128 = in_ebp;
    loc_12c = in_edi;
    loc_130 = in_esi;
    loc_120 = 0u;
    loc_134 = in_ebx;
    loc_11c = l_11c.f_0;
    loc_d0 = l_d0.f_0;
L_10153364:;
E_10153364:;
    l_138.f_0 = (uint32_t)((uint32_t)ebp + (uint32_t)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = (XI_AT(-316) sjis_pair_is_legal((uint32_t)ebp + (uint32_t)esi, &pnx_callee_eax, out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = (uint32_t)ebp + (uint32_t)esi;
E_1015336d:;
    if (eax != 0)
    {
        goto L_101533a5;
    }
E_10153374:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg_0x8))
    {
        eax = (uint32_t)edx + 1u;
        ecx = arg_0x8;
    E_1015338f:;
        l_120.f_0 = eax;
        t9 = *((uint8_t *)edi);
        *(uint8_t *)((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)edx))) = (uint8_t)((uint8_t)t9);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
        esi = (uint32_t)esi + 1u;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
    }
    else
    {
        eax = (uint32_t)edx + 1u;
        ecx = arg_0x8;
    E_10153382:;
        l_11c.f_0 = 0xffffffffu;
        loc_11c = 0xffffffffu;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
    }
L_101539b6:;
E_101539b6:;
    if ((*(uint8_t *)(ebp + esi)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(ebp + esi));
        edx = loc_120;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
        loc_130 = l_130.f_0;
        loc_134 = l_134.f_0;
        goto L_10153364;
    }
    edx = loc_120;
E_101539c5:;
    ebx = l_134.f_0;
    edi = loc_11c;
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
    loc_130 = l_130.f_0;
L_101539ca:;
E_101539ca:;
    *(uint8_t *)((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)edx))) = (uint8_t)0u;
    if (((int32_t)edi) < 0)
    {
        esi = loc_130;
        goto L_101539e7;
    }
    esi = loc_130;
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
L_101539da:;
E_101539da:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_12c;
    *out_ebp = loc_128;
    *out_edx = edx;
    return l_120.f_0;
L_101533a5:;
E_101533a5:;
    l_138.f_0 = (uintptr_t)((struct o_10004f10_18 *)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = TargetMenu_IsMinus6Word((struct o_1000de20_2 *)((struct o_10004f10_18 *)edi), out_ecx, out_edx);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_101533ab:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101533f1;
    }
E_101533b2:;
    if (((int32_t)((uint32_t)l_120.f_0 + 2u)) < ((int32_t)arg_0x8))
    {
        eax = l_120.f_0;
        edx = (uint32_t)l_120.f_0 + 2u;
    E_101533d1:;
        t13 = (uintptr_t)arg_0x4;
        t14 = *((uint8_t *)edi);
        *(uint8_t *)(eax + t13) = (uint8_t)((uint8_t)t14);
        *(uint8_t *)(eax + t13 + 1) = (uint8_t)(*(uint8_t *)(ebp + esi + 1));
        l_120.f_0 = (uint32_t)((uint32_t)eax + 2u);
        ecx = t13;
        esi = (uint32_t)esi + 2u;
        loc_11c = l_11c.f_0;
        loc_120 = (uint32_t)eax + 2u;
        eax = (uint32_t)eax + 2u;
        loc_d0 = l_d0.f_0;
    }
    else
    {
        eax = l_120.f_0;
        ecx = arg_0x8;
    E_101533c4:;
        l_11c.f_0 = 0xffffffffu;
        loc_11c = 0xffffffffu;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
    }
    goto L_101539b6;
L_101533f1:;
E_101533f1:;
    if ((((uint32_t)((int8_t)(*(uint8_t *)(ebp + esi + 2)))) + 0x7fu) > 0xdu)
    {
        eax = ((uint32_t)((int8_t)(*(uint8_t *)(ebp + esi + 2)))) + 0x7fu;
        esi = (uint32_t)esi + 3u;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
        goto L_101539b6;
    }
    eax = ((uint32_t)((int8_t)(*(uint8_t *)(ebp + esi + 2)))) + 0x7fu;
    esi = (uint32_t)esi + 3u;
E_10153406:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1015340d;
        case 2:
            goto L_10153499;
        case 4:
            goto L_10153517;
        case 5:
            goto L_1015351d;
        case 6:
            goto L_10153532;
        case 3:
            goto L_1015353a;
        case 7:
            goto L_10153547;
        case 8:
            goto L_1015355c;
        case 9:
            goto L_10153572;
        case 1:
            goto L_10153588;
        case 12:
            goto L_101535f1;
        case 10:
            goto L_10153604;
        case 11:
            goto L_1015365a;
        case 13:
            goto L_101536e1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1015340d:;
E_1015340d:;
    t132 = (*(uint8_t *)(ebp + esi)) & 0x7fu;
    *(&l_114.a_1c[2]) = t132;
    l_138.f_0 = t132;
    l_13c = (struct o_10153310_v2183 *)g_10578548.f_0;
    *out_eax = (uintptr_t)g_10578548.f_0;
    t133 = g_10578548.f_0;
    t134 = (TargetMenu_GetEntryWord3E((struct o_10153100_0 *)t133, t132, &pnx_callee_eax), pnx_callee_eax);
    eax = t134;
    esi = (uint32_t)esi + 2u;
E_10153426:;
    if (((int16_t)eax) > 0)
    {
        eax = (uint32_t)((int16_t)eax);
    E_10153430:;
        ebx = eax;
        edi = (uintptr_t)(&l_40);
    L_10153439:;
    E_10153439:;
        t135 = arg_0x18;
        l_138.f_0 = (uintptr_t)t135;
        l_13c = (struct o_10153310_v2183 *)XI_NARROW((uint32_t)((uint32_t)ebp + (uint32_t)esi));
        l_140.f_0 = (uintptr_t)((struct o_10002760_0 *)edi);
        *out_eax = eax;
        t136 = TargetMenu_ReadArgCode((uintptr_t *)((struct o_10002760_0 *)edi), (struct o_101531d0_1 *)XI_NARROW((uint32_t)ebp + (uint32_t)esi), (struct o_101531d0_2 *)t135, out_ecx, out_edx);
        eax = t136;
    E_1015344b:;
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            esi = (uint32_t)eax + (uint32_t)esi;
            edi = (uint32_t)edi + 4u;
            goto L_10153439;
        }
        esi = (uint32_t)eax + (uint32_t)esi;
    }
E_10153456:;
    l_138.f_0 = (uintptr_t)(&l_40);
    l_13c = 0;
    t137 = *(&l_114.a_1c[2]);
    l_140.f_0 = t137;
    l_144.f_0 = 0u;
    t138 = (uint32_t)arg_0x8 - (uint32_t)l_120.f_0;
    l_148.f_0 = t138;
    t139 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)l_120.f_0))));
    l_14c.f_0 = t139;
    *out_eax = (uintptr_t)arg_0x4;
    *out_ecx = t139;
    t140 = (uintptr_t)arg_0x4;
    t141 = l_120.f_0;
    t142 = (XI_AT(-336) TargetMenu_ExpandMessageCodes(0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_100ed590_v62 *)t139, t138, 0u, t137, 0, (void *)(&l_40), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t143 = (*out_ecx);
    eax = t142;
    ecx = t143;
    edi = t141;
E_10153485:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1015364f;
    }
E_10153490:;
    l_11c.f_0 = eax;
    loc_11c = eax;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_10153499:;
E_10153499:;
    t128 = arg_0x18;
    l_138.f_0 = (uintptr_t)t128;
    l_13c = (struct o_10153310_v2183 *)XI_NARROW((uint32_t)((uint32_t)ebp + (uint32_t)esi));
    l_140.f_0 = (uintptr_t)((&l_114.a_1c[1]));
    *out_eax = (uintptr_t)((&l_114.a_1c[1]));
    t129 = TargetMenu_ReadArgCode((&l_114.a_1c[1]), (struct o_101531d0_1 *)XI_NARROW((uint32_t)ebp + (uint32_t)esi), (struct o_101531d0_2 *)t128, out_ecx, out_edx);
    eax = t129;
    edi = (uintptr_t)t128;
E_101534af:;
    l_144.f_0 = (uintptr_t)((void *)edi);
    t130 = (struct o_10004f10_18 *)XI_NARROW(((uint32_t)eax + (uint32_t)ebp) + (uint32_t)esi);
    l_148.f_0 = (uintptr_t)t130;
    l_14c.f_0 = (uintptr_t)((&l_114.a_1c[3]));
    *out_eax = eax;
    t131 = TargetMenu_ReadArgCode((&l_114.a_1c[3]), (struct o_101531d0_1 *)t130, (struct o_101531d0_2 *)((void *)edi), out_ecx, out_edx);
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t131;
E_101534c0:;
    if (*(&l_114.a_1c[1]) != *(&l_114.a_1c[3]))
    {
        ecx = *(&l_114.a_1c[3]);
        esi = (uint32_t)eax + (uint32_t)esi;
        eax = *(&l_114.a_1c[1]);
        sf = ((int32_t)((uint32_t)(*(&l_114.a_1c[1])) - (uint32_t)(*(&l_114.a_1c[3])))) < 0;
        of = (((uint32_t)(*(&l_114.a_1c[1])) ^ (uint32_t)(*(&l_114.a_1c[3]))) & ((uint32_t)(*(&l_114.a_1c[1])) ^ ((uint32_t)(*(&l_114.a_1c[1])) - (uint32_t)(*(&l_114.a_1c[3]))))) >> 0x1fu;
    E_101534e5:;
        if (sf == of)
        {
        E_101534fb:;
            if (((int32_t)eax) <= ((int32_t)ecx))
            {
                loc_11c = l_11c.f_0;
                loc_120 = l_120.f_0;
                loc_d0 = l_d0.f_0;
            }
            else
            {
            E_10153503:;
                l_123 = (uint8_t)0u;
                l_121 = (uint8_t)0u;
                l_122 = (uint8_t)1u;
                loc_11c = l_11c.f_0;
                loc_120 = l_120.f_0;
                loc_d0 = l_d0.f_0;
            }
        }
        else
        {
        E_101534e7:;
            l_123 = (uint8_t)0u;
            l_121 = (uint8_t)1u;
            l_122 = (uint8_t)0u;
            loc_11c = l_11c.f_0;
            loc_120 = l_120.f_0;
            loc_d0 = l_d0.f_0;
        }
    }
    else
    {
        ecx = *(&l_114.a_1c[3]);
        esi = (uint32_t)eax + (uint32_t)esi;
        eax = *(&l_114.a_1c[1]);
    E_101534d1:;
        l_123 = (uint8_t)1u;
        l_121 = (uint8_t)0u;
        l_122 = (uint8_t)0u;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
    }
    goto L_101539b6;
L_10153517:;
E_10153517:;
    eax = ((uint32_t)eax & 0xffffff00u) | l_123;
L_1015354b:;
E_1015354b:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10153582;
    }
E_1015354f:;
    ecx = (uint32_t)((int8_t)(*(uint8_t *)(ebp + esi)));
    esi = ((uint32_t)esi + ((uint32_t)((int8_t)(*(uint8_t *)(ebp + esi))))) + 1u;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_1015351d:;
E_1015351d:;
    if (l_123 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_123;
        goto L_10153582;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_123;
L_10153525:;
E_10153525:;
    esi = ((uint32_t)esi + ((uint32_t)((int8_t)(*(uint8_t *)(ebp + esi))))) + 1u;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_10153532:;
E_10153532:;
    if (l_122 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_122;
        goto L_10153582;
    }
L_1015353a:;
E_1015353a:;
    eax = (uint32_t)((int8_t)(*(uint8_t *)(ebp + esi)));
    esi = ((uint32_t)esi + ((uint32_t)((int8_t)(*(uint8_t *)(ebp + esi))))) + 1u;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_10153547:;
E_10153547:;
    eax = ((uint32_t)eax & 0xffffff00u) | l_121;
    goto L_1015354b;
L_1015355c:;
E_1015355c:;
    if (l_122 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_122;
        goto L_10153525;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_122;
E_10153564:;
    if (l_123 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_123;
        goto L_10153525;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_123;
E_1015356c:;
    esi = (uint32_t)esi + 1u;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_10153572:;
E_10153572:;
    if (l_121 != 0u)
    {
        goto L_1015353a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_121;
E_1015357a:;
    if (l_123 != 0u)
    {
        goto L_1015353a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_123;
L_10153582:;
E_10153582:;
    esi = (uint32_t)esi + 1u;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_10153588:;
E_10153588:;
    t116 = arg_0x18;
    l_138.f_0 = (uintptr_t)t116;
    l_13c = (struct o_10153310_v2183 *)XI_NARROW((uint32_t)((uint32_t)ebp + (uint32_t)esi));
    l_140.f_0 = (uintptr_t)((&l_114.a_1c[0]));
    *out_eax = (uintptr_t)((&l_114.a_1c[0]));
    t117 = TargetMenu_ReadArgCode((&l_114.a_1c[0]), (struct o_101531d0_1 *)XI_NARROW((uint32_t)ebp + (uint32_t)esi), (struct o_101531d0_2 *)t116, out_ecx, out_edx);
    eax = t117;
E_1015359e:;
    t118 = (struct o_10004f10_18 *)XI_NARROW(((uint32_t)eax + (uint32_t)ebp) + (uint32_t)esi);
    l_144.f_0 = (uintptr_t)t118;
    *out_ecx = (uintptr_t)t118;
    *out_edx = eax;
    {
        pnx_callee_eax = eax;
        t119 = (TargetMenu_Read2Byte7Bit((struct o_1000de20_2 *)t118, &pnx_callee_eax), pnx_callee_eax);
    }
    t120 = (*out_ecx);
    t121 = (*out_edx);
    eax = t119;
    ecx = t120;
    edx = t121;
E_101535ab:;
    t122 = (((uint32_t)ebp + (uint32_t)edx) + (uint32_t)esi) + 2u;
    l_148.f_0 = t122;
    *out_edx = (uint32_t)edx + 2u;
    {
        pnx_callee_eax = t122;
        t123 = (TargetMenu_Read2Byte7Bit((struct o_1000de20_2 *)t122, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t124 = (uint32_t)(*out_edx);
    edx = t124;
    edi = eax;
    eax = t123;
E_101535bb:;
    l_d0.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
    if (((int32_t)(*(&l_114.a_1c[0]))) < 0)
    {
        ecx = (uint32_t)eax + (uint32_t)esi;
        loc_d0 = (uint32_t)eax + (uint32_t)esi;
        eax = *(&l_114.a_1c[0]);
        goto L_101535ea;
    }
    ecx = (uint32_t)eax + (uint32_t)esi;
    loc_d0 = (uint32_t)eax + (uint32_t)esi;
    eax = *(&l_114.a_1c[0]);
E_101535ce:;
    if (((int32_t)eax) >= ((int32_t)edi))
    {
        goto L_101535ea;
    }
E_101535d2:;
    t125 = (struct o_10004f10_18 *)XI_NARROW((((((uint32_t)eax * 2u) + (uint32_t)ebp) + (uint32_t)edx) + (uint32_t)esi) + 2u);
    l_138.f_0 = (uintptr_t)t125;
    *out_ecx = (uintptr_t)t125;
    {
        pnx_callee_eax = eax;
        t126 = (TargetMenu_Read2Byte7Bit((struct o_1000de20_2 *)t125, &pnx_callee_eax), pnx_callee_eax);
    }
    t127 = (*out_ecx);
    eax = t126;
    ecx = t127;
E_101535e0:;
    esi = (uint32_t)eax + (uint32_t)esi;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_101535ea:;
E_101535ea:;
    esi = ecx;
    loc_11c = l_11c.f_0;
    loc_120 = l_120.f_0;
    goto L_101539b6;
L_101535f1:;
E_101535f1:;
    if (((int32_t)esi) >= ((int32_t)l_d0.f_0))
    {
        eax = l_d0.f_0;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
    }
    else
    {
        eax = l_d0.f_0;
    E_101535fd:;
        esi = eax;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
    }
    goto L_101539b6;
L_10153604:;
E_10153604:;
    t107 = arg_0x18;
    l_138.f_0 = (uintptr_t)t107;
    l_13c = (struct o_10153310_v2183 *)XI_NARROW((uint32_t)((uint32_t)ebp + (uint32_t)esi));
    l_140.f_0 = (uintptr_t)((&l_114.a_1c[4]));
    *out_eax = (uint32_t)ebp + (uint32_t)esi;
    t108 = TargetMenu_ReadArgCode((&l_114.a_1c[4]), (struct o_101531d0_1 *)XI_NARROW((uint32_t)ebp + (uint32_t)esi), (struct o_101531d0_2 *)t107, out_ecx, out_edx);
    eax = t108;
E_1015361a:;
    t109 = *(&l_114.a_1c[4]);
    l_144.f_0 = t109;
    t110 = (uint32_t)arg_0x8 - (uint32_t)l_120.f_0;
    l_148.f_0 = t110;
    t111 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)l_120.f_0))));
    l_14c.f_0 = t111;
    *out_eax = t110;
    *out_ecx = (uintptr_t)arg_0x4;
    t112 = (uintptr_t)arg_0x4;
    t113 = l_120.f_0;
    t114 = ItoStr(t111, t110, t109, out_edx);
    t115 = (*out_ecx);
    ecx = t115;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t114;
    edi = t113;
E_1015363f:;
    if (((int32_t)eax) >= 0)
    {
        goto L_1015364f;
    }
E_10153646:;
    l_11c.f_0 = eax;
    loc_11c = eax;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_1015364f:;
E_1015364f:;
    l_120.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    loc_11c = l_11c.f_0;
    loc_120 = (uint32_t)eax + (uint32_t)edi;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_1015365a:;
E_1015365a:;
    t100 = arg_0x18;
    l_138.f_0 = (uintptr_t)t100;
    l_13c = (struct o_10153310_v2183 *)XI_NARROW((uint32_t)((uint32_t)ebp + (uint32_t)esi));
    l_140.f_0 = (uintptr_t)(&l_d4);
    *out_eax = (uintptr_t)t100;
    t101 = TargetMenu_ReadArgCode(&l_d4, (struct o_101531d0_1 *)XI_NARROW((uint32_t)ebp + (uint32_t)esi), (struct o_101531d0_2 *)t100, out_ecx, out_edx);
    eax = t101;
E_10153670:;
    if (arg_0x14[(int32_t)((uint32_t)l_d4)] == 0u)
    {
        ecx = (uintptr_t)arg_0x14;
        esi = (uint32_t)eax + (uint32_t)esi;
        eax = l_d4;
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
        goto L_101539b6;
    }
    ecx = (uintptr_t)arg_0x14;
    edx = arg_0x14[(int32_t)((uint32_t)l_d4)];
    esi = (uint32_t)eax + (uint32_t)esi;
E_1015368b:;
    t102 = l_120.f_0;
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t103 = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)t103) < ((int32_t)((uint32_t)arg_0x8 - (uint32_t)t102)))
    {
        eax = (uint32_t)arg_0x8 - (uint32_t)t102;
        ecx = t103;
        ebx = t102;
        edi = t103;
        goto L_101536b7;
    }
    eax = (uint32_t)arg_0x8 - (uint32_t)t102;
    ecx = t103;
E_101536aa:;
    l_11c.f_0 = 0xffffffffu;
    loc_11c = 0xffffffffu;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_101536b7:;
E_101536b7:;
    l_138.f_0 = eax;
    l_13c = ((struct o_10153310_v2183 *)edx);
    t104 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)ebx))));
    l_140.f_0 = t104;
    t105 = fn_10312090((struct o_10001520_v178 *)t104, (uintptr_t)((struct o_10153310_v2183 *)edx), eax, t104, (*out_edx), out_edx);
    eax = t105;
E_101536c9:;
    t106 = arg_0x4;
    *(uint8_t *)((unsigned char *)t106 - 1 + ((int32_t)((uint32_t)arg_0x8))) = (uint8_t)0u;
    ecx = (uintptr_t)t106;
L_101539ad:;
E_101539ad:;
    l_120.f_0 = (uint32_t)((uint32_t)ebx + (uint32_t)edi);
    loc_11c = l_11c.f_0;
    loc_120 = (uint32_t)ebx + (uint32_t)edi;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_101536e1:;
E_101536e1:;
    t16 = arg_0x18;
    l_138.f_0 = (uintptr_t)t16;
    l_13c = (struct o_10153310_v2183 *)XI_NARROW((uint32_t)((uint32_t)ebp + (uint32_t)esi));
    l_140.f_0 = (uintptr_t)(&l_d8);
    *out_eax = (uint32_t)ebp + (uint32_t)esi;
    *out_ecx = (uintptr_t)(&l_d8);
    t17 = TargetMenu_ReadArgCode(&l_d8, (struct o_101531d0_1 *)XI_NARROW((uint32_t)ebp + (uint32_t)esi), (struct o_101531d0_2 *)t16, out_ecx, out_edx);
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
    edi = (uintptr_t)t16;
E_101536f7:;
    l_144.f_0 = (uintptr_t)((void *)edi);
    t19 = (struct o_10004f10_18 *)XI_NARROW(((uint32_t)eax + (uint32_t)ebp) + (uint32_t)esi);
    l_148.f_0 = (uintptr_t)t19;
    l_14c.f_0 = (uintptr_t)(&l_118);
    *out_eax = (uintptr_t)(&l_118);
    t20 = TargetMenu_ReadArgCode(&l_118, (struct o_101531d0_1 *)t19, (struct o_101531d0_2 *)((void *)edi), out_ecx, out_edx);
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t20;
E_10153708:;
    l_150.f_0 = (uintptr_t)((void *)edi);
    t21 = (struct o_10004f10_18 *)XI_NARROW(((uint32_t)eax + (uint32_t)ebp) + (uint32_t)esi);
    l_154.f_0 = (uintptr_t)t21;
    l_158.f_0 = (uintptr_t)(&l_114);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_114);
    t22 = TargetMenu_ReadArgCode((uintptr_t *)(&l_114), (struct o_101531d0_1 *)t21, (struct o_101531d0_2 *)((void *)edi), out_ecx, out_edx);
    t23 = (*out_edx);
    edx = t23;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t22;
E_10153719:;
    t24 = l_d8;
    l_138.f_0 = t24;
    *out_eax = t24;
    *out_ecx = (uintptr_t)g_10621808;
    *out_edx = edx;
    t25 = (uintptr_t)g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-316) CTkItemData_fn_1015bd40(t24, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    esi = (uint32_t)eax + (uint32_t)esi;
    eax = t26;
E_1015372e:;
    if (eax == 0)
    {
        loc_11c = l_11c.f_0;
        loc_120 = l_120.f_0;
        loc_d0 = l_d0.f_0;
        goto L_101539b6;
    }
    edi = eax;
E_10153738:;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        ecx = g_10456a28;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1015375b;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    ecx = g_10456a28;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_10153748:;
    if (eax == 2u)
    {
        goto L_10153752;
    }
E_1015374d:;
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_1015375e;
    }
L_10153752:;
E_10153752:;
    eax = 1u;
L_10153769:;
E_10153769:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10153770;
        case 1:
            goto L_1015378f;
        case 2:
            goto L_10153816;
        case 3:
            goto L_1015389d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1015375b:;
E_1015375b:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_1015375e:;
E_1015375e:;
    if (!cf && !zf)
    {
        goto L_10153959;
    }
E_10153764:;
    goto L_10153769;
L_10153770:;
E_10153770:;
    l_138.f_0 = 0x80u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_1000d400_0 **)edi));
    t90 = *((struct o_1000d400_0 **)edi);
    t91 = XI_CALL_AT(-312, (uintptr_t)t90->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)edi), (uintptr_t)0u, 0u);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    eax = t91;
    ecx = t92;
    edx = t93;
E_1015377c:;
    l_13c = ((struct o_10153310_v2183 *)eax);
    l_140.f_0 = (uintptr_t)(&l_c0);
    *out_ecx = ecx;
    fn_10312090((struct o_10001520_v178 *)(&l_c0), (uintptr_t)((struct o_10153310_v2183 *)eax), l_138.f_0, (uintptr_t)(&l_c0), (*out_edx), out_edx);
    t94 = (*out_ecx);
    ecx = t94;
E_10153787:;
L_10153959:;
E_10153959:;
    t95 = l_120.f_0;
    edi = (uintptr_t)(&l_c0);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t96 = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)t96) < ((int32_t)((uint32_t)arg_0x8 - (uint32_t)t95)))
    {
        eax = (uint32_t)arg_0x8 - (uint32_t)t95;
        ebx = t95;
        edi = t96;
        goto L_10153984;
    }
    eax = (uint32_t)arg_0x8 - (uint32_t)t95;
    ecx = t96;
E_1015397a:;
    l_11c.f_0 = 0xffffffffu;
    loc_11c = 0xffffffffu;
    loc_120 = l_120.f_0;
    loc_d0 = l_d0.f_0;
    goto L_101539b6;
L_1015378f:;
E_1015378f:;
    l_138.f_0 = 0x80u;
    if (l_118 != 1u)
    {
        ecx = (uintptr_t)((struct o_100013c0_t3 *)edi);
        edx = ((struct o_100013c0_t3 *)edi)->f_0;
    E_10153809:;
        l_13c = (struct o_10153310_v2183 *)(&l_c0);
        XI_CALL_AT(-308, (uintptr_t)((struct o_100083d0_v160 *)edx)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)(&l_c0), (uintptr_t)0x80u);
        t89 = (*out_ecx);
        ecx = t89;
    E_10153811:;
    }
    else
    {
        ecx = (uintptr_t)((struct o_100013c0_t3 *)edi);
        edx = ((struct o_100013c0_t3 *)edi)->f_0;
    E_101537a0:;
        l_13c = (struct o_10153310_v2183 *)(&l_c0);
        if (l_114.f_0 != 0)
        {
            eax = (uintptr_t)(&l_c0);
            loc_138 = 0x80u;
            loc_13c = (uintptr_t)(&l_c0);
            goto L_101537dd;
        }
    E_101537ad:;
        *out_eax = (uintptr_t)(&l_c0);
        *out_edx = edx;
        t81 = XI_CALL_AT(-308, (uintptr_t)((struct o_100030c0_v5 *)edx)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)(&l_c0), (uintptr_t)0x80u);
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
    E_101537b0:;
        l_138.f_0 = (uintptr_t)(&l_c0);
        *out_ecx = (uintptr_t)(&l_c0);
        t83 = (uint32_t)text_is_vowel((void *)((struct o_10153310_v2326 *)(*out_ecx)), (struct o_102589b0_1 *)(&l_c0), edx, out_ecx, out_edx);
        t84 = (*out_ecx);
        eax = t83;
        ecx = t84;
    E_101537ba:;
        if (eax == 0)
        {
            goto L_101537e5;
        }
    E_101537c1:;
        eax = 0u;
    L_101537c3:;
    E_101537c3:;
        t85 = g_10371e8c[(int32_t)((uint32_t)eax)];
        *(uint8_t *)((unsigned char *)&l_c0 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t85);
        if (((uint8_t)t85) != 0u)
        {
            eax = (uint32_t)eax + 1u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | t85;
            goto L_101537c3;
        }
    E_101537d2:;
        l_138.f_0 = 0x7du;
        l_13c = (struct o_10153310_v2183 *)(((unsigned char *)&l_c0 + 3));
        eax = (uintptr_t)(((unsigned char *)&l_c0 + 3));
        ecx = (uintptr_t)((struct o_100013c0_t3 *)edi);
        edx = ((struct o_100013c0_t3 *)edi)->f_0;
        loc_138 = 0x7du;
        loc_13c = (uintptr_t)(((unsigned char *)&l_c0 + 3));
    L_101537dd:;
    E_101537dd:;
        XI_CALL_AT(-308, (uintptr_t)((struct o_100030c0_v5 *)edx)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)loc_13c, (uintptr_t)loc_138);
        t88 = (*out_ecx);
        ecx = t88;
    E_101537e0:;
    }
    goto L_10153959;
L_101537e5:;
E_101537e5:;
    eax = 0u;
L_101537e7:;
E_101537e7:;
    t86 = g_10371e88[(int32_t)((uint32_t)eax)];
    *(uint8_t *)((unsigned char *)&l_c0 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t86);
    if (((uint8_t)t86) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t86;
        goto L_101537e7;
    }
E_101537f6:;
    l_138.f_0 = 0x7eu;
    l_13c = (struct o_10153310_v2183 *)(((unsigned char *)&l_c0 + 2));
    XI_CALL_AT(-308, (uintptr_t)(*((struct o_100030c0_v5 **)edi))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100030c0_v5 **)edi), (uintptr_t)0u, 2u, (uintptr_t)(((unsigned char *)&l_c0 + 2)), (uintptr_t)0x7eu);
    t87 = (*out_ecx);
    ecx = t87;
E_10153804:;
    goto L_10153959;
L_10153816:;
E_10153816:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (DmsgText_ClearListHeader((struct o_10259110_0 *)(((struct o_n23175 *)&l_114.p_30)), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1015381f:;
    l_138.f_0 = 0u;
    *out_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100bf3e0_v1206 *)(*out_eax));
        t64 = ((XI_AT(-316) DmsgText_AppendNodeType2(0u, (struct o_102591a0_1 *)(((struct o_n23175 *)&l_114.p_30)), 0u, (*out_edx), (*out_esi), (struct o_102591a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_1015382a:;
    l_138.f_0 = (uintptr_t)(&g_1034f2b8);
    (XI_AT(-316) DmsgText_AppendString((struct o_10259340_1 *)(((struct o_n23175 *)&l_114.p_30)), (struct o_100be760_v2000 *)(&g_1034f2b8), in_df, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
E_10153838:;
    l_138.f_0 = (uintptr_t)((uintptr_t *)edi);
    t66 = (struct o_10153310_v2183 *)XI_NARROW(l_118 != 1u);
    l_13c = t66;
    t67 = l_114.f_0;
    l_140.f_0 = (uintptr_t)t67;
    *out_eax = l_118;
    *out_edx = (uintptr_t)t67;
    t68 = l_118;
    {
        pnx_callee_eax = (*out_eax);
        t69 = ((XI_AT(-324) DmsgText_AppendValueNode(0u, (struct o_10259280_0 *)(((struct o_n23175 *)&l_114.p_30)), (struct o_100186c0_v21 *)t67, (uintptr_t)t66, ((uintptr_t *)edi), (*out_edi), (*out_edx), (*out_esi), (struct o_10259280_0 *)(*out_edi), (struct o_10259480_9 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_10153853:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-312) KaBuffData_ctor((uintptr_t)(&l_cc), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t71 = (*out_edx);
    edx = t71;
E_1015385c:;
    l_138.f_0 = (uintptr_t)(&l_cc);
    *out_eax = (uintptr_t)(&l_cc);
    *out_edx = edx;
    t72 = (XI_AT(-316) DmsgText_ComposeTextA(0u, (struct o_10025330_0 *)(((struct o_n23175 *)&l_114.p_30)), &l_cc, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10025330_0 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_1015386a:;
    l_138.f_0 = 0x80u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (XiString_c_str((struct o_1018d470_0 *)(&l_cc), &pnx_callee_eax), pnx_callee_eax);
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_10153878:;
    l_13c = ((struct o_10153310_v2183 *)eax);
    l_140.f_0 = (uintptr_t)(&l_c0);
    *out_edx = edx;
    t76 = fn_10312090((struct o_10001520_v178 *)(&l_c0), (uintptr_t)((struct o_10153310_v2183 *)eax), l_138.f_0, (uintptr_t)((struct o_10153310_v2183 *)eax), (*out_edx), out_edx);
    t77 = (uint32_t)(*out_edx);
    eax = t76;
    edx = t77;
E_10153883:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t78 = (XI_AT(-312) XiString_dtor((uintptr_t)(&l_cc), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_1015388f:;
    (XI_AT(-312) DmsgText_DeleteNodesA(0u, (struct o_10259110_0 *)(((struct o_n23175 *)&l_114.p_30)), (*out_eax), (*out_edx), (*out_esi), (struct o_10259110_0 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t80 = (*out_ecx);
    ecx = t80;
E_10153898:;
    goto L_10153959;
L_1015389d:;
E_1015389d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (DmsgText_ClearHead((struct o_10259110_0 *)(((struct o_10259340_1 *)&l_114.p_10)), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_101538a6:;
    l_138.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t32 = ((XI_AT(-316) DmsgText_AppendTypeTwo((struct o_102591a0_1 *)(((struct o_10259340_1 *)&l_114.p_10)), 2u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_101538b1:;
    l_138.f_0 = (uintptr_t)(&g_1034f2b8);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-316) DmsgText_AppendStringNode(0u, (struct o_1025a140_1 *)(((struct o_10259340_1 *)&l_114.p_10)), (struct o_100186c0_v21 *)(&g_1034f2b8), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1025a140_1 *)(*out_ebp), (*out_edi), (struct o_102593b0_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_101538bf:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-312) KaBuffData_ctor((uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0])), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    edx = t36;
E_101538c8:;
    t37 = l_118;
    if (((int32_t)t37) > 1)
    {
    E_101538f2:;
        l_138.f_0 = (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0]));
        *out_eax = (uintptr_t)(*((struct o_100083d0_v160 **)edi));
        *out_edx = edx;
        t45 = *((struct o_100083d0_v160 **)edi);
        t46 = XI_CALL_AT(-312, (uintptr_t)t45->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100083d0_v160 **)edi), (uintptr_t)0u, 0u);
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
    E_101538fe:;
        l_13c = 0;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t48 = (XiString_c_str((struct o_1018d470_0 *)(&l_114), &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t48;
    E_10153909:;
        l_140.f_0 = eax;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)edi);
        t49 = *((uintptr_t *)edi);
        t50 = XI_CALL_AT(-316, (uintptr_t)((struct o_1000d400_0 *)t49)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 1u, (uintptr_t)eax);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    E_10153911:;
        l_140.f_0 = eax;
        l_144.f_0 = 4u;
        loc_140 = eax;
        loc_144 = 4u;
    }
    else
    {
    E_101538ce:;
        l_138.f_0 = (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0]));
        *out_eax = (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0]));
        *out_edx = (uintptr_t)((struct o_100057d0_t3 *)edi)->f_0;
        t38 = ((struct o_100057d0_t3 *)edi)->f_0;
        t39 = XI_CALL_AT(-308, (uintptr_t)t38->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)edi), (uintptr_t)0u, 1u, (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0])));
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    E_101538da:;
        l_138.f_0 = 0u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t41 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_10153310_v2588 *)&l_114.a_4[0])), &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t41;
    E_101538e5:;
        l_13c = ((struct o_10153310_v2183 *)eax);
        *out_eax = (uintptr_t)((struct o_10153310_v2183 *)eax);
        *out_edx = *((uintptr_t *)edi);
        t42 = *((uintptr_t *)edi);
        t43 = XI_CALL_AT(-316, (uintptr_t)((struct o_1000d400_0 *)t42)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_101538ed:;
        l_140.f_0 = eax;
        l_144.f_0 = 3u;
        loc_140 = eax;
        loc_144 = 3u;
    }
E_10153914:;
    *out_edx = edx;
    ((XI_AT(-328) DmsgText_AppendIdString(((struct o_10259340_1 *)&l_114.p_10), l_138.f_0, loc_144, loc_140, (struct o_100be760_v2000 *)l_13c, (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t52 = (*out_edx);
    edx = t52;
E_1015391d:;
    l_138.f_0 = (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0]));
    *out_eax = (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0]));
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (XI_AT(-316) DmsgText_ComposeTextB(0u, (uintptr_t)(((struct o_10259340_1 *)&l_114.p_10)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0])), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_1015392b:;
    l_138.f_0 = 0x80u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t55 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_10153310_v2588 *)&l_114.a_4[0])), &pnx_callee_eax), pnx_callee_eax);
    }
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_10153939:;
    l_13c = ((struct o_10153310_v2183 *)eax);
    l_140.f_0 = (uintptr_t)(&l_c0);
    *out_edx = edx;
    t57 = fn_10312090((struct o_10001520_v178 *)(&l_c0), (uintptr_t)((struct o_10153310_v2183 *)eax), l_138.f_0, (uintptr_t)((struct o_10153310_v2183 *)eax), (*out_edx), out_edx);
    t58 = (uint32_t)(*out_edx);
    eax = t57;
    edx = t58;
E_10153944:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t59 = (XI_AT(-312) XiString_dtor((uintptr_t)(((struct o_10153310_v2588 *)&l_114.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_10153950:;
    (XI_AT(-312) DmsgText_DeleteNodesB(0u, (struct o_10259110_0 *)(((struct o_10259340_1 *)&l_114.p_10)), (*out_eax), (*out_edx), (*out_esi), (struct o_10259110_0 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t61 = (*out_ecx);
    ecx = t61;
    goto L_10153959;
L_10153984:;
E_10153984:;
    l_138.f_0 = eax;
    l_13c = (struct o_10153310_v2183 *)(&l_c0);
    t97 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)((uint32_t)ebx))));
    l_140.f_0 = t97;
    *out_ecx = t97;
    fn_10312090((struct o_10001520_v178 *)t97, (uintptr_t)(&l_c0), eax, (uintptr_t)arg_0x4, (*out_edx), out_edx);
    t98 = (*out_ecx);
    ecx = t98;
E_1015399a:;
    t99 = arg_0x8;
    *(uint8_t *)((unsigned char *)arg_0x4 - 1 + ((int32_t)((uint32_t)t99))) = (uint8_t)0u;
    eax = t99;
    goto L_101539ad;
L_101539e7:;
E_101539e7:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = l_12c.f_0;
    *out_ebp = l_128.f_0;
    *out_edx = edx;
    return edi;
}

#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_121
#undef l_122
#undef l_123
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_40
#undef l_c0
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ExpandMessageCodes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a17) TargetMenu_ExpandMessageCodes(((a0) == 0x10153342u ? 1u : (a0) == 0x1015334fu ? 2u : (a0) == 0x10153363u ? 3u : (a0) == 0x10153364u ? 4u : (a0) == 0x1015336du ? 5u : (a0) == 0x10153374u ? 6u : (a0) == 0x10153382u ? 7u : (a0) == 0x1015338fu ? 8u : (a0) == 0x101533a5u ? 9u : (a0) == 0x101533abu ? 10u : (a0) == 0x101533b2u ? 11u : (a0) == 0x101533c4u ? 12u : (a0) == 0x101533d1u ? 13u : (a0) == 0x101533f1u ? 14u : (a0) == 0x10153406u ? 15u : (a0) == 0x1015340du ? 16u : (a0) == 0x10153426u ? 17u : (a0) == 0x10153430u ? 18u : (a0) == 0x10153439u ? 19u : (a0) == 0x1015344bu ? 20u : (a0) == 0x10153456u ? 21u : (a0) == 0x10153485u ? 22u : (a0) == 0x10153490u ? 23u : (a0) == 0x10153499u ? 24u : (a0) == 0x101534afu ? 25u : (a0) == 0x101534c0u ? 26u : (a0) == 0x101534d1u ? 27u : (a0) == 0x101534e5u ? 28u : (a0) == 0x101534e7u ? 29u : (a0) == 0x101534fbu ? 30u : (a0) == 0x10153503u ? 31u : (a0) == 0x10153517u ? 32u : (a0) == 0x1015351du ? 33u : (a0) == 0x10153525u ? 34u : (a0) == 0x10153532u ? 35u : (a0) == 0x1015353au ? 36u : (a0) == 0x10153547u ? 37u : (a0) == 0x1015354bu ? 38u : (a0) == 0x1015354fu ? 39u : (a0) == 0x1015355cu ? 40u : (a0) == 0x10153564u ? 41u : (a0) == 0x1015356cu ? 42u : (a0) == 0x10153572u ? 43u : (a0) == 0x1015357au ? 44u : (a0) == 0x10153582u ? 45u : (a0) == 0x10153588u ? 46u : (a0) == 0x1015359eu ? 47u : (a0) == 0x101535abu ? 48u : (a0) == 0x101535bbu ? 49u : (a0) == 0x101535ceu ? 50u : (a0) == 0x101535d2u ? 51u : (a0) == 0x101535e0u ? 52u : (a0) == 0x101535eau ? 53u : (a0) == 0x101535f1u ? 54u : (a0) == 0x101535fdu ? 55u : (a0) == 0x10153604u ? 56u : (a0) == 0x1015361au ? 57u : (a0) == 0x1015363fu ? 58u : (a0) == 0x10153646u ? 59u : (a0) == 0x1015364fu ? 60u : (a0) == 0x1015365au ? 61u : (a0) == 0x10153670u ? 62u : (a0) == 0x1015368bu ? 63u : (a0) == 0x101536aau ? 64u : (a0) == 0x101536b7u ? 65u : (a0) == 0x101536c9u ? 66u : (a0) == 0x101536e1u ? 67u : (a0) == 0x101536f7u ? 68u : (a0) == 0x10153708u ? 69u : (a0) == 0x10153719u ? 70u : (a0) == 0x1015372eu ? 71u : (a0) == 0x10153738u ? 72u : (a0) == 0x10153748u ? 73u : (a0) == 0x1015374du ? 74u : (a0) == 0x10153752u ? 75u : (a0) == 0x1015375bu ? 76u : (a0) == 0x1015375eu ? 77u : (a0) == 0x10153764u ? 78u : (a0) == 0x10153769u ? 79u : (a0) == 0x10153770u ? 80u : (a0) == 0x1015377cu ? 81u : (a0) == 0x10153787u ? 82u : (a0) == 0x1015378fu ? 83u : (a0) == 0x101537a0u ? 84u : (a0) == 0x101537adu ? 85u : (a0) == 0x101537b0u ? 86u : (a0) == 0x101537bau ? 87u : (a0) == 0x101537c1u ? 88u : (a0) == 0x101537c3u ? 89u : (a0) == 0x101537d2u ? 90u : (a0) == 0x101537ddu ? 91u : (a0) == 0x101537e0u ? 92u : (a0) == 0x101537e5u ? 93u : (a0) == 0x101537e7u ? 94u : (a0) == 0x101537f6u ? 95u : (a0) == 0x10153804u ? 96u : (a0) == 0x10153809u ? 97u : (a0) == 0x10153811u ? 98u : (a0) == 0x10153816u ? 99u : (a0) == 0x1015381fu ? 100u : (a0) == 0x1015382au ? 101u : (a0) == 0x10153838u ? 102u : (a0) == 0x10153853u ? 103u : (a0) == 0x1015385cu ? 104u : (a0) == 0x1015386au ? 105u : (a0) == 0x10153878u ? 106u : (a0) == 0x10153883u ? 107u : (a0) == 0x1015388fu ? 108u : (a0) == 0x10153898u ? 109u : (a0) == 0x1015389du ? 110u : (a0) == 0x101538a6u ? 111u : (a0) == 0x101538b1u ? 112u : (a0) == 0x101538bfu ? 113u : (a0) == 0x101538c8u ? 114u : (a0) == 0x101538ceu ? 115u : (a0) == 0x101538dau ? 116u : (a0) == 0x101538e5u ? 117u : (a0) == 0x101538edu ? 118u : (a0) == 0x101538f2u ? 119u : (a0) == 0x101538feu ? 120u : (a0) == 0x10153909u ? 121u : (a0) == 0x10153911u ? 122u : (a0) == 0x10153914u ? 123u : (a0) == 0x1015391du ? 124u : (a0) == 0x1015392bu ? 125u : (a0) == 0x10153939u ? 126u : (a0) == 0x10153944u ? 127u : (a0) == 0x10153950u ? 128u : (a0) == 0x10153959u ? 129u : (a0) == 0x1015397au ? 130u : (a0) == 0x10153984u ? 131u : (a0) == 0x1015399au ? 132u : (a0) == 0x101539adu ? 133u : (a0) == 0x101539b6u ? 134u : (a0) == 0x101539c5u ? 135u : (a0) == 0x101539cau ? 136u : (a0) == 0x101539dau ? 137u : (a0) == 0x101539e7u ? 138u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (struct o_100ed590_v62 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (void *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
