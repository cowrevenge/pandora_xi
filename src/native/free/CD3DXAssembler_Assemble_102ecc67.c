/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ecc67 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CD3DXAssembler_Assemble_102ecc67.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXAssembler_UpdateDebugText_102eb712.h"
#include "CD3DXBuffer_ctor_102f57c8.h"
#include "CD3DXDwStack_Pop_102f52a1.h"
#include "CD3DXSzStack_GenerateStringBuffer_102f5410.h"
#include "CD3DXSzStack_Push_102f5321.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103178f0_103178f0.h"
#include "free_strdup_103178c5_103178c5.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
uintptr_t CD3DXAssembler_Assemble(uint32_t pnx_entry, uintptr_t self, uint32_t in_af, uintptr_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t *arg_0x1c, struct o_10002760_0 *arg_0x20, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-52)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#define arg_at_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (20)))
#define arg_at_18 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (24)))
#define arg_at_1c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (28)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct x_YmMcb l_34;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    struct o_10001520_v178 arg_at_14;
    struct o_10001520_v178 arg_at_18;
    struct o_10001520_v178 arg_at_1c;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
    arg_at_14.f_0_4 = (uint32_t)arg_0x14;
    arg_at_18.f_0_4 = (uint32_t)arg_0x18;
    arg_at_1c.f_0_4 = (uint32_t)(uintptr_t)arg_0x1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_100057d0_v234 *t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    struct o_100057d0_v234 *t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    struct o_10001520_v178 *t131;
    uint32_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    struct o_10002760_0 *t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_100013c0_v172 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    struct o_10002760_0 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_100013c0_v172 *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t *t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102ecc71;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebx = l_38.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ecc82;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ecc84;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ecc8b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ecc8d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ecc94;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ecc96;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ecca1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102eccac;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecccd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eccd0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd0d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd15;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd1f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd21;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd2f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd44;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd4a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd54;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd64;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd66;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd72;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd76;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd78;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd7d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd81;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd8b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecd90;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecda1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdab;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdad;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdb5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdb8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdc4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdcd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdd5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecddc;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecde7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdee;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecdf2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102ecdf4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102ece00;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece0d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece16;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece1f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece23;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece28;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece43;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece4b;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece50;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece5c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece65;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece8a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece93;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ece9a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecea8;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eceaf;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eceb3;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102eceb5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102ecec3;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ececd;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eced4;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eced9;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            goto E_102ecedc;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecee6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102eceef;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf2a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf2d;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf35;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf3e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf47;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf4f;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf58;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf5e;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf63;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf6d;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf79;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf83;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecf8f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfa5;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfa9;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfcb;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfcf;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfd5;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfdb;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfe3;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecfec;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecff0;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ecffc;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed000;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed007;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed00b;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed017;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed01b;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed022;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed02a;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed04c;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed058;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed05f;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed06d;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed071;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed073;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed07f;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed086;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed095;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed099;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed09c;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0a1;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0ab;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0b0;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0be;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0ce;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0d5;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0d7;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0e2;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0e4;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0ec;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0f1;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed0ff;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102ed103;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_4 = l_4.f_0;
            goto E_102ed114;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102ed119;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328585;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102ecc71u;
E_102ecc71:;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    if (arg_0x18 == 0)
    {
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        loc_40 = in_edi;
    }
    else
    {
        eax = arg_0x18;
    E_102ecc82:;
        ((struct o_100013c0_t3 *)eax)->f_0 = 0u;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
E_102ecc84:;
    if (arg_0x1c != 0)
    {
        eax = (uintptr_t)arg_0x1c;
    E_102ecc8b:;
        ((struct o_100013c0_t3 *)eax)->f_0 = 0u;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
E_102ecc8d:;
    if (arg_0x20 != 0)
    {
        eax = (uintptr_t)arg_0x20;
    E_102ecc94:;
        ((struct o_100013c0_t3 *)eax)->f_0 = 0u;
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
    }
E_102ecc96:;
    if (arg_0x4 == 0)
    {
        goto L_102ed114;
    }
    eax = arg_0x4;
E_102ecca1:;
    if (arg_0x8 == 0)
    {
        goto L_102ed114;
    }
    ecx = arg_0x8;
E_102eccac:;
    ((struct o_102ecc67_1 *)self)->f_b8 = eax;
    ((struct o_102ecc67_1 *)self)->f_bc = eax;
    ((struct o_102ecc67_1 *)self)->f_c0 = eax;
    ((struct o_102ecc67_1 *)self)->f_c4 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
    if (arg_0x10 != 0)
    {
        eax = arg_0x10;
    }
    else
    {
    E_102ecccd:;
        eax = 1u;
    }
E_102eccd0:;
    ((struct o_102ecc67_1 *)self)->f_1d0 = eax;
    t1 = (uint32_t)arg_0x14 & 1u;
    ((struct o_102ecc67_1 *)self)->f_b0 = t1;
    t2 = arg_0xc;
    ((struct o_102ecc67_1 *)self)->f_3d8 = 0u;
    ((struct o_102ecc67_1 *)self)->f_3dc = 0u;
    ((struct o_102ecc67_1 *)self)->f_3e0 = 0u;
    ((struct o_102ecc67_1 *)self)->f_3e4 = 0u;
    ((struct o_102ecc67_1 *)self)->f_ac = 0u;
    ((struct o_102ecc67_1 *)self)->f_b4 = 0u;
    if (t2 == 0)
    {
        eax = t2;
    E_102ecd21:;
        t4 = ((struct o_102ecc67_1 *)self)->f_1d4;
        ((struct o_102ecc67_1 *)self)->f_1d4 = (uint8_t)0u;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-68) CD3DXAssembler_UpdateDebugText(0u, (struct o_102eb712_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_102eb712_1 *)(*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t2;
    E_102ecd0d:;
        edx = (uint32_t)(self + 0x1d4u) - (uint32_t)eax;
    L_102ecd15:;
    E_102ecd15:;
        t3 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
        *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t3);
        if (((uint8_t)t3) != 0u)
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
            goto L_102ecd15;
        }
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
    E_102ecd1f:;
    }
E_102ecd2f:;
    t8 = ((struct o_102ecc67_1 *)self)->f_2d8;
    ((struct o_102ecc67_1 *)self)->f_2d8 = (uint8_t)0u;
    l_44.f_0 = 0u;
    l_48.f_0 = 4u;
    ((struct o_102ecc67_1 *)self)->f_2d4 = 0u;
    *out_eax = eax;
    {
        l_40.f_0 = l_40.f_0;
        t9 = (uint32_t)(XI_AT(-76) fn_103178f0(0u, (void *)ecx, in_cf, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_zf, (struct o_10002760_0 *)(*out_ebx), (*out_edi), (*out_esi), l_48.f_0, l_44.f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)in_fs_base));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102ecd44:;
    l_4c.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        t12 = (XI_AT(-80) free_strdup_103178c5((void *)(*out_ecx), eax, eax, (*out_edx), (*out_esi), eax, out_ecx, out_edx));
    }
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_102ecd4a:;
    arg_0x4 = eax;
    if (eax == 0)
    {
        goto L_102ecd66;
    }
E_102ecd54:;
    l_44.f_0 = 2u;
    esi = eax;
    edi = (uintptr_t)(&g_10346b04);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!((uint32_t)zf))
        {
            break;
        }
    }
    if ((uint32_t)zf)
    {
        goto L_102ecd76;
    }
E_102ecd64:;
    eax = 0u;
L_102ecd66:;
E_102ecd66:;
    l_44.f_0 = (uintptr_t)(&g_10346b04);
    l_48.f_0 = 4u;
    *out_eax = eax;
    {
        l_40.f_0 = l_40.f_0;
        t15 = (uint32_t)(XI_AT(-76) fn_103178f0(0u, (void *)ecx, in_cf, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_zf, (struct o_10002760_0 *)(*out_ebx), (*out_edi), (*out_esi), 4u, (uintptr_t)(&g_10346b04), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)in_fs_base));
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_102ecd72:;
    ecx = l_44.f_0;
L_102ecd78:;
E_102ecd78:;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = XI_CALL_AT(-64, (uintptr_t)c_102ec7ae, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102ecd7d:;
    if (eax != 0)
    {
    E_102ecd81:;
        ((struct o_102ecc67_1 *)self)->f_98 = 1u;
    }
E_102ecd8b:;
    t20 = arg_0x4;
    if (t20 != 0)
    {
    E_102ecd90:;
        l_44.f_0 = 2u;
        esi = arg_0x4;
        edi = (uintptr_t)(&g_10346b04);
        ecx = 2u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = *((uint8_t *)esi);
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (!((uint32_t)zf))
            {
                break;
            }
        }
        if ((uint32_t)zf)
        {
            eax = 0u;
        }
        else
        {
        E_102ecda1:;
            t21 = arg_0x4;
            l_44.f_0 = t21;
            l_48.f_0 = 4u;
            *out_eax = 0u;
            {
                l_40.f_0 = l_40.f_0;
                t22 = (uint32_t)(XI_AT(-76) fn_103178f0(0u, (void *)ecx, in_cf, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_zf, (struct o_10002760_0 *)(*out_ebx), (*out_edi), (*out_esi), 4u, t21, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)in_fs_base));
            }
            t23 = (uint32_t)(*out_edx);
            eax = t22;
            edx = t23;
        E_102ecdab:;
            ecx = l_44.f_0;
        }
    E_102ecdad:;
        t24 = arg_0x4;
        l_44.f_0 = t24;
        *out_ebx = self;
        *out_eax = eax;
        {
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            t25 = (XI_AT(-72) fn_10312eed((void *)ecx, t24, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    E_102ecdb5:;
        ecx = l_44.f_0;
    }
E_102ecdb8:;
    t27 = ((struct o_102ecc67_1 *)self)->f_98;
    if (t27 != 0)
    {
        goto L_102ed0e4;
    }
E_102ecdc4:;
    t28 = arg_0x18;
    if (t28 == 0)
    {
        goto L_102ece50;
    }
E_102ecdcd:;
    t29 = (uint32_t)((struct o_102ecc67_1 *)self)->f_ac;
    if (t29 != 0u)
    {
        goto L_102ece50;
    }
E_102ecdd5:;
    l_44.f_0 = 0x10u;
    *out_eax = eax;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t30 = (uint32_t)(XI_AT(-72) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_102ecddc:;
    arg_0x4 = eax;
    l_8.f_0 = 0u;
    if (eax == 0)
    {
    E_102ecdf2:;
        edi = 0u;
        loc_8 = 0u;
    }
    else
    {
    E_102ecde7:;
        *out_eax = (uintptr_t)((struct o_102ecc67_v1577 *)eax);
        *out_edx = edx;
        t32 = CD3DXBuffer_ctor((struct o_102f57c8_0 *)((struct o_102ecc67_v1577 *)eax));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    E_102ecdee:;
        edi = eax;
        loc_8 = l_8.f_0;
    }
E_102ecdf4:;
    l_8.f_0 = 0xffffffffu;
    if (edi == 0)
    {
        goto L_102ecedc;
    }
E_102ece00:;
    t34 = ((struct o_102ecc67_1 *)self)->f_9c;
    l_44.f_0 = t34;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)edi));
    *out_edx = edx;
    t35 = *((struct o_100013c0_v172 **)edi);
    t36 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)t35 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)edi), (uintptr_t)0u, 1u, (uintptr_t)t34);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102ece0d:;
    arg_0x4 = eax;
    if (((int32_t)eax) >= 0)
    {
        eax = ((struct o_100013c0_t3 *)edi)->f_0;
        goto L_102ece1f;
    }
    eax = ((struct o_100013c0_t3 *)edi)->f_0;
E_102ece16:;
    l_44.f_0 = 1u;
    ecx = edi;
L_102eced9:;
E_102eced9:;
    XI_CALL_AT(-64, (uintptr_t)((struct o_10028cd0_v255 *)eax)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
L_102ecedc:;
E_102ecedc:;
    eax = 0x8007000eu;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_102ed119:;
E_102ed119:;
    t148 = l_10.f_0;
    in_fs_base->f_0 = t148;
    *out_ebx = loc_38;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = l_4.f_0;
    return eax;
L_102ecd76:;
E_102ecd76:;
    eax = 0u;
    goto L_102ecd78;
L_102ece1f:;
E_102ece1f:;
    l_44.f_0 = edi;
    *out_eax = (uintptr_t)((struct o_100057d0_v234 *)eax);
    *out_edx = edx;
    t39 = XI_CALL_AT(-64, (uintptr_t)((struct o_100057d0_v234 *)eax)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_102ece23:;
    arg_0x8 = eax;
L_102ece43:;
E_102ece43:;
    t42 = (uint32_t)((struct o_102ecc67_1 *)self)->f_9c;
    if (t42 != 0u)
    {
        goto L_102ece28;
    }
E_102ece4b:;
    t43 = arg_0x18;
    ((struct o_10004ed0_0 *)t43)->f_0 = edi;
    eax = t43;
L_102ece50:;
E_102ece50:;
    t48 = ((struct o_102ecc67_1 *)self)->f_98;
    if (t48 != 0)
    {
        goto L_102ed0e4;
    }
E_102ece5c:;
    t49 = (uintptr_t)arg_0x1c;
    if (t49 == 0)
    {
        goto L_102ecf6d;
    }
E_102ece65:;
    l_44.f_0 = 9u;
    t50 = ((struct o_102ecc67_1 *)self)->f_a0;
    arg_0x8 = t50;
    t51 = (uint32_t)((struct o_102ecc67_1 *)self)->f_ac;
    esi = (uintptr_t)(&g_10346ae0);
    edi = (uintptr_t)(&l_34);
    ecx = 9u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg_0x18 = (uint32_t)t50 + 0x30u;
    if (t51 == 0u)
    {
        eax = (uint32_t)t50 + 0x30u;
    }
    else
    {
        eax = (uint32_t)t50 + 0x30u;
    E_102ece8a:;
        t52 = (uint32_t)eax + (uint32_t)((struct o_102ecc67_1 *)self)->f_9c;
        arg_0x18 = t52;
        eax = t52;
    }
E_102ece93:;
    l_44.f_0 = 0x10u;
    *out_eax = eax;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t53 = (uint32_t)(XI_AT(-72) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_102ece9a:;
    arg_0x4 = eax;
    l_8.f_0 = 1u;
    if (eax == 0)
    {
    E_102eceb3:;
        esi = 0u;
        loc_8 = 1u;
    }
    else
    {
    E_102ecea8:;
        *out_eax = (uintptr_t)((struct o_102ecc67_v1577 *)eax);
        *out_edx = edx;
        t55 = CD3DXBuffer_ctor((struct o_102f57c8_0 *)((struct o_102ecc67_v1577 *)eax));
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
    E_102eceaf:;
        esi = eax;
        loc_8 = l_8.f_0;
    }
E_102eceb5:;
    l_8.f_0 = 0xffffffffu;
    arg_0x10 = esi;
    arg_0xc = esi;
    if (esi == 0)
    {
        goto L_102ecedc;
    }
E_102ecec3:;
    t57 = arg_0x18;
    l_44.f_0 = t57;
    *out_eax = (uintptr_t)(*((struct o_100013c0_v172 **)esi));
    *out_edx = edx;
    t58 = *((struct o_100013c0_v172 **)esi);
    t59 = XI_CALL_AT(-64, (uintptr_t)(*(uint32_t *)((unsigned char *)t58 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 1u, (uintptr_t)t57);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_102ececd:;
    arg_0x4 = eax;
    if (((int32_t)eax) >= 0)
    {
        goto L_102ecee6;
    }
E_102eced4:;
    l_44.f_0 = 1u;
    eax = ((struct o_100013c0_t3 *)esi)->f_0;
    ecx = (uintptr_t)((struct o_100013c0_t3 *)esi);
    goto L_102eced9;
L_102ece28:;
E_102ece28:;
    t44 = (uint32_t)((struct o_102ecc67_1 *)self)->f_9c;
    ((struct o_102ecc67_1 *)self)->f_9c = (uint32_t)(t44 - 4u);
    t45 = (struct o_10002760_0 *)XI_NARROW((uint32_t)((struct o_102ecc67_1 *)self)->f_9c + (uint32_t)arg_0x8);
    l_44.f_0 = (uintptr_t)t45;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (CD3DXDwStack_Pop(self + 0x64u, (uintptr_t)t45, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    ecx = t46;
    edx = t47;
    goto L_102ece43;
L_102ecee6:;
E_102ecee6:;
    t61 = arg_0x10;
    l_44.f_0 = t61;
    *out_eax = t61;
    t62 = XI_CALL_AT(-64, (uintptr_t)((struct o_100057d0_t3 *)arg_0x10)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)arg_0x10)->f_0, (uintptr_t)0u, 1u, (uintptr_t)t61);
    eax = t62;
E_102eceef:;
    t63 = ((struct o_102ecc67_1 *)self)->f_b4;
    ((struct o_10005a40_v7158 *)eax)->f_0 = t63;
    l_44.f_0 = 9u;
    ((struct o_10005a40_v7158 *)eax)->f_4 = 0x9fffeu;
    t64 = (uintptr_t)((struct o_10005a40_v7158 *)eax);
    edi = (uint32_t)t64 + 8u;
    eax = 0u;
    ecx = 9u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_44.f_0 = 9u;
    t65 = arg_0x8;
    t66 = arg_0x18;
    esi = (uintptr_t)(&l_34);
    edi = (uint32_t)t64 + 8u;
    ecx = 9u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint32_t *)(t64 + t66 - 4) = 0xffffu;
    if (t65 == 0)
    {
        eax = t66;
        edx = (uint32_t)t64 + (uint32_t)t66;
        edi = ((uint32_t)t64 + (uint32_t)t66) - 8u;
    }
    else
    {
        eax = t66;
        edx = (uint32_t)t64 + (uint32_t)t66;
        edi = ((uint32_t)t64 + (uint32_t)t66) - 8u;
    E_102ecf2a:;
    L_102ecf2d:;
    E_102ecf2d:;
        l_44.f_0 = (uintptr_t)((struct o_10002760_0 *)edi);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t67 = (CD3DXDwStack_Pop(self + 0x74u, (uintptr_t)((struct o_10002760_0 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t68 = (*out_edx);
        eax = t67;
        edx = t68;
    E_102ecf35:;
        t69 = arg_0x8;
        arg_0x8 = (uint32_t)t69 - 4u;
        if (t69 != 4u)
        {
            edi = (uint32_t)edi - 4u;
            goto L_102ecf2d;
        }
        edi = (uint32_t)edi - 4u;
    }
E_102ecf3e:;
    t70 = (uint32_t)((struct o_102ecc67_1 *)self)->f_ac;
    if (t70 != 0u)
    {
    E_102ecf47:;
    L_102ecf5e:;
    E_102ecf5e:;
        t71 = (uint32_t)((struct o_102ecc67_1 *)self)->f_9c;
        if (t71 != 0u)
        {
            goto L_102ecf4f;
        }
    }
E_102ecf63:;
    t75 = arg_0x10;
    t76 = arg_0x1c;
    *t76 = t75;
    eax = t75;
    ecx = (uintptr_t)t76;
L_102ecf6d:;
E_102ecf6d:;
    t77 = ((struct o_102ecc67_1 *)self)->f_98;
    if (t77 == 0)
    {
    E_102ecf79:;
        t78 = (uint8_t)arg_0x14;
        if ((t78 & 2u) == 0u)
        {
        E_102ecf83:;
            t79 = ((struct o_102ecc67_1 *)self)->f_a0;
            if (t79 == 0)
            {
            E_102ed0d7:;
                l_44.f_0 = (uintptr_t)(&g_10346a70);
                l_48.f_0 = self;
                *out_ebx = self;
                *out_eax = eax;
                *out_edx = edx;
                {
                    l_40.f_0 = l_40.f_0;
                    l_3c.f_0 = l_3c.f_0;
                    l_38.f_0 = l_38.f_0;
                    t142 = CD3DXAssembler_Error(-76, 0x0u, self, (uintptr_t)(&g_10346a70), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_10346a70));
                }
                t143 = (*out_edx);
                eax = t142;
                edx = t143;
            E_102ed0e2:;
            }
            else
            {
            E_102ecf8f:;
                l_44.f_0 = (uintptr_t)(&arg_at_1c);
                l_48.f_0 = (uintptr_t)(&g_10346ac4);
                l_4c.f_0 = 0x80000002u;
                *out_eax = (uintptr_t)(&arg_at_1c);
                *out_ecx = ecx;
                *out_edx = edx;
                t80 = XI_CALL_AT(-64, (uintptr_t)g_10329008, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0x80000002u, (uintptr_t)(&g_10346ac4), (uintptr_t)(&arg_at_1c));
                t81 = (*out_ecx);
                t82 = (*out_edx);
                eax = t80;
                ecx = t81;
                edx = t82;
            E_102ecfa5:;
                if (eax != 0)
                {
                    goto L_102ed00b;
                }
            E_102ecfa9:;
                l_44.f_0 = (uintptr_t)(&arg_at_18);
                l_48.f_0 = (uintptr_t)(&arg_at_8);
                l_4c.f_0 = (uintptr_t)(&arg_at_14);
                l_50.f_0 = 0u;
                l_54.f_0 = (uintptr_t)(&g_10346ab0);
                t83 = (uintptr_t)arg_0x1c;
                l_58.f_0 = t83;
                arg_0x18 = 4u;
                *out_eax = (uintptr_t)(&arg_at_14);
                *out_ecx = ecx;
                *out_edx = edx;
                t84 = XI_CALL_AT(-64, (uintptr_t)g_1032900c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t83, (uintptr_t)(&g_10346ab0), (uintptr_t)0u, (uintptr_t)(&arg_at_14), (uintptr_t)(&arg_at_8), (uintptr_t)(&arg_at_18));
                t85 = (*out_ecx);
                t86 = (*out_edx);
                eax = t84;
                ecx = t85;
                edx = t86;
            E_102ecfcb:;
                if (eax != 0)
                {
                    edi = 0u;
                }
                else
                {
                E_102ecfcf:;
                    t87 = arg_0x14;
                    if (t87 != 4u)
                    {
                        edi = 0u;
                    }
                    else
                    {
                    E_102ecfd5:;
                        t88 = arg_0x18;
                        if (t88 != 4u)
                        {
                            edi = 0u;
                        }
                        else
                        {
                        E_102ecfdb:;
                            t89 = arg_0x8;
                            t90 = ((uint32_t)eax & 0xffffff00u) | (t89 != 0);
                            eax = t90;
                            edi = t90;
                        }
                    }
                }
            E_102ecfe3:;
                t91 = (uintptr_t)arg_0x1c;
                l_44.f_0 = t91;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t92 = XI_CALL_AT(-64, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t91);
                t93 = (*out_ecx);
                t94 = (*out_edx);
                eax = t92;
                ecx = t93;
                edx = t94;
            E_102ecfec:;
                if (edi == 0)
                {
                    goto L_102ed00b;
                }
            E_102ecff0:;
                l_44.f_0 = (uintptr_t)(&g_103460f8);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t95 = XI_CALL_AT(-64, (uintptr_t)g_1032914c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103460f8));
                t96 = (*out_ecx);
                t97 = (*out_edx);
                eax = t95;
                ecx = t96;
                edx = t97;
            E_102ecffc:;
                if (eax != 0)
                {
                    goto L_102ed02a;
                }
            E_102ed000:;
                l_44.f_0 = (uintptr_t)(&g_103460f8);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t98 = XI_CALL_AT(-64, (uintptr_t)g_10329134, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_103460f8));
                t99 = (*out_ecx);
                t100 = (*out_edx);
                eax = t98;
                ecx = t99;
                edx = t100;
            E_102ed007:;
                if (eax != 0)
                {
                    goto L_102ed02a;
                }
            L_102ed00b:;
            E_102ed00b:;
                l_44.f_0 = (uintptr_t)(&g_10346114);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t101 = XI_CALL_AT(-64, (uintptr_t)g_1032914c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10346114));
                t102 = (*out_ecx);
                t103 = (*out_edx);
                eax = t101;
                ecx = t102;
                edx = t103;
            E_102ed017:;
                if (eax != 0)
                {
                    goto L_102ed02a;
                }
            E_102ed01b:;
                l_44.f_0 = (uintptr_t)(&g_10346114);
                *out_eax = eax;
                *out_edx = edx;
                t104 = XI_CALL_AT(-64, (uintptr_t)g_10329134, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_10346114));
                t105 = (*out_edx);
                eax = t104;
                edx = t105;
            E_102ed022:;
                if (eax == 0)
                {
                    goto L_102ed0e4;
                }
            L_102ed02a:;
            E_102ed02a:;
                t106 = (uintptr_t)arg_0x20;
                t107 = (uintptr_t)arg_0x20;
                arg_0x18 = 0u;
                t108 = (uint32_t)((struct o_102ecc67_1 *)self)->f_ac;
                arg_0x14 = t106 != 0;
                if (t108 == 0u)
                {
                    ecx = t106 != 0;
                    edi = (-(t107 != 0) & (uintptr_t)(&arg_at_18));
                    goto L_102ed073;
                }
                ecx = t106 != 0;
                edi = (-(t107 != 0) & (uintptr_t)(&arg_at_18));
            E_102ed04c:;
                l_44.f_0 = (uintptr_t)(&g_10346a9c);
                l_48.f_0 = eax;
                *out_eax = eax;
                *out_edx = edx;
                t109 = XI_CALL_AT(-64, (uintptr_t)g_10329138, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&g_10346a9c));
                t110 = (*out_edx);
                eax = t109;
                edx = t110;
            E_102ed058:;
                arg_0x8 = eax;
                if (eax == 0)
                {
                    goto L_102ed09c;
                }
            E_102ed05f:;
                l_44.f_0 = edi;
                t111 = arg_0x14;
                l_48.f_0 = t111;
                l_4c.f_0 = 0u;
                t112 = (uintptr_t)((struct o_100057d0_t3 *)arg_0xc);
                l_50.f_0 = t112;
                *out_eax = t112;
                *out_edx = edx;
                t113 = ((struct o_100057d0_t3 *)arg_0xc)->f_0;
                t114 = XI_CALL_AT(-64, (uintptr_t)t113->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t113, (uintptr_t)0u, 4u, (uintptr_t)t112, (uintptr_t)0u, (uintptr_t)t111, (uintptr_t)edi);
                t115 = (*out_ecx);
                t116 = (*out_edx);
                eax = t114;
                ecx = t115;
                edx = t116;
            E_102ed06d:;
                l_44.f_0 = eax;
                *out_eax = eax;
                *out_edx = edx;
                t117 = XI_CALL_AT(-64, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
                t118 = (*out_edx);
                eax = t117;
                edx = t118;
            E_102ed071:;
            L_102ed099:;
            E_102ed099:;
                arg_0x4 = eax;
            L_102ed09c:;
            E_102ed09c:;
                t129 = arg_0x4;
                if (((int32_t)t129) < 0)
                {
                E_102ed0a1:;
                    ((struct o_102ecc67_1 *)self)->f_98 = 1u;
                }
            E_102ed0ab:;
                t130 = (uintptr_t)((struct o_10001520_v178 *)arg_0x18);
                if (t130 != 0)
                {
                E_102ed0b0:;
                    t131 = ((struct o_10001520_v178 *)arg_0x18);
                    l_44.f_0 = (uintptr_t)t131;
                    *out_eax = eax;
                    *out_edx = edx;
                    t132 = (XI_AT(-72) CD3DXSzStack_Push(self + 0x84u, (uintptr_t)t131, in_df, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
                    t133 = (*out_ecx);
                    t134 = (*out_edx);
                    eax = t132;
                    ecx = t133;
                    edx = t134;
                E_102ed0be:;
                    t135 = (uintptr_t)((struct o_10001520_v178 *)arg_0x18);
                    l_44.f_0 = t135;
                    t136 = ((struct o_102ecc67_1 *)self)->f_a4;
                    ((struct o_102ecc67_1 *)self)->f_a4 = (uint32_t)((uint32_t)t136 + 1u);
                    l_48.f_0 = 0u;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t137 = XI_CALL_AT(-64, (uintptr_t)g_10329264, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)l_44.f_0);
                    t138 = (*out_ecx);
                    t139 = (*out_edx);
                    eax = t137;
                    ecx = t138;
                    edx = t139;
                E_102ed0ce:;
                    l_4c.f_0 = eax;
                    *out_eax = eax;
                    *out_edx = edx;
                    t140 = XI_CALL_AT(-64, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)l_48.f_0, (uintptr_t)l_44.f_0);
                    t141 = (*out_edx);
                    eax = t140;
                    edx = t141;
                E_102ed0d5:;
                }
            }
        }
    }
L_102ed0e4:;
E_102ed0e4:;
    t144 = ((struct o_102ecc67_1 *)self)->f_a4;
    if (t144 == 0)
    {
        goto L_102ed103;
    }
E_102ed0ec:;
    t145 = (uintptr_t)arg_0x20;
    if (t145 == 0)
    {
        goto L_102ed103;
    }
E_102ed0f1:;
    t146 = arg_0x20;
    l_44.f_0 = (uintptr_t)t146;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t147 = (XI_AT(-72) CD3DXSzStack_GenerateStringBuffer(0u, self + 0x84u, (uintptr_t *)t146, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fs_base, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t147;
E_102ed0ff:;
    if (((int32_t)eax) < 0)
    {
        loc_4 = l_4.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        goto L_102ed119;
    }
L_102ed103:;
E_102ed103:;
    eax = (-(((struct o_102ecc67_1 *)self)->f_98 != 0)) & 0x88760b59u;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    goto L_102ed119;
L_102ecf4f:;
E_102ecf4f:;
    l_44.f_0 = (uintptr_t)((struct o_10002760_0 *)edi);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (CD3DXDwStack_Pop(self + 0x64u, (uintptr_t)((struct o_10002760_0 *)edi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_102ecf58:;
    t74 = (uint32_t)((struct o_102ecc67_1 *)self)->f_9c;
    ((struct o_102ecc67_1 *)self)->f_9c = (uint32_t)(t74 - 4u);
    edi = (uint32_t)edi - 4u;
    goto L_102ecf5e;
L_102ed073:;
E_102ed073:;
    l_44.f_0 = (uintptr_t)(&g_10346a84);
    l_48.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t119 = XI_CALL_AT(-64, (uintptr_t)g_10329138, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&g_10346a84));
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_102ed07f:;
    arg_0x8 = eax;
    if (eax == 0)
    {
        goto L_102ed09c;
    }
E_102ed086:;
    l_44.f_0 = edi;
    t121 = arg_0x14;
    l_48.f_0 = t121;
    l_4c.f_0 = 0u;
    l_50.f_0 = 0u;
    t122 = (uintptr_t)((struct o_100057d0_t3 *)arg_0xc);
    l_54.f_0 = t122;
    *out_eax = t122;
    *out_edx = edx;
    t123 = ((struct o_100057d0_t3 *)arg_0xc)->f_0;
    t124 = XI_CALL_AT(-64, (uintptr_t)t123->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t123, (uintptr_t)0u, 5u, (uintptr_t)t122, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t121, (uintptr_t)edi);
    t125 = (*out_ecx);
    t126 = (*out_edx);
    eax = t124;
    ecx = t125;
    edx = t126;
E_102ed095:;
    l_44.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t127 = XI_CALL_AT(-64, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
    goto L_102ed099;
L_102ed114:;
E_102ed114:;
    eax = 0x8876086cu;
    goto L_102ed119;
    return 0u;
}

#undef CD3DXAssembler_Error
#undef arg_at_14
#undef arg_at_18
#undef arg_at_1c
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_Assemble(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33) ((uint32_t)(uintptr_t)(XI_SP(a18) CD3DXAssembler_Assemble(((a0) == 0x102ecc71u ? 1u : (a0) == 0x102ecc82u ? 2u : (a0) == 0x102ecc84u ? 3u : (a0) == 0x102ecc8bu ? 4u : (a0) == 0x102ecc8du ? 5u : (a0) == 0x102ecc94u ? 6u : (a0) == 0x102ecc96u ? 7u : (a0) == 0x102ecca1u ? 8u : (a0) == 0x102eccacu ? 9u : (a0) == 0x102ecccdu ? 10u : (a0) == 0x102eccd0u ? 11u : (a0) == 0x102ecd0du ? 12u : (a0) == 0x102ecd15u ? 13u : (a0) == 0x102ecd1fu ? 14u : (a0) == 0x102ecd21u ? 15u : (a0) == 0x102ecd2fu ? 16u : (a0) == 0x102ecd44u ? 17u : (a0) == 0x102ecd4au ? 18u : (a0) == 0x102ecd54u ? 19u : (a0) == 0x102ecd64u ? 20u : (a0) == 0x102ecd66u ? 21u : (a0) == 0x102ecd72u ? 22u : (a0) == 0x102ecd76u ? 23u : (a0) == 0x102ecd78u ? 24u : (a0) == 0x102ecd7du ? 25u : (a0) == 0x102ecd81u ? 26u : (a0) == 0x102ecd8bu ? 27u : (a0) == 0x102ecd90u ? 28u : (a0) == 0x102ecda1u ? 29u : (a0) == 0x102ecdabu ? 30u : (a0) == 0x102ecdadu ? 31u : (a0) == 0x102ecdb5u ? 32u : (a0) == 0x102ecdb8u ? 33u : (a0) == 0x102ecdc4u ? 34u : (a0) == 0x102ecdcdu ? 35u : (a0) == 0x102ecdd5u ? 36u : (a0) == 0x102ecddcu ? 37u : (a0) == 0x102ecde7u ? 38u : (a0) == 0x102ecdeeu ? 39u : (a0) == 0x102ecdf2u ? 40u : (a0) == 0x102ecdf4u ? 41u : (a0) == 0x102ece00u ? 42u : (a0) == 0x102ece0du ? 43u : (a0) == 0x102ece16u ? 44u : (a0) == 0x102ece1fu ? 45u : (a0) == 0x102ece23u ? 46u : (a0) == 0x102ece28u ? 47u : (a0) == 0x102ece43u ? 48u : (a0) == 0x102ece4bu ? 49u : (a0) == 0x102ece50u ? 50u : (a0) == 0x102ece5cu ? 51u : (a0) == 0x102ece65u ? 52u : (a0) == 0x102ece8au ? 53u : (a0) == 0x102ece93u ? 54u : (a0) == 0x102ece9au ? 55u : (a0) == 0x102ecea8u ? 56u : (a0) == 0x102eceafu ? 57u : (a0) == 0x102eceb3u ? 58u : (a0) == 0x102eceb5u ? 59u : (a0) == 0x102ecec3u ? 60u : (a0) == 0x102ececdu ? 61u : (a0) == 0x102eced4u ? 62u : (a0) == 0x102eced9u ? 63u : (a0) == 0x102ecedcu ? 64u : (a0) == 0x102ecee6u ? 65u : (a0) == 0x102eceefu ? 66u : (a0) == 0x102ecf2au ? 67u : (a0) == 0x102ecf2du ? 68u : (a0) == 0x102ecf35u ? 69u : (a0) == 0x102ecf3eu ? 70u : (a0) == 0x102ecf47u ? 71u : (a0) == 0x102ecf4fu ? 72u : (a0) == 0x102ecf58u ? 73u : (a0) == 0x102ecf5eu ? 74u : (a0) == 0x102ecf63u ? 75u : (a0) == 0x102ecf6du ? 76u : (a0) == 0x102ecf79u ? 77u : (a0) == 0x102ecf83u ? 78u : (a0) == 0x102ecf8fu ? 79u : (a0) == 0x102ecfa5u ? 80u : (a0) == 0x102ecfa9u ? 81u : (a0) == 0x102ecfcbu ? 82u : (a0) == 0x102ecfcfu ? 83u : (a0) == 0x102ecfd5u ? 84u : (a0) == 0x102ecfdbu ? 85u : (a0) == 0x102ecfe3u ? 86u : (a0) == 0x102ecfecu ? 87u : (a0) == 0x102ecff0u ? 88u : (a0) == 0x102ecffcu ? 89u : (a0) == 0x102ed000u ? 90u : (a0) == 0x102ed007u ? 91u : (a0) == 0x102ed00bu ? 92u : (a0) == 0x102ed017u ? 93u : (a0) == 0x102ed01bu ? 94u : (a0) == 0x102ed022u ? 95u : (a0) == 0x102ed02au ? 96u : (a0) == 0x102ed04cu ? 97u : (a0) == 0x102ed058u ? 98u : (a0) == 0x102ed05fu ? 99u : (a0) == 0x102ed06du ? 100u : (a0) == 0x102ed071u ? 101u : (a0) == 0x102ed073u ? 102u : (a0) == 0x102ed07fu ? 103u : (a0) == 0x102ed086u ? 104u : (a0) == 0x102ed095u ? 105u : (a0) == 0x102ed099u ? 106u : (a0) == 0x102ed09cu ? 107u : (a0) == 0x102ed0a1u ? 108u : (a0) == 0x102ed0abu ? 109u : (a0) == 0x102ed0b0u ? 110u : (a0) == 0x102ed0beu ? 111u : (a0) == 0x102ed0ceu ? 112u : (a0) == 0x102ed0d5u ? 113u : (a0) == 0x102ed0d7u ? 114u : (a0) == 0x102ed0e2u ? 115u : (a0) == 0x102ed0e4u ? 116u : (a0) == 0x102ed0ecu ? 117u : (a0) == 0x102ed0f1u ? 118u : (a0) == 0x102ed0ffu ? 119u : (a0) == 0x102ed103u ? 120u : (a0) == 0x102ed114u ? 121u : (a0) == 0x102ed119u ? 122u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10005a40_v6732 *)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (struct o_10002760_0 *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33))))
