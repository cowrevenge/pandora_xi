/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd9e5 */
#define XI_TYPED
#include "png_read_end_102bd9e5.h"
#include "fn_10317270_10317270.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_handle_IEND_102c4c1a.h"
#include "png_handle_IHDR_102c49bf.h"
#include "png_handle_as_unknown_102c3bfa.h"
#include "png_handle_bKGD_102c58bd.h"
#include "png_handle_cHRM_102c4e6e.h"
#include "png_handle_gAMA_102c4c5d.h"
#include "png_handle_hIST_102c5a36.h"
#include "png_handle_oFFs_102c5ba3.h"
#include "png_handle_pCAL_102c5c44.h"
#include "png_handle_pHYs_102c5b02.h"
#include "png_handle_sBIT_102c4d70.h"
#include "png_handle_sPLT_102c558a.h"
#include "png_handle_sRGB_102c5254.h"
#include "png_handle_tEXt_102c6037.h"
#include "png_handle_tIME_102c5f85.h"
#include "png_handle_tRNS_102c5728.h"
#include "png_handle_unknown_102c627d.h"
#include "png_read_data_102c3c7d.h"
#include "png_reset_crc_102c3647.h"

/* not converted yet: png_handle_PLTE */
#ifdef XI_JUDGE32
#include "png_handle_PLTE_102c4adb.h"
#ifdef XI_STACK
#define png_handle_PLTE(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, ...) (png_handle_PLTE)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define png_handle_PLTE(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, ...) (png_handle_PLTE)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void png_handle_PLTE(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_handle_PLTE(sp, ...) (png_handle_PLTE)(__VA_ARGS__)
#endif
/* not converted yet: png_handle_iCCP */
#ifdef XI_JUDGE32
#include "png_handle_iCCP_102c5423.h"
#ifdef XI_STACK
#define png_handle_iCCP(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, ...) (png_handle_iCCP)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define png_handle_iCCP(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, ...) (png_handle_iCCP)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void png_handle_iCCP(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_handle_iCCP(sp, ...) (png_handle_iCCP)(__VA_ARGS__)
#endif
/* not converted yet: png_handle_zTXt */
#ifdef XI_JUDGE32
#include "png_handle_zTXt_102c6136.h"
#ifdef XI_STACK
#define png_handle_zTXt(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) (png_handle_zTXt)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define png_handle_zTXt(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) (png_handle_zTXt)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void png_handle_zTXt(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define png_handle_zTXt(sp, ...) (png_handle_zTXt)(__VA_ARGS__)
#endif
void png_read_end_102bd9e5(uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_30;
    uint32_t l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_102bd511_v836 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uint32_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uint32_t t134;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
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
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 0u;
    t1 = arg_0x4;
    l_18.f_0 = t1;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        (XI_AT(-28) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)t1, 0u, (*out_eax), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    edx = t2;
    esi = t1;
    loc_18 = l_18.f_0;
    ecx = 0u;
    ebx = arg_0x8;
    loc_4 = in_ebp;
    loc_8 = in_ebx;
    loc_c = in_esi;
    loc_10 = in_edi;
L_102bd9fb:;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    l_1c.f_0 = esi;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) png_read_data(0u, (struct o_102c3c7d_1 *)esi, (uintptr_t)(&arg_at_4), 4u, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    l_24.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (png_reset_crc((struct o_102c3647_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
    edi = eax;
    l_28.f_0 = 4u;
    l_2c = (uint32_t)(esi + 0x11cu);
    l_30.f_0 = esi;
    *out_eax = esi + 0x11cu;
    *out_ecx = ecx;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = (uintptr_t)(&arg_at_4);
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t10 = ((XI_AT(-52) png_crc_read((struct o_102c4595_0 *)esi, esi + 0x11cu, 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    if ((uint32_t)edi > 0x7fffffffu)
    {
        l_14.f_0 = (uintptr_t)(&g_103c7e40);
        l_18.f_0 = esi;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c7e40), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t13 = (uint32_t)(*out_edx);
        edx = t13;
        ecx = (uintptr_t)(&g_103c7e40);
    }
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&g_10342e04);
    l_1c.f_0 = esi + 0x11cu;
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    t14 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e04), 4u, 0u, (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    if (((uint32_t)eax) != 0u)
    {
        goto L_102bda66;
    }
    l_14.f_0 = edi;
    l_18.f_0 = ebx;
    l_1c.f_0 = esi;
    *out_ecx = ecx;
    ((XI_AT(-32) png_handle_IHDR(0u, (void *)(*out_ecx), (struct o_102c49bf_2 *)ebx, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (*out_edi), (struct o_102c49bf_13 *)(*out_esi), esi, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
L_102bddc7:;
L_102bddca:;
    t134 = ((struct o_102bd9e5_5 *)esi)->f_68_1;
    if ((t134 & 0x10u) == 0u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        goto L_102bd9fb;
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102bda66:;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&g_10342e14);
    l_1c.f_0 = esi + 0x11cu;
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    t19 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e14), 4u, 0u, (*out_edx), out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    if (((uint32_t)eax) != 0u)
    {
        goto L_102bda8d;
    }
    l_14.f_0 = edi;
    l_18.f_0 = ebx;
    l_1c.f_0 = esi;
    *out_ecx = ecx;
    {
        l_18.f_0 = ebx;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) png_handle_IEND(0u, (void *)(*out_ecx), (struct o_102c49bf_v210 *)esi, edi, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
    goto L_102bddc7;
L_102bda8d:;
    l_14.f_0 = esi + 0x11cu;
    l_18.f_0 = esi;
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    t24 = png_handle_as_unknown((struct o_102c3bfa_0 *)esi, esi + 0x11cu, out_ecx, out_edx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    t26 = l_14.f_0;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&g_10342e0c);
    l_1c.f_0 = esi + 0x11cu;
    if (eax == 0)
    {
        eax = esi + 0x11cu;
        ecx = t26;
        loc_1c = esi + 0x11cu;
        goto L_102bdb06;
    }
    eax = esi + 0x11cu;
    ecx = t26;
    loc_1c = esi + 0x11cu;
    *out_eax = eax;
    *out_edx = edx;
    t27 = fn_10317270(ecx, loc_1c, (uintptr_t)(&g_10342e0c), 4u, 0u, (*out_edx), out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    if (eax != 0)
    {
        t33 = ((struct o_102bd9e5_5 *)esi)->f_68_4;
        ((struct o_102bd9e5_5 *)esi)->f_68_4 = (uint32_t)((uint32_t)t33 | 8u);
    }
    else
    {
        if (edi != 0)
        {
            goto L_102bdac4;
        }
        t30 = ((struct o_102bd9e5_5 *)esi)->f_68_1;
        if ((t30 & 8u) == 0u)
        {
            goto L_102bdad7;
        }
    L_102bdac4:;
        l_14.f_0 = (uintptr_t)(&g_103c7f40);
        l_18.f_0 = esi;
        *out_eax = eax;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = (*out_eax);
            t31 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c7f40), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
        ecx = (uintptr_t)(&g_103c7f40);
    }
L_102bdad7:;
    l_14.f_0 = edi;
    l_18.f_0 = ebx;
    l_1c.f_0 = esi;
    *out_ebx = ebx;
    ((XI_AT(-32) png_handle_unknown(0u, ((void *)ecx), (struct o_102c627d_2 *)esi, (struct o_102c627d_3 *)ebx, (void *)edi, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c46a3_3 *)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    ecx = t34;
    edx = t35;
    l_20.f_0 = 4u;
    l_24.f_0 = (uintptr_t)(&g_10342e1c);
    l_28.f_0 = esi + 0x11cu;
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    t36 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e1c), 4u, 0u, (*out_edx), out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    if (((uint32_t)eax) == 0u)
    {
        t39 = ((struct o_102bd9e5_5 *)esi)->f_68_4;
        ((struct o_102bd9e5_5 *)esi)->f_68_4 = (uint32_t)((uint32_t)t39 | 2u);
    }
    goto L_102bddca;
L_102bdb06:;
    *out_eax = eax;
    *out_edx = edx;
    t40 = fn_10317270(ecx, loc_1c, (uintptr_t)(&g_10342e0c), 4u, 0u, (*out_edx), out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = t40;
    ecx = t41;
    edx = t42;
    if (eax != 0)
    {
        goto L_102bdb37;
    }
    if (edi != 0)
    {
        goto L_102bdb1c;
    }
    t43 = ((struct o_102bd9e5_5 *)esi)->f_68_1;
    if ((t43 & 8u) == 0u)
    {
        goto L_102bdb29;
    }
L_102bdb1c:;
    l_14.f_0 = (uintptr_t)(&g_103c7f40);
    l_18.f_0 = esi;
    *out_eax = eax;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        t44 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c7f40), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
    ecx = (uintptr_t)(&g_103c7f40);
L_102bdb29:;
    l_14.f_0 = edi;
    l_18.f_0 = esi;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-28) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)esi, edi, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t46 = (*out_edx);
    edx = t46;
    ecx = l_14.f_0;
    goto L_102bddca;
L_102bdb37:;
    l_14.f_0 = 4u;
    l_18.f_0 = (uintptr_t)(&g_10342e1c);
    l_1c.f_0 = esi + 0x11cu;
    *out_eax = esi + 0x11cu;
    *out_edx = edx;
    t47 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e1c), 4u, 0u, (*out_edx), out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
    if (((uint32_t)eax) != 0u)
    {
        l_14.f_0 = 4u;
        l_18.f_0 = (uintptr_t)(&g_10342e24);
        l_1c.f_0 = esi + 0x11cu;
        *out_eax = esi + 0x11cu;
        *out_edx = edx;
        t52 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e24), 4u, 0u, (*out_edx), out_edx);
        t53 = (*out_ecx);
        t54 = (*out_edx);
        eax = t52;
        ecx = t53;
        edx = t54;
        if (((uint32_t)eax) != 0u)
        {
            l_14.f_0 = 4u;
            l_18.f_0 = (uintptr_t)(&g_10342e2c);
            l_1c.f_0 = esi + 0x11cu;
            *out_eax = esi + 0x11cu;
            *out_edx = edx;
            t57 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e2c), 4u, 0u, (*out_edx), out_edx);
            t58 = (*out_ecx);
            t59 = (*out_edx);
            eax = t57;
            ecx = t58;
            edx = t59;
            if (((uint32_t)eax) != 0u)
            {
                l_14.f_0 = 4u;
                l_18.f_0 = (uintptr_t)(&g_10342e34);
                l_1c.f_0 = esi + 0x11cu;
                *out_eax = esi + 0x11cu;
                *out_edx = edx;
                t62 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e34), 4u, 0u, (*out_edx), out_edx);
                t63 = (*out_ecx);
                t64 = (*out_edx);
                eax = t62;
                ecx = t63;
                edx = t64;
                if (((uint32_t)eax) != 0u)
                {
                    l_14.f_0 = 4u;
                    l_18.f_0 = (uintptr_t)(&g_10342e3c);
                    l_1c.f_0 = esi + 0x11cu;
                    *out_eax = esi + 0x11cu;
                    *out_edx = edx;
                    t67 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e3c), 4u, 0u, (*out_edx), out_edx);
                    t68 = (*out_ecx);
                    t69 = (*out_edx);
                    eax = t67;
                    ecx = t68;
                    edx = t69;
                    if (((uint32_t)eax) != 0u)
                    {
                        l_14.f_0 = 4u;
                        l_18.f_0 = (uintptr_t)(&g_10342e54);
                        l_1c.f_0 = esi + 0x11cu;
                        *out_eax = esi + 0x11cu;
                        *out_edx = edx;
                        t72 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e54), 4u, 0u, (*out_edx), out_edx);
                        t73 = (*out_ecx);
                        t74 = (*out_edx);
                        eax = t72;
                        ecx = t73;
                        edx = t74;
                        if (((uint32_t)eax) != 0u)
                        {
                            l_14.f_0 = 4u;
                            l_18.f_0 = (uintptr_t)(&g_10342e5c);
                            l_1c.f_0 = esi + 0x11cu;
                            *out_eax = esi + 0x11cu;
                            *out_edx = edx;
                            t77 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e5c), 4u, 0u, (*out_edx), out_edx);
                            t78 = (*out_ecx);
                            t79 = (*out_edx);
                            eax = t77;
                            ecx = t78;
                            edx = t79;
                            if (((uint32_t)eax) != 0u)
                            {
                                l_14.f_0 = 4u;
                                l_18.f_0 = (uintptr_t)(&g_10342e64);
                                l_1c.f_0 = esi + 0x11cu;
                                *out_eax = esi + 0x11cu;
                                *out_edx = edx;
                                t82 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e64), 4u, 0u, (*out_edx), out_edx);
                                t83 = (*out_ecx);
                                t84 = (*out_edx);
                                eax = t82;
                                ecx = t83;
                                edx = t84;
                                if (((uint32_t)eax) != 0u)
                                {
                                    l_14.f_0 = 4u;
                                    l_18.f_0 = (uintptr_t)(&g_10342e6c);
                                    l_1c.f_0 = esi + 0x11cu;
                                    *out_eax = esi + 0x11cu;
                                    *out_edx = edx;
                                    t87 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e6c), 4u, 0u, (*out_edx), out_edx);
                                    t88 = (*out_ecx);
                                    t89 = (*out_edx);
                                    eax = t87;
                                    ecx = t88;
                                    edx = t89;
                                    if (((uint32_t)eax) != 0u)
                                    {
                                        l_14.f_0 = 4u;
                                        l_18.f_0 = (uintptr_t)(&g_10342e74);
                                        l_1c.f_0 = esi + 0x11cu;
                                        *out_eax = esi + 0x11cu;
                                        *out_edx = edx;
                                        t92 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e74), 4u, 0u, (*out_edx), out_edx);
                                        t93 = (*out_ecx);
                                        t94 = (*out_edx);
                                        eax = t92;
                                        ecx = t93;
                                        edx = t94;
                                        if (((uint32_t)eax) != 0u)
                                        {
                                            l_14.f_0 = 4u;
                                            l_18.f_0 = (uintptr_t)(&g_10342e84);
                                            l_1c.f_0 = esi + 0x11cu;
                                            *out_eax = esi + 0x11cu;
                                            *out_edx = edx;
                                            t97 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e84), 4u, 0u, (*out_edx), out_edx);
                                            t98 = (*out_ecx);
                                            t99 = (*out_edx);
                                            eax = t97;
                                            ecx = t98;
                                            edx = t99;
                                            if (((uint32_t)eax) != 0u)
                                            {
                                                l_14.f_0 = 4u;
                                                l_18.f_0 = (uintptr_t)(&g_10342e44);
                                                l_1c.f_0 = esi + 0x11cu;
                                                *out_eax = esi + 0x11cu;
                                                *out_edx = edx;
                                                t102 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e44), 4u, 0u, (*out_edx), out_edx);
                                                t103 = (*out_ecx);
                                                t104 = (*out_edx);
                                                eax = t102;
                                                ecx = t103;
                                                edx = t104;
                                                if (((uint32_t)eax) != 0u)
                                                {
                                                    l_14.f_0 = 4u;
                                                    l_18.f_0 = (uintptr_t)(&g_10342e7c);
                                                    l_1c.f_0 = esi + 0x11cu;
                                                    *out_eax = esi + 0x11cu;
                                                    *out_edx = edx;
                                                    t107 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e7c), 4u, 0u, (*out_edx), out_edx);
                                                    t108 = (*out_ecx);
                                                    t109 = (*out_edx);
                                                    eax = t107;
                                                    ecx = t108;
                                                    edx = t109;
                                                    if (((uint32_t)eax) != 0u)
                                                    {
                                                        l_14.f_0 = 4u;
                                                        l_18.f_0 = (uintptr_t)(&g_10342e8c);
                                                        l_1c.f_0 = esi + 0x11cu;
                                                        *out_eax = esi + 0x11cu;
                                                        *out_edx = edx;
                                                        t112 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e8c), 4u, 0u, (*out_edx), out_edx);
                                                        t113 = (*out_ecx);
                                                        t114 = (*out_edx);
                                                        eax = t112;
                                                        ecx = t113;
                                                        edx = t114;
                                                        if (((uint32_t)eax) != 0u)
                                                        {
                                                            l_14.f_0 = 4u;
                                                            l_18.f_0 = (uintptr_t)(&g_10342e94);
                                                            l_1c.f_0 = esi + 0x11cu;
                                                            *out_eax = esi + 0x11cu;
                                                            *out_edx = edx;
                                                            t117 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e94), 4u, 0u, (*out_edx), out_edx);
                                                            t118 = (*out_ecx);
                                                            t119 = (*out_edx);
                                                            eax = t117;
                                                            ecx = t118;
                                                            edx = t119;
                                                            if (((uint32_t)eax) != 0u)
                                                            {
                                                                l_14.f_0 = 4u;
                                                                l_18.f_0 = (uintptr_t)(&g_10342e9c);
                                                                l_1c.f_0 = esi + 0x11cu;
                                                                *out_eax = esi + 0x11cu;
                                                                *out_edx = edx;
                                                                t122 = (uint32_t)fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342e9c), 4u, 0u, (*out_edx), out_edx);
                                                                t123 = (*out_ecx);
                                                                t124 = (*out_edx);
                                                                eax = t122;
                                                                ecx = t123;
                                                                edx = t124;
                                                                if (((uint32_t)eax) != 0u)
                                                                {
                                                                    l_14.f_0 = 4u;
                                                                    l_18.f_0 = (uintptr_t)(&g_10342ea4);
                                                                    l_1c.f_0 = esi + 0x11cu;
                                                                    *out_eax = esi + 0x11cu;
                                                                    *out_edx = edx;
                                                                    t127 = fn_10317270(ecx, esi + 0x11cu, (uintptr_t)(&g_10342ea4), 4u, 0u, (*out_edx), out_edx);
                                                                    t128 = (*out_ecx);
                                                                    t129 = (*out_edx);
                                                                    eax = t127;
                                                                    ecx = t128;
                                                                    edx = t129;
                                                                    l_14.f_0 = edi;
                                                                    l_18.f_0 = ebx;
                                                                    l_1c.f_0 = esi;
                                                                    if (eax != 0)
                                                                    {
                                                                        loc_14 = edi;
                                                                        loc_18 = ebx;
                                                                        loc_1c = esi;
                                                                        *out_ebx = ebx;
                                                                        ((XI_AT(-32) png_handle_unknown(0u, (void *)ecx, (struct o_102c627d_2 *)loc_1c, (struct o_102c627d_3 *)loc_18, (void *)loc_14, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c46a3_3 *)(*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                                        t132 = (*out_ecx);
                                                                        t133 = (*out_edx);
                                                                        ecx = t132;
                                                                        edx = t133;
                                                                    }
                                                                    else
                                                                    {
                                                                        loc_14 = edi;
                                                                        loc_18 = ebx;
                                                                        loc_1c = esi;
                                                                        {
                                                                            pnx_callee_eax = (*out_eax);
                                                                            (png_handle_zTXt(-32, 0x0u, ecx, loc_18, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), loc_1c, loc_14, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, loc_1c, loc_18, loc_14), pnx_callee_eax);
                                                                        }
                                                                        t130 = (*out_ecx);
                                                                        t131 = (*out_edx);
                                                                        ecx = t130;
                                                                        edx = t131;
                                                                    }
                                                                }
                                                                else
                                                                {
                                                                    l_14.f_0 = edi;
                                                                    l_18.f_0 = ebx;
                                                                    l_1c.f_0 = esi;
                                                                    *out_ecx = ecx;
                                                                    {
                                                                        l_10.f_0 = l_10.f_0;
                                                                        pnx_callee_eax = (*out_eax);
                                                                        ((XI_AT(-32) png_handle_tRNS(0u, (void *)(*out_ecx), (struct o_102c5728_2 *)esi, (struct o_102c5728_3 *)ebx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                                    }
                                                                    t125 = (*out_ecx);
                                                                    t126 = (*out_edx);
                                                                    ecx = t125;
                                                                    edx = t126;
                                                                }
                                                            }
                                                            else
                                                            {
                                                                l_14.f_0 = edi;
                                                                l_18.f_0 = ebx;
                                                                l_1c.f_0 = esi;
                                                                *out_ecx = ecx;
                                                                {
                                                                    l_10.f_0 = l_10.f_0;
                                                                    ((XI_AT(-32) png_handle_tIME(0u, (void *)(*out_ecx), (struct o_102c5f85_2 *)esi, (struct o_102c5f85_3 *)ebx, edi, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                                }
                                                                t120 = (*out_ecx);
                                                                t121 = (*out_edx);
                                                                ecx = t120;
                                                                edx = t121;
                                                            }
                                                        }
                                                        else
                                                        {
                                                            l_14.f_0 = edi;
                                                            l_18.f_0 = ebx;
                                                            l_1c.f_0 = esi;
                                                            {
                                                                pnx_callee_eax = (*out_eax);
                                                                ((XI_AT(-32) png_handle_tEXt(0u, (void *)ecx, (struct o_102c6037_2 *)ebx, (struct o_102c5c44_14 *)edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102be0d5_v589 *)(*out_ebx), (struct o_102c46a3_3 *)(*out_edi), (struct o_102bd9e5_v174 *)(*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                            }
                                                            t115 = (*out_ecx);
                                                            t116 = (*out_edx);
                                                            ecx = t115;
                                                            edx = t116;
                                                        }
                                                    }
                                                    else
                                                    {
                                                        l_14.f_0 = edi;
                                                        l_18.f_0 = ebx;
                                                        l_1c.f_0 = esi;
                                                        {
                                                            pnx_callee_eax = (*out_eax);
                                                            ((XI_AT(-32) png_handle_sPLT(0u, (void *)ecx, (struct o_102c49bf_v210 *)esi, ebx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                        }
                                                        t110 = (*out_ecx);
                                                        t111 = (*out_edx);
                                                        ecx = t110;
                                                        edx = t111;
                                                    }
                                                }
                                                else
                                                {
                                                    l_14.f_0 = edi;
                                                    l_18.f_0 = ebx;
                                                    l_1c.f_0 = esi;
                                                    {
                                                        pnx_callee_eax = (*out_eax);
                                                        (png_handle_iCCP(-32, 0x0u, ecx, ebx, edi, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (*out_edi), (*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, esi, ebx, edi), pnx_callee_eax);
                                                    }
                                                    t105 = (*out_ecx);
                                                    t106 = (*out_edx);
                                                    ecx = t105;
                                                    edx = t106;
                                                }
                                            }
                                            else
                                            {
                                                l_14.f_0 = edi;
                                                l_18.f_0 = ebx;
                                                l_1c.f_0 = esi;
                                                *out_ecx = ecx;
                                                {
                                                    l_10.f_0 = l_10.f_0;
                                                    pnx_callee_eax = (*out_eax);
                                                    ((XI_AT(-32) png_handle_sRGB(0u, (void *)(*out_ecx), esi, (struct o_102c5254_3 *)ebx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bcc5f_17 *)(*out_esi), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                                }
                                                t100 = (*out_ecx);
                                                t101 = (*out_edx);
                                                ecx = t100;
                                                edx = t101;
                                            }
                                        }
                                        else
                                        {
                                            l_14.f_0 = edi;
                                            l_18.f_0 = ebx;
                                            l_1c.f_0 = esi;
                                            {
                                                l_10.f_0 = l_10.f_0;
                                                pnx_callee_eax = (*out_eax);
                                                ((XI_AT(-32) png_handle_sBIT(0u, (void *)ecx, (struct o_102c4d70_2 *)esi, (struct o_102c4d70_3 *)ebx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                            }
                                            t95 = (*out_ecx);
                                            t96 = (*out_edx);
                                            ecx = t95;
                                            edx = t96;
                                        }
                                    }
                                    else
                                    {
                                        l_14.f_0 = edi;
                                        l_18.f_0 = ebx;
                                        l_1c.f_0 = esi;
                                        *out_ecx = ecx;
                                        {
                                            l_10.f_0 = l_10.f_0;
                                            pnx_callee_eax = (*out_eax);
                                            ((XI_AT(-32) png_handle_pHYs(0u, (void *)(*out_ecx), (struct o_102c49bf_v210 *)esi, (struct o_102c5b02_3 *)ebx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                        }
                                        t90 = (*out_ecx);
                                        t91 = (*out_edx);
                                        ecx = t90;
                                        edx = t91;
                                    }
                                }
                                else
                                {
                                    l_14.f_0 = edi;
                                    l_18.f_0 = ebx;
                                    l_1c.f_0 = esi;
                                    XI_CALL_AT(-16, (uintptr_t)c_102c5e30, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)ecx, (uintptr_t)edx, 3u, (uintptr_t)esi, (uintptr_t)ebx, (uintptr_t)edi);
                                    t85 = (*out_ecx);
                                    t86 = (*out_edx);
                                    ecx = t85;
                                    edx = t86;
                                }
                            }
                            else
                            {
                                l_14.f_0 = edi;
                                l_18.f_0 = ebx;
                                l_1c.f_0 = esi;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    ((XI_AT(-32) png_handle_pCAL(0u, ecx, ebx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102be0d5_v589 *)(*out_ebx), (*out_edi), (*out_esi), esi, (uint32_t)esi >> 24, edi, (uint32_t)edi >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                                }
                                t80 = (*out_ecx);
                                t81 = (*out_edx);
                                ecx = t80;
                                edx = t81;
                            }
                        }
                        else
                        {
                            l_14.f_0 = edi;
                            l_18.f_0 = ebx;
                            l_1c.f_0 = esi;
                            *out_ecx = ecx;
                            {
                                l_10.f_0 = l_10.f_0;
                                pnx_callee_eax = (*out_eax);
                                ((XI_AT(-32) png_handle_oFFs(0u, (void *)(*out_ecx), (struct o_102c49bf_v210 *)esi, (struct o_102c5ba3_3 *)ebx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                            }
                            t75 = (*out_ecx);
                            t76 = (*out_edx);
                            ecx = t75;
                            edx = t76;
                        }
                    }
                    else
                    {
                        l_14.f_0 = edi;
                        l_18.f_0 = ebx;
                        l_1c.f_0 = esi;
                        *out_ecx = ecx;
                        {
                            pnx_callee_eax = (*out_eax);
                            ((XI_AT(-32) png_handle_hIST(0u, (void *)(*out_ecx), (struct o_102c5a36_2 *)esi, ebx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t70 = (*out_ecx);
                        t71 = (*out_edx);
                        ecx = t70;
                        edx = t71;
                    }
                }
                else
                {
                    l_14.f_0 = edi;
                    l_18.f_0 = ebx;
                    l_1c.f_0 = esi;
                    *out_ecx = ecx;
                    {
                        l_10.f_0 = l_10.f_0;
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-32) png_handle_gAMA(0u, (void *)(*out_ecx), (struct o_102c4c5d_2 *)esi, (struct o_102c4c5d_3 *)ebx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t65 = (*out_ecx);
                    t66 = (*out_edx);
                    ecx = t65;
                    edx = t66;
                }
            }
            else
            {
                l_14.f_0 = edi;
                l_18.f_0 = ebx;
                l_1c.f_0 = esi;
                *out_ecx = ecx;
                ((XI_AT(-32) png_handle_cHRM_102c4e6e((*out_ecx), edx, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (struct o_102c49bf_v210 *)esi, ebx, edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
                t60 = (*out_ecx);
                t61 = (*out_edx);
                ecx = t60;
                edx = t61;
            }
        }
        else
        {
            l_14.f_0 = edi;
            l_18.f_0 = ebx;
            l_1c.f_0 = esi;
            {
                l_10.f_0 = l_10.f_0;
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-32) png_handle_bKGD(0u, ecx, (struct o_102c58bd_2 *)esi, (struct o_102c58bd_3 *)ebx, edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t55 = (*out_ecx);
            t56 = (*out_edx);
            ecx = t55;
            edx = t56;
        }
    }
    else
    {
        l_14.f_0 = edi;
        l_18.f_0 = ebx;
        l_1c.f_0 = esi;
        {
            pnx_callee_eax = (*out_eax);
            (png_handle_PLTE(-32, 0x0u, ecx, ebx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), esi, edi, (uint32_t)edi >> 8, (uint32_t)edi >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, esi, ebx, (uint32_t)edi >> 16), pnx_callee_eax);
        }
        t50 = (*out_ecx);
        t51 = (*out_edx);
        ecx = t50;
        edx = t51;
    }
    goto L_102bddc7;
    return;
}

#undef png_handle_PLTE
#undef png_handle_iCCP
#undef png_handle_zTXt
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_end_102bd9e5(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) png_read_end_102bd9e5((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
