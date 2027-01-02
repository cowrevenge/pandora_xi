/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dc58d */
#define XI_TYPED
#include "CD3DXImage_LoadPNG_102dc58d.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DX_png_create_info_struct_102f2163.h"
#include "D3DX_png_create_read_struct_102ef2b1.h"
#include "D3DX_png_destroy_read_struct_102efcb9.h"
#include "D3DX_png_get_IHDR_102efdea.h"
#include "D3DX_png_get_PLTE_102efebb.h"
#include "D3DX_png_get_channels_102efd6a.h"
#include "D3DX_png_get_gAMA_102efd96.h"
#include "D3DX_png_get_rowbytes_102efd54.h"
#include "D3DX_png_get_sRGB_102efdbf.h"
#include "D3DX_png_get_tRNS_102efeee.h"
#include "D3DX_png_get_valid_102efd3a.h"
#include "D3DX_png_read_image_102efa3a.h"
#include "D3DX_png_read_update_info_102ef5e7.h"
#include "D3DX_png_set_bgr_102eff55.h"
#include "D3DX_png_set_filler_102effbb.h"
#include "D3DX_png_set_gamma_102f07cf.h"
#include "D3DX_png_set_gray_1_2_4_to_8_102f0817.h"
#include "D3DX_png_set_packing_102eff70.h"
#include "D3DX_png_set_read_fn_102f1fb7.h"
#include "D3DX_png_set_sRGB_102f1ee1.h"
#include "D3DX_png_set_swap_102eff5e.h"
#include "D3DX_png_set_tRNS_to_alpha_102f0820.h"
#include "D3DX_png_sig_cmp_102f2029.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: free_setjmp3_10316224_10316224 */
#ifdef XI_JUDGE32
#include "free_setjmp3_10316224_10316224.h"
#ifdef XI_STACK
#define free_setjmp3_10316224_10316224(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, ...) ((uintptr_t)(uint32_t)(free_setjmp3_10316224_10316224)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define free_setjmp3_10316224_10316224(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, ...) ((uintptr_t)(uint32_t)(free_setjmp3_10316224_10316224)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t free_setjmp3_10316224_10316224(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define free_setjmp3_10316224_10316224(sp, ...) (free_setjmp3_10316224_10316224)(__VA_ARGS__)
#endif
uintptr_t CD3DXImage_LoadPNG(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_19c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-372)))
#define l_16c (*(struct o_n23005 *)(uintptr_t)(xi_my + (-364)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_100b0a00_v156 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_58 (*(double *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(double *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint8_t **)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(void **)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102dc58d_v574 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102dc58d_t32 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_19c;
    struct o_10005a40_v6732 l_198;
    struct o_10005a40_v6732 l_194;
    struct o_10005a40_v6732 l_190;
    struct o_10005a40_v6732 l_18c;
    struct o_10005a40_v6732 l_188;
    struct o_100013c0_t3 l_184;
    struct o_100013c0_t3 l_180;
    struct o_100013c0_t3 l_17c;
    struct o_10005a40_v6732 l_178;
    struct o_n23005 l_174;
    struct o_n23005 l_16c;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_100b0a00_v156 l_158;
    struct o_100013c0_t3 l_154;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    double l_58;
    double l_50;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    uint8_t *l_40;
    struct o_100013c0_t3 l_3c;
    void *l_38;
    struct o_100013c0_t3 l_34;
    uintptr_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    struct o_100013c0_t3 l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    struct o_10004ed0_0 l_14;
    struct o_100013c0_t3 l_10;
    struct o_102dc58d_v574 *l_c;
    struct o_102dc58d_t32 *l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d110;
    double d111;
    double d112;
    double d113;
    double d117;
    double d47;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_15c;
    uintptr_t loc_160;
    uintptr_t loc_164;
    uint32_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_4;
    double loc_50_d;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    struct o_102dc58d_v574 *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    struct o_102dc58d_v574 *t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t118;
    uint32_t t119;
    struct o_102dc58d_t32 *t12;
    uint32_t t120;
    uint32_t t121;
    uintptr_t t122;
    uint32_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_102dc58d_v574 *t20;
    struct o_102dc58d_t32 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_102dc58d_t32 *t24;
    uintptr_t t25;
    struct o_102dc58d_t32 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_102dc58d_t32 *t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_102dc58d_v574 *t31;
    struct o_102dc58d_t32 *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_102dc58d_v574 *t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_102dc58d_v542 *t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_102dc58d_v574 *t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_102dc58d_t32 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_102dc58d_v574 *t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_102dc58d_t32 *t57;
    uintptr_t t58;
    struct o_102dc58d_t32 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_102dc58d_t32 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_102dc58d_v574 *t66;
    struct o_102dc58d_t32 *t67;
    struct o_102dc58d_v574 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_102dc58d_v574 *t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    struct o_102dc58d_t32 *t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    struct o_102dc58d_v574 *t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    struct o_102dc58d_v574 *t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            in_esi = l_160.f_0;
            self = l_38;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_160.f_0;
            goto E_102dc5be;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            loc_8 = (uintptr_t)l_8;
            goto E_102dc5e1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            zf = in_zf;
            loc_c = (uintptr_t)l_c;
            goto E_102dc5f3;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc606;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc659;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc65d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc660;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc663;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc667;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc66f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc677;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc67f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc687;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc68d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc69d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6ad;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6b0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6b5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102dc6b8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6c2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6c6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6ce;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6d6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6d8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6de;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6e7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6ed;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6f3;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc6fc;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc712;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc725;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc73b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc759;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc75e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc772;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc782;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc787;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc78e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc792;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc79a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc79e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc7a6;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc7ac;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc7b3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc7b7;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc7bc;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc7c3;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc7cc;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc7d4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc7eb;
        case 51:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc805;
        case 52:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc807;
        case 53:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc80c;
        case 54:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc80f;
        case 55:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc812;
        case 56:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc817;
        case 57:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc81c;
        case 58:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_10 = l_10.f_0;
            goto E_102dc81f;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc834;
        case 60:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc83e;
        case 61:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc845;
        case 62:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc84a;
        case 63:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc851;
        case 64:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc856;
        case 65:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc85b;
        case 66:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc860;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dc869;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc896;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc8ac;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            goto E_102dc8c7;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            goto E_102dc8ce;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            goto E_102dc8e3;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc8f9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc913;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc929;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc93d;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc954;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc96a;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc97f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_50_d = l_50;
            loc_18 = l_18;
            goto E_102dc993;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_18 = l_18;
            goto E_102dc9cb;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc9cd;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc9cf;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_18 = l_18;
            goto E_102dc9de;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_102dc9f0;
        case 86:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            goto E_102dc9fa;
        case 87:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dca04;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dca06;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dca61;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dca66;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dca69;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dcabf;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dcac6;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dcac9;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102dcaf2;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_102dcaf4;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_102dcafb;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_102dcb0c;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_102dcb11;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_102dcb1a;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_20 = l_20.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102dcb1c;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_15c.f_0 = in_ebx;
    l_160.f_0 = in_esi;
    l_164.f_0 = in_edi;
    *(&l_16c.f_4) = arg2;
    l_16c.f_0 = 0u;
    *(&l_174.f_4) = arg1;
    l_38 = self;
    l_8 = 0;
    l_c = 0;
    l_20.f_0 = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = D3DX_png_sig_cmp(arg1, 0u, arg2, 0u, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        loc_4 = in_ebp;
        loc_15c = in_ebx;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_102dc6b8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102dc5be:;
    *(&l_16c.f_4) = (uintptr_t)c_102dc58c;
    l_16c.f_0 = (uintptr_t)c_102dc580;
    *(&l_174.f_4) = 0u;
    l_174.f_0 = (uintptr_t)(&g_10346138);
    *out_esi = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-376) D3DX_png_create_read_struct(0u, ((void *)ecx), (uintptr_t)c_102dc58c, (uint8_t *)(&g_10346138), 0u, (uintptr_t)c_102dc580, (*out_ebp), (*out_edx), (*out_esi), (struct o_102dc58d_v542 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_8 = (struct o_102dc58d_t32 *)t4;
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        loc_8 = (uintptr_t)t4;
        loc_20 = 0u;
        goto L_102dc9f0;
    }
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    loc_8 = (uintptr_t)t4;
E_102dc5e1:;
    *(&l_16c.f_4) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uintptr_t)(XI_AT(-364) D3DX_png_create_info_struct(eax, 0u, out_edx));
    t8 = (*out_edx);
    l_c = (struct o_102dc58d_v574 *)t7;
    if (t7 == 0)
    {
        eax = t7;
        ecx = *(&l_16c.f_4);
        edx = t8;
        loc_8 = (uintptr_t)l_8;
        loc_20 = l_20.f_0;
        goto L_102dc9f0;
    }
    eax = t7;
    ecx = *(&l_16c.f_4);
    edx = t8;
    loc_c = t7;
E_102dc5f3:;
    *(&l_16c.f_4) = 0u;
    t9 = (uintptr_t)l_8;
    l_16c.f_0 = t9;
    *out_esi = 0u;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t10 = ((uint32_t)free_setjmp3_10316224_10316224(-368, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), t9, 0u, 0u, 0u, 0u, 0u, in_fs_base, out_ecx, out_edx, t9, 0u, 0u, 0u, 0u));
    t11 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = 0u;
        edx = t11;
        goto L_102dc834;
    }
    edx = t11;
E_102dc606:;
    l_48.f_0 = arg1;
    l_44.f_0 = arg2;
    *(&l_16c.f_4) = (uintptr_t)c_102dc53d;
    l_16c.f_0 = (uintptr_t)(&l_48);
    t12 = l_8;
    *(&l_174.f_4) = (uintptr_t)t12;
    *out_eax = (uintptr_t)(&l_48);
    *out_ecx = 0u;
    {
        l_164.f_0 = l_164.f_0;
        l_160.f_0 = l_160.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = ((XI_AT(-372) D3DX_png_set_read_fn((struct o_102f1fb7_0 *)t12, (uintptr_t)(&l_48), (uintptr_t)c_102dc53d, (struct o_102ef28c_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = (uintptr_t)l_c;
    l_174.f_0 = t16;
    t17 = (uintptr_t)l_8;
    l_178.f_0 = t17;
    *out_ecx = t14;
    XI_CALL_AT(-364, (uintptr_t)c_102ef474, 0x7u, (uintptr_t)t13, (uintptr_t)(*out_ecx), (uintptr_t)t15, 3u, (uintptr_t)t17, (uintptr_t)t16, (uintptr_t)(*(&l_174.f_4)));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_17c.f_0 = 0u;
    l_180.f_0 = 0u;
    l_184.f_0 = 0u;
    l_188.f_0 = (uintptr_t)(&l_30);
    l_18c.f_0 = (uintptr_t)(&l_28);
    l_190.f_0 = (uintptr_t)(&l_1c);
    l_194.f_0 = (uintptr_t)(&l_34);
    t20 = l_c;
    l_198.f_0 = (uintptr_t)t20;
    t21 = l_8;
    l_19c.f_0 = (uintptr_t)t21;
    *out_ecx = t18;
    *out_edx = t19;
    (XI_AT(-416) D3DX_png_get_IHDR((struct o_10004ed0_0 *)(&l_1c), &l_28, &l_30, 0, 0, 0, (struct o_102ef28c_0 *)t21, (struct o_102efdea_7 *)t20, (uint32_t *)(&l_34), (*out_eax), (*out_edx), out_ecx, out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (l_30 == 0)
    {
        eax = l_30;
        ecx = t22;
        edx = t23;
        esi = (uintptr_t)l_38;
    E_102dc687:;
        ((struct o_100013c0_t3 *)esi)->f_0 = 0x32u;
    }
    else
    {
        eax = l_30;
        ecx = t22;
        edx = t23;
        esi = (uintptr_t)l_38;
    E_102dc659:;
        if (eax == 2u)
        {
            eax = (uint32_t)eax - 2u;
        E_102dc67f:;
            ((struct o_100013c0_t3 *)esi)->f_0 = 0x14u;
        }
        else
        {
            eax = (uint32_t)eax - 2u;
        E_102dc65d:;
            if (eax == 1u)
            {
                eax = (uint32_t)eax - 1u;
            E_102dc677:;
                ((struct o_100013c0_t3 *)esi)->f_0 = 0x29u;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_102dc660:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                E_102dc66f:;
                    ((struct o_100013c0_t3 *)esi)->f_0 = 0x33u;
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_102dc663:;
                    if (eax != 2u)
                    {
                        eax = (uint32_t)eax - 2u;
                    }
                    else
                    {
                        eax = (uint32_t)eax - 2u;
                    E_102dc667:;
                        ((struct o_100013c0_t3 *)esi)->f_0 = 0x15u;
                    }
                }
            }
        }
    }
E_102dc68d:;
    if (l_28 != 0x10u)
    {
        goto L_102dc6d8;
    }
E_102dc69d:;
    t24 = l_8;
    *(&l_16c.f_4) = (uintptr_t)t24;
    *out_edx = edx;
    D3DX_png_set_swap((struct o_102eff5e_0 *)t24);
    t25 = (*out_edx);
    if ((*((uint32_t *)esi)) == 0x14u)
    {
        eax = (*((uint32_t *)esi)) - 0x14u;
        ecx = *(&l_16c.f_4);
        edx = t25;
        goto L_102dc6d6;
    }
    eax = (*((uint32_t *)esi)) - 0x14u;
    ecx = *(&l_16c.f_4);
    edx = t25;
E_102dc6ad:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dc6ce;
    }
    eax = (uint32_t)eax - 1u;
E_102dc6b0:;
    if (eax == 0x1du)
    {
        eax = (uint32_t)eax - 0x1du;
        goto L_102dc6c6;
    }
    eax = (uint32_t)eax - 0x1du;
E_102dc6b5:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dc6c2;
    }
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
L_102dc6b8:;
E_102dc6b8:;
    eax = 0x80004005u;
L_102dcb1c:;
E_102dcb1c:;
    *out_ebx = loc_15c;
    *out_esi = loc_160;
    *out_edi = loc_164;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102dc6c2:;
E_102dc6c2:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0x36314c41u;
L_102dc6d8:;
E_102dc6d8:;
    if (((int32_t)l_28) < 8)
    {
    E_102dc6de:;
        t26 = l_8;
        *(&l_16c.f_4) = (uintptr_t)t26;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t27 = (D3DX_png_set_packing((struct o_102eff70_0 *)t26, &pnx_callee_eax), pnx_callee_eax);
        }
        t28 = (*out_edx);
        eax = t27;
        ecx = *(&l_16c.f_4);
        edx = t28;
    }
E_102dc6e7:;
    if (l_30 == 0)
    {
    E_102dc6ed:;
        if (((int32_t)l_28) < 8)
        {
        E_102dc6f3:;
            t29 = l_8;
            *(&l_16c.f_4) = (uintptr_t)t29;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (D3DX_png_set_gray_1_2_4_to_8((struct o_102f0817_0 *)t29, &pnx_callee_eax), pnx_callee_eax);
            }
            t30 = (*out_edx);
            ecx = *(&l_16c.f_4);
            edx = t30;
        }
    }
E_102dc6fc:;
    *(&l_16c.f_4) = (uintptr_t)(&l_3c);
    t31 = l_c;
    l_16c.f_0 = (uintptr_t)t31;
    t32 = l_8;
    *(&l_174.f_4) = (uintptr_t)t32;
    *out_eax = (uintptr_t)(&l_3c);
    *out_ecx = ecx;
    *out_edx = edx;
    t33 = D3DX_png_get_sRGB((uintptr_t)t32, (struct o_102efdbf_1 *)t31, &l_3c, (*out_edx), out_edx);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        ecx = t34;
        edx = t35;
    E_102dc725:;
        *(&l_16c.f_4) = (uintptr_t)(&l_58);
        t42 = l_c;
        l_16c.f_0 = (uintptr_t)t42;
        t43 = (uintptr_t)l_8;
        *(&l_174.f_4) = t43;
        *out_eax = (uintptr_t)(&l_58);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t44 = (D3DX_png_get_gAMA(t43, (struct o_102efd96_1 *)t42, &l_58, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0u)
        {
            eax = t44;
            ecx = t45;
            edx = t46;
        }
        else
        {
            eax = t44;
            ecx = t45;
            edx = t46;
        E_102dc73b:;
            d47 = l_58;
            *(double *)((unsigned char *)&l_16c) = (double)d47;
            *(double *)((unsigned char *)&l_174) = (double)g_10346130;
            t48 = l_8;
            l_178.f_0 = (uintptr_t)t48;
            *out_ecx = ecx;
            *out_edx = edx;
            t49 = D3DX_png_set_gamma((struct o_102f07cf_0 *)t48, in_fswx, xi_as_f32(cow_dlo(g_10346130)), xi_as_f32(cow_dlo(d47)), pnx_st, pnx_top, pnx_fcw, cow_dhi(g_10346130), 0u);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
        }
    }
    else
    {
        eax = t33;
        ecx = t34;
        edx = t35;
    E_102dc712:;
        t36 = l_3c.f_0;
        *(&l_16c.f_4) = t36;
        t37 = l_c;
        l_16c.f_0 = (uintptr_t)t37;
        t38 = (uintptr_t)l_8;
        *(&l_174.f_4) = t38;
        *out_eax = eax;
        *out_edx = edx;
        t39 = D3DX_png_set_sRGB((*out_eax), t38, (struct o_102f1ee1_2 *)t37, t36, out_ecx, out_edx);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
E_102dc759:;
    if ((*((uint32_t *)esi)) != 0x29u)
    {
    E_102dc75e:;
        *(&l_16c.f_4) = 0x10u;
        t52 = l_c;
        l_16c.f_0 = (uintptr_t)t52;
        t53 = (uintptr_t)l_8;
        *(&l_174.f_4) = t53;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t54 = (uint32_t)D3DX_png_get_valid(0x10u, (*out_edx), t53, (struct o_10004a80_1 *)t52, out_edx);
        t55 = (*out_ecx);
        t56 = (*out_edx);
        if (t54 == 0u)
        {
            ecx = t55;
            edx = t56;
        }
        else
        {
            eax = t54;
            ecx = t55;
            edx = t56;
        E_102dc772:;
            t57 = l_8;
            *(&l_16c.f_4) = (uintptr_t)t57;
            *out_edx = edx;
            D3DX_png_set_tRNS_to_alpha((struct o_102f0817_0 *)t57);
            t58 = (*out_edx);
            if (((struct o_10005a40_v6146 *)esi)->f_0 == 0x14u)
            {
                ecx = *(&l_16c.f_4);
                edx = t58;
            E_102dc7a6:;
                ((struct o_100013c0_t3 *)esi)->f_0 = 0x15u;
            }
            else
            {
                eax = ((struct o_10005a40_v6146 *)esi)->f_0;
                ecx = *(&l_16c.f_4);
                edx = t58;
            E_102dc782:;
                if (eax == 0x32u)
                {
                E_102dc79e:;
                    ((struct o_100013c0_t3 *)esi)->f_0 = 0x33u;
                }
                else
                {
                E_102dc787:;
                    if (eax == 0x36314c20u)
                    {
                    E_102dc79a:;
                        ((struct o_100013c0_t3 *)esi)->f_0 = 0x36314c41u;
                    }
                    else
                    {
                    E_102dc78e:;
                        if (eax == 0x36315220u)
                        {
                        E_102dc792:;
                            ((struct o_100013c0_t3 *)esi)->f_0 = 0x36315241u;
                        }
                    }
                }
            }
        }
    }
E_102dc7ac:;
    if (((struct o_10005a40_v6146 *)esi)->f_0 == 0x14u)
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
        goto L_102dc7c3;
    }
    eax = ((struct o_10005a40_v6146 *)esi)->f_0;
E_102dc7b3:;
    if (eax == 0x36315220u)
    {
        goto L_102dc7c3;
    }
E_102dc7b7:;
    if (eax == 0x15u)
    {
        goto L_102dc7c3;
    }
E_102dc7bc:;
    if (eax != 0x36315241u)
    {
        goto L_102dc7cc;
    }
L_102dc7c3:;
E_102dc7c3:;
    t59 = l_8;
    *(&l_16c.f_4) = (uintptr_t)t59;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (D3DX_png_set_bgr((struct o_102eff55_0 *)t59, &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_edx);
    eax = t60;
    ecx = *(&l_16c.f_4);
    edx = t61;
L_102dc7cc:;
E_102dc7cc:;
    if ((*((uint32_t *)esi)) == 0x14u)
    {
    E_102dc7d4:;
        *(&l_16c.f_4) = 1u;
        l_16c.f_0 = 0xffu;
        t62 = l_8;
        *(&l_174.f_4) = (uintptr_t)t62;
        *out_eax = eax;
        *out_edx = edx;
        t63 = D3DX_png_set_filler((uintptr_t)((void *)ecx), (struct o_102effbb_1 *)t62, 0xffu, 1u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        ((struct o_100013c0_t3 *)esi)->f_0 = 0x16u;
        eax = t63;
        ecx = t64;
        edx = t65;
    }
E_102dc7eb:;
    t66 = l_c;
    *(&l_16c.f_4) = (uintptr_t)t66;
    t67 = l_8;
    l_16c.f_0 = (uintptr_t)t67;
    {
        l_164.f_0 = l_164.f_0;
        (XI_AT(-368) D3DX_png_read_update_info(0u, ((void *)ecx), (struct o_102ef5e7_2 *)t67, (struct o_102ef5e7_3 *)t66, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, 0u, 0u, 0u, in_zf, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    *(&l_16c.f_4) = 4u;
    *(&l_16c.f_4) = 3u;
    if (((int32_t)((struct o_10005a40_v6146 *)esi)->f_0) > 51)
    {
        eax = ((struct o_10005a40_v6146 *)esi)->f_0;
        goto L_102dc83e;
    }
    eax = ((struct o_10005a40_v6146 *)esi)->f_0;
    zf = ((struct o_10005a40_v6146 *)esi)->f_0 == 0x33u;
E_102dc805:;
    if (zf)
    {
        goto L_102dc860;
    }
E_102dc807:;
    if (eax == 0x14u)
    {
        eax = (uint32_t)eax - 0x14u;
        goto L_102dc85b;
    }
    eax = (uint32_t)eax - 0x14u;
E_102dc80c:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dc856;
    }
    eax = (uint32_t)eax - 1u;
E_102dc80f:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102dc856;
    }
    eax = (uint32_t)eax - 1u;
E_102dc812:;
    if (eax == 0x13u)
    {
        eax = (uint32_t)eax - 0x13u;
        goto L_102dc81c;
    }
    eax = (uint32_t)eax - 0x13u;
E_102dc817:;
    if (eax != 9u)
    {
        eax = (uint32_t)eax - 9u;
        loc_10 = l_10.f_0;
        goto L_102dc81f;
    }
    eax = (uint32_t)eax - 9u;
L_102dc81c:;
E_102dc81c:;
    l_10.f_0 = 1u;
    loc_10 = 1u;
L_102dc81f:;
E_102dc81f:;
    t68 = l_c;
    *(&l_16c.f_4) = (uintptr_t)t68;
    t69 = (uintptr_t)l_8;
    l_16c.f_0 = t69;
    *out_eax = eax;
    *out_edx = 4u;
    {
        pnx_callee_eax = (*out_eax);
        t70 = (D3DX_png_get_channels(t69, (struct o_102efd6a_1 *)t68, &pnx_callee_eax), pnx_callee_eax);
    }
    t71 = (*out_edx);
    if (l_10.f_0 == ((uint8_t)t70))
    {
        ecx = *(&l_16c.f_4);
        edx = t71;
        goto L_102dc869;
    }
    eax = (uint8_t)t70;
    ecx = *(&l_16c.f_4);
    edx = t71;
L_102dc834:;
E_102dc834:;
    esi = 0x80004005u;
    loc_8 = (uintptr_t)l_8;
    loc_20 = l_20.f_0;
L_102dcaf4:;
E_102dcaf4:;
    if (loc_8 != 0)
    {
    E_102dcafb:;
        *(&l_16c.f_4) = 0u;
        l_16c.f_0 = (uintptr_t)(&l_c);
        *(&l_174.f_4) = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        {
            *out_ecx = ecx;
            t127 = ((XI_AT(-372) D3DX_png_destroy_read_struct((struct o_10004ed0_0 *)(&l_8), (struct o_10004ed0_0 *)(&l_c), 0, (*out_edi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t128 = (*out_ecx);
        t129 = (*out_edx);
        eax = t127;
        ecx = t128;
        edx = t129;
        loc_20 = l_20.f_0;
    }
E_102dcb0c:;
    if (loc_20 != 0)
    {
    E_102dcb11:;
        *(&l_16c.f_4) = loc_20;
        (XI_AT(-364) operator_delete(loc_20, &pnx_callee_eax, out_ecx));
        t130 = (*out_edx);
        edx = t130;
    }
E_102dcb1a:;
    eax = esi;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    goto L_102dcb1c;
L_102dc6c6:;
E_102dc6c6:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0x36314c20u;
    goto L_102dc6d8;
L_102dc6ce:;
E_102dc6ce:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0x36315241u;
    goto L_102dc6d8;
L_102dc6d6:;
E_102dc6d6:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0x36315220u;
    goto L_102dc6d8;
L_102dc83e:;
E_102dc83e:;
    if (eax == 0x36314c20u)
    {
        eax = (uint32_t)eax - 0x36314c20u;
        goto L_102dc81c;
    }
    eax = (uint32_t)eax - 0x36314c20u;
E_102dc845:;
    if (eax == 0x21u)
    {
        eax = (uint32_t)eax - 0x21u;
        goto L_102dc860;
    }
    eax = (uint32_t)eax - 0x21u;
E_102dc84a:;
    if (eax == 0x5dfu)
    {
        eax = (uint32_t)eax - 0x5dfu;
        goto L_102dc85b;
    }
    eax = (uint32_t)eax - 0x5dfu;
E_102dc851:;
    if (eax != 0x21u)
    {
        eax = (uint32_t)eax - 0x21u;
        loc_10 = l_10.f_0;
        goto L_102dc81f;
    }
    eax = (uint32_t)eax - 0x21u;
L_102dc856:;
E_102dc856:;
    l_10.f_0 = 4u;
    loc_10 = 4u;
    goto L_102dc81f;
L_102dc85b:;
E_102dc85b:;
    l_10.f_0 = 3u;
    loc_10 = 3u;
    goto L_102dc81f;
L_102dc860:;
E_102dc860:;
    l_10.f_0 = 2u;
    loc_10 = 2u;
    goto L_102dc81f;
L_102dc869:;
E_102dc869:;
    t72 = l_c;
    *(&l_16c.f_4) = (uintptr_t)t72;
    t73 = l_34.f_0;
    ((struct o_102dc58d_v898 *)esi)->f_c = t73;
    t74 = (uintptr_t)l_8;
    l_16c.f_0 = t74;
    t75 = l_1c;
    ((struct o_102dc58d_v898 *)esi)->f_10 = t75;
    ((struct o_102dc58d_v898 *)esi)->f_14 = 1u;
    *out_eax = t75;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (D3DX_png_get_rowbytes(t74, (struct o_102efd54_1 *)t72, &pnx_callee_eax), pnx_callee_eax);
    }
    t77 = (*out_edx);
    t78 = *(&l_16c.f_4);
    t79 = ((struct o_102dc58d_v898 *)esi)->f_40;
    ((struct o_102dc58d_v898 *)esi)->f_30 = t76;
    ((struct o_102dc58d_v898 *)esi)->f_34 = 0u;
    if (t79 == 0u)
    {
        eax = t76;
        ecx = t78;
        edx = t77;
        goto L_102dcaf2;
    }
    eax = t76;
    ecx = t78;
    edx = t77;
E_102dc896:;
    t80 = (uint32_t)eax * (uint32_t)l_1c;
    *(&l_16c.f_4) = t80;
    *out_eax = t80;
    {
        l_164.f_0 = l_164.f_0;
        l_160.f_0 = l_160.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t81 = (uint32_t)(XI_AT(-364) Allocator_Generic(XI_ROOM(t80), &pnx_callee_eax, out_ecx, out_edx));
    }
    t82 = (*out_edx);
    t83 = *(&l_16c.f_4);
    ((struct o_1000d400_0 *)esi)->f_4 = t81;
    if (t81 == 0u)
    {
        eax = t81;
        ecx = t83;
        edx = t82;
        loc_8 = (uintptr_t)l_8;
        loc_20 = l_20.f_0;
        goto L_102dc9f0;
    }
    ecx = t83;
    edx = t82;
E_102dc8ac:;
    t84 = (uint32_t)l_1c << 2u;
    *(&l_16c.f_4) = t84;
    ((struct o_1000b460_v72 *)esi)->f_38 = 1u;
    *out_eax = t84;
    {
        l_164.f_0 = l_164.f_0;
        l_160.f_0 = l_160.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t85 = (uint32_t)(XI_AT(-364) Allocator_Generic(XI_ROOM(t84), &pnx_callee_eax, out_ecx, out_edx));
    }
    t86 = (*out_edx);
    l_20.f_0 = t85;
    if (t85 == 0u)
    {
        eax = t85;
        ecx = *(&l_16c.f_4);
        edx = t86;
        loc_8 = (uintptr_t)l_8;
        loc_20 = t85;
        goto L_102dc9f0;
    }
    ecx = *(&l_16c.f_4);
    edx = t86;
    loc_20 = t85;
E_102dc8c7:;
    if (l_1c == 0)
    {
        eax = 0u;
        goto L_102dc8e3;
    }
    eax = 0u;
L_102dc8ce:;
E_102dc8ce:;
    t87 = ((struct o_102dc58d_v952 *)esi)->f_4 + (((struct o_102dc58d_v952 *)esi)->f_30 * (uint32_t)eax);
    ((uint32_t *)loc_20)[(int32_t)((uint32_t)eax)] = t87;
    if (((uint32_t)eax + 1u) < (uint32_t)l_1c)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102dc8ce;
    }
    eax = (uint32_t)eax + 1u;
    ecx = t87;
    edx = loc_20;
L_102dc8e3:;
E_102dc8e3:;
    *(&l_16c.f_4) = (uintptr_t)((struct o_10001520_v178 *)loc_20);
    t88 = l_8;
    l_16c.f_0 = (uintptr_t)t88;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_164.f_0 = l_164.f_0;
        *out_ecx = ecx;
        t89 = ((XI_AT(-368) D3DX_png_read_image(((struct o_10001520_v178 *)loc_20), (*out_ebx), (*out_edx), 0u, 0u, 0u, in_zf, (uintptr_t)t88, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    t90 = (*out_edx);
    if ((*((uint32_t *)esi)) != 0x29u)
    {
        eax = t89;
        ecx = *(&l_16c.f_4);
        edx = t90;
        goto L_102dcaf2;
    }
    eax = t89;
    ecx = *(&l_16c.f_4);
    edx = t90;
E_102dc8f9:;
    *(&l_16c.f_4) = 8u;
    t91 = l_c;
    l_16c.f_0 = (uintptr_t)t91;
    l_2c = 0u;
    t92 = (uintptr_t)l_8;
    *(&l_174.f_4) = t92;
    l_24 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t93 = (uint32_t)D3DX_png_get_valid(8u, (*out_edx), t92, (struct o_10004a80_1 *)t91, out_edx);
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 == 0u)
    {
        eax = t93;
        ecx = t94;
        edx = t95;
    }
    else
    {
        ecx = t94;
        edx = t95;
    E_102dc913:;
        *(&l_16c.f_4) = (uintptr_t)(&l_24);
        l_16c.f_0 = (uintptr_t)(&l_14);
        t96 = l_c;
        *(&l_174.f_4) = (uintptr_t)t96;
        t97 = (uintptr_t)l_8;
        l_174.f_0 = t97;
        *out_eax = (uintptr_t)(&l_14);
        *out_ecx = ecx;
        *out_edx = edx;
        t98 = D3DX_png_get_PLTE((struct o_100013c0_t3 *)(&l_24), t97, (struct o_102efebb_2 *)t96, &l_14, out_edx);
        t99 = (*out_ecx);
        t100 = (*out_edx);
        eax = t98;
        ecx = t99;
        edx = t100;
    }
E_102dc929:;
    *(&l_16c.f_4) = 0x10u;
    t101 = l_c;
    l_16c.f_0 = (uintptr_t)t101;
    t102 = (uintptr_t)l_8;
    *(&l_174.f_4) = t102;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t103 = D3DX_png_get_valid(0x10u, (*out_edx), t102, (struct o_10004a80_1 *)t101, out_edx);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    if (t103 == 0)
    {
        eax = t103;
        ecx = t104;
    }
    else
    {
        ecx = t104;
        edx = t105;
    E_102dc93d:;
        *(&l_16c.f_4) = 0u;
        l_16c.f_0 = (uintptr_t)(&l_2c);
        *(&l_174.f_4) = (uintptr_t)(&l_40);
        t106 = l_c;
        l_174.f_0 = (uintptr_t)t106;
        t107 = (uintptr_t)l_8;
        l_178.f_0 = t107;
        *out_eax = (uintptr_t)(&l_40);
        *out_ecx = ecx;
        t108 = D3DX_png_get_tRNS((struct o_100013c0_t3 *)(&l_2c), 0, t107, (struct o_102efeee_3 *)t106, (struct o_10004ed0_0 *)(&l_40), (*out_edx), out_edx);
        t109 = (*out_ecx);
        eax = t108;
        ecx = t109;
    }
E_102dc954:;
    d110 = (double)l_8->f_130;
    if (((xi_fsw(d110, g_10340b18, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        edx = (uintptr_t)l_8;
        goto L_102dc9cd;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d110, g_10340b18, (*pnx_top), 0u, in_fswx));
    edx = (uintptr_t)l_8;
E_102dc96a:;
    d111 = (double)((struct o_102dc58d_v1042 *)edx)->f_134;
    if (((xi_fsw(d111, g_10340b18, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        ecx = (uintptr_t)(&((struct o_102dc58d_v1042 *)edx)->f_134);
        goto L_102dc9cd;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d111, g_10340b18, (*pnx_top), 0u, in_fswx));
    ecx = (uintptr_t)(&((struct o_102dc58d_v1042 *)edx)->f_134);
E_102dc97f:;
    l_18 = 0u;
    d112 = xi_fr(pnx_fcw, g_1032a100 / xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)ecx)->f_0) * ((double)((struct o_102dc58d_v1049 *)edx)->f_130)));
    l_50 = (double)d112;
    loc_18 = 0u;
    loc_50_d = d112;
L_102dc993:;
E_102dc993:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d113 = xi_fr(pnx_fcw, ((double)((int32_t)loc_18)) * g_1033cd88);
    xi_fpush(pnx_st, pnx_top, loc_50_d);
    {
        l_164.f_0 = l_164.f_0;
        l_160.f_0 = l_160.f_0;
        l_15c.f_0 = l_15c.f_0;
        l_158.f_0_4 = l_158.f_0_4;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        l_14c.f_0 = l_14c.f_0;
        pnx_callee_eax = (*out_eax);
        t114 = (uint32_t)free_CIpow_10312cd0(pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    *out_edx = t116;
    d117 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d113 * g_10342dc8) + g_1032ab90);
    xi_fpush(pnx_st, pnx_top, d117);
    t118 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t119 = (uint32_t)(*out_edx);
    t120 = l_18;
    l_18 = (uint32_t)(t120 + 1u);
    l_158.a_0_1[(int32_t)t120] = (uint8_t)((uint8_t)t118);
    if (((int32_t)(t120 + 1u)) < 256)
    {
        eax = t118;
        ecx = t120;
        edx = t119;
        loc_18 = t120 + 1u;
        loc_50_d = l_50;
        goto L_102dc993;
    }
    eax = t118;
    ecx = t120;
    edx = t119;
E_102dc9cb:;
L_102dc9de:;
E_102dc9de:;
    *(&l_16c.f_4) = 0x400u;
    *out_eax = eax;
    {
        l_164.f_0 = l_164.f_0;
        l_160.f_0 = l_160.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t121 = (uint32_t)(XI_AT(-364) Allocator_Generic(XI_ROOM(0x400u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t122 = (*out_edx);
    ((struct o_100030c0_v5 *)esi)->f_8 = t121;
    if (t121 != 0u)
    {
        edx = t122;
        goto L_102dc9fa;
    }
    eax = t121;
    ecx = 0x400u;
    edx = t122;
    loc_8 = (uintptr_t)l_8;
    loc_20 = l_20.f_0;
L_102dc9f0:;
E_102dc9f0:;
    esi = 0x8007000eu;
    goto L_102dcaf4;
L_102dc9cd:;
E_102dc9cd:;
    eax = 0u;
L_102dc9cf:;
E_102dc9cf:;
    l_158.a_0_1[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)eax);
    if (((int32_t)((uint32_t)eax + 1u)) < 256)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102dc9cf;
    }
    eax = (uint32_t)eax + 1u;
    goto L_102dc9de;
L_102dc9fa:;
E_102dc9fa:;
    t123 = l_2c;
    ((struct o_100035b0_v27 *)esi)->f_3c = 1u;
    if (((int32_t)t123) <= 0)
    {
        eax = 0u;
        ecx = 0x400u;
    }
    else
    {
    E_102dca04:;
        eax = 0u;
        edi = 0u;
    L_102dca06:;
    E_102dca06:;
        ((struct o_102dc58d_v1100 *)((struct o_102dc58d_v1090 *)esi)->f_8)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)l_158.a_0_1[*(uint8_t *)(edi + l_14.f_0)];
        ((struct o_102dc58d_v1100 *)((struct o_102dc58d_v1090 *)esi)->f_8)->a_0[(int32_t)((uint32_t)eax)].f_1 = (uint8_t)l_158.a_0_1[*(uint8_t *)(edi + l_14.f_0 + 1)];
        ((struct o_102dc58d_v1100 *)((struct o_102dc58d_v1090 *)esi)->f_8)->a_0[(int32_t)((uint32_t)eax)].f_2 = (uint8_t)l_158.a_0_1[*(uint8_t *)(edi + l_14.f_0 + 2)];
        t124 = ((struct o_102dc58d_v1090 *)esi)->f_8;
        *(uint8_t *)((unsigned char *)t124 + 3 + ((int32_t)((uint32_t)eax)) * 4) = (uint8_t)l_40[(int32_t)((uint32_t)eax)];
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)l_2c))
        {
            eax = (uint32_t)eax + 1u;
            edi = (uint32_t)edi + 3u;
            goto L_102dca06;
        }
        ecx = (uint32_t)eax << 2u;
        eax = (uint32_t)eax + 1u;
        edx = t124;
    }
E_102dca61:;
    if (((int32_t)eax) < ((int32_t)l_24))
    {
    E_102dca66:;
        edi = (uint32_t)eax * 3u;
    L_102dca69:;
    E_102dca69:;
        ((struct o_102dc58d_v1100 *)((struct o_102dc58d_v1090 *)esi)->f_8)->a_0[(int32_t)((uint32_t)eax)].f_0 = (uint8_t)l_158.a_0_1[*(uint8_t *)(edi + l_14.f_0)];
        ((struct o_102dc58d_v1100 *)((struct o_102dc58d_v1090 *)esi)->f_8)->a_0[(int32_t)((uint32_t)eax)].f_1 = (uint8_t)l_158.a_0_1[*(uint8_t *)(edi + l_14.f_0 + 1)];
        ((struct o_102dc58d_v1100 *)((struct o_102dc58d_v1090 *)esi)->f_8)->a_0[(int32_t)((uint32_t)eax)].f_2 = (uint8_t)l_158.a_0_1[*(uint8_t *)(edi + l_14.f_0 + 2)];
        t125 = ((struct o_102dc58d_v1090 *)esi)->f_8;
        *(uint8_t *)((unsigned char *)t125 + 3 + ((int32_t)((uint32_t)eax)) * 4) = (uint8_t)((*(uint8_t *)((unsigned char *)t125 + 3 + ((int32_t)((uint32_t)eax)) * 4)) | 0xffu);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)l_24))
        {
            eax = (uint32_t)eax + 1u;
            edi = (uint32_t)edi + 3u;
            goto L_102dca69;
        }
        ecx = (uint32_t)eax << 2u;
        eax = (uint32_t)eax + 1u;
        edx = t125;
    }
E_102dcabf:;
    if (((int32_t)eax) < 256)
    {
    E_102dcac6:;
        eax = (uint32_t)eax << 2u;
    L_102dcac9:;
    E_102dcac9:;
        *(uint8_t *)(eax + ((struct o_10028cd0_v279 *)esi)->f_8) = (uint8_t)((*(uint8_t *)(eax + ((struct o_10028cd0_v279 *)esi)->f_8)) | 0xffu);
        *(uint8_t *)(eax + ((struct o_10028cd0_v279 *)esi)->f_8 + 1) = (uint8_t)((*(uint8_t *)(eax + ((struct o_10028cd0_v279 *)esi)->f_8 + 1)) | 0xffu);
        *(uint8_t *)(eax + ((struct o_10028cd0_v279 *)esi)->f_8 + 2) = (uint8_t)((*(uint8_t *)(eax + ((struct o_10028cd0_v279 *)esi)->f_8 + 2)) | 0xffu);
        t126 = ((struct o_10028cd0_v279 *)esi)->f_8;
        *(uint8_t *)(eax + t126 + 3) = (uint8_t)((*(uint8_t *)(eax + t126 + 3)) | 0xffu);
        if (((int32_t)((uint32_t)eax + 4u)) < 1024)
        {
            eax = (uint32_t)eax + 4u;
            goto L_102dcac9;
        }
        eax = (uint32_t)eax + 4u;
        ecx = t126;
    }
L_102dcaf2:;
E_102dcaf2:;
    esi = 0u;
    loc_8 = (uintptr_t)l_8;
    loc_20 = l_20.f_0;
    goto L_102dcaf4;
    return 0u;
}

#undef free_ftol_10311c6c
#undef free_setjmp3_10316224_10316224
#undef l_10
#undef l_14
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_16c
#undef l_174
#undef l_178
#undef l_17c
#undef l_18
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_50
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_LoadPNG(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a14) CD3DXImage_LoadPNG(((a0) == 0x102dc5beu ? 1u : (a0) == 0x102dc5e1u ? 2u : (a0) == 0x102dc5f3u ? 3u : (a0) == 0x102dc606u ? 4u : (a0) == 0x102dc659u ? 5u : (a0) == 0x102dc65du ? 6u : (a0) == 0x102dc660u ? 7u : (a0) == 0x102dc663u ? 8u : (a0) == 0x102dc667u ? 9u : (a0) == 0x102dc66fu ? 10u : (a0) == 0x102dc677u ? 11u : (a0) == 0x102dc67fu ? 12u : (a0) == 0x102dc687u ? 13u : (a0) == 0x102dc68du ? 14u : (a0) == 0x102dc69du ? 15u : (a0) == 0x102dc6adu ? 16u : (a0) == 0x102dc6b0u ? 17u : (a0) == 0x102dc6b5u ? 18u : (a0) == 0x102dc6b8u ? 19u : (a0) == 0x102dc6c2u ? 20u : (a0) == 0x102dc6c6u ? 21u : (a0) == 0x102dc6ceu ? 22u : (a0) == 0x102dc6d6u ? 23u : (a0) == 0x102dc6d8u ? 24u : (a0) == 0x102dc6deu ? 25u : (a0) == 0x102dc6e7u ? 26u : (a0) == 0x102dc6edu ? 27u : (a0) == 0x102dc6f3u ? 28u : (a0) == 0x102dc6fcu ? 29u : (a0) == 0x102dc712u ? 30u : (a0) == 0x102dc725u ? 31u : (a0) == 0x102dc73bu ? 32u : (a0) == 0x102dc759u ? 33u : (a0) == 0x102dc75eu ? 34u : (a0) == 0x102dc772u ? 35u : (a0) == 0x102dc782u ? 36u : (a0) == 0x102dc787u ? 37u : (a0) == 0x102dc78eu ? 38u : (a0) == 0x102dc792u ? 39u : (a0) == 0x102dc79au ? 40u : (a0) == 0x102dc79eu ? 41u : (a0) == 0x102dc7a6u ? 42u : (a0) == 0x102dc7acu ? 43u : (a0) == 0x102dc7b3u ? 44u : (a0) == 0x102dc7b7u ? 45u : (a0) == 0x102dc7bcu ? 46u : (a0) == 0x102dc7c3u ? 47u : (a0) == 0x102dc7ccu ? 48u : (a0) == 0x102dc7d4u ? 49u : (a0) == 0x102dc7ebu ? 50u : (a0) == 0x102dc805u ? 51u : (a0) == 0x102dc807u ? 52u : (a0) == 0x102dc80cu ? 53u : (a0) == 0x102dc80fu ? 54u : (a0) == 0x102dc812u ? 55u : (a0) == 0x102dc817u ? 56u : (a0) == 0x102dc81cu ? 57u : (a0) == 0x102dc81fu ? 58u : (a0) == 0x102dc834u ? 59u : (a0) == 0x102dc83eu ? 60u : (a0) == 0x102dc845u ? 61u : (a0) == 0x102dc84au ? 62u : (a0) == 0x102dc851u ? 63u : (a0) == 0x102dc856u ? 64u : (a0) == 0x102dc85bu ? 65u : (a0) == 0x102dc860u ? 66u : (a0) == 0x102dc869u ? 67u : (a0) == 0x102dc896u ? 68u : (a0) == 0x102dc8acu ? 69u : (a0) == 0x102dc8c7u ? 70u : (a0) == 0x102dc8ceu ? 71u : (a0) == 0x102dc8e3u ? 72u : (a0) == 0x102dc8f9u ? 73u : (a0) == 0x102dc913u ? 74u : (a0) == 0x102dc929u ? 75u : (a0) == 0x102dc93du ? 76u : (a0) == 0x102dc954u ? 77u : (a0) == 0x102dc96au ? 78u : (a0) == 0x102dc97fu ? 79u : (a0) == 0x102dc993u ? 80u : (a0) == 0x102dc9cbu ? 81u : (a0) == 0x102dc9cdu ? 82u : (a0) == 0x102dc9cfu ? 83u : (a0) == 0x102dc9deu ? 84u : (a0) == 0x102dc9f0u ? 85u : (a0) == 0x102dc9fau ? 86u : (a0) == 0x102dca04u ? 87u : (a0) == 0x102dca06u ? 88u : (a0) == 0x102dca61u ? 89u : (a0) == 0x102dca66u ? 90u : (a0) == 0x102dca69u ? 91u : (a0) == 0x102dcabfu ? 92u : (a0) == 0x102dcac6u ? 93u : (a0) == 0x102dcac9u ? 94u : (a0) == 0x102dcaf2u ? 95u : (a0) == 0x102dcaf4u ? 96u : (a0) == 0x102dcafbu ? 97u : (a0) == 0x102dcb0cu ? 98u : (a0) == 0x102dcb11u ? 99u : (a0) == 0x102dcb1au ? 100u : (a0) == 0x102dcb1cu ? 101u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a25))))
