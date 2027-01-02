/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253ae0 */
#define XI_TYPED
#include "png_decode_image_10253ae0.h"
#include "XiPng_wraps_free_10253820.h"
#include "longjmp_103161a8.h"
#include "png_build_grayscale_palette_102c0815.h"
#include "png_check_signature_or_error_10253da0.h"
#include "png_create_info_struct_102c369e.h"
#include "png_create_read_struct_102bcc41.h"
#include "png_destroy_read_struct_102bddd9.h"
#include "png_do_malloc_10253740.h"
#include "png_get_IHDR_102c2c58.h"
#include "png_get_PLTE_102c2eff.h"
#include "png_read_end_102bd9e5.h"
#include "png_read_image_102bd998.h"
#include "png_read_update_info_102bd4d1.h"
#include "png_set_bgr_102c30ea.h"
#include "png_set_read_user_transform_fn_102beb98.h"
#include "png_set_sig_bytes_102c3521.h"
#include "png_set_strip_16_102be319.h"
#include "png_set_strip_alpha_102be322.h"
#include "png_set_user_pointer_102c3b54.h"
#include "png_set_user_transform_info_102c34ff.h"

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
uint32_t png_decode_image(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_10253ae0_3 *arg2, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10035250_v10 **)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10253ae0_v993 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10253ae0_v735 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10035250_v10 *l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10001520_v178 *l_28;
    struct o_10004ed0_0 l_24;
    struct o_10004ed0_0 l_20;
    uintptr_t l_1c;
    struct o_10253ae0_v993 *l_18;
    uintptr_t l_14;
    struct o_1020f960_v511 l_10;
    struct o_10253ae0_v735 *l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10253870_v50 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10253ae0_v735 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10253ae0_v735 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_10253ae0_v735 *t64;
    uintptr_t t65;
    struct o_10001520_v178 *t66;
    uintptr_t t67;
    uint32_t t68;
    struct o_10001520_v178 *t69;
    uintptr_t t7;
    struct o_10001520_v178 *t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t *t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_10253ae0_v993 *t76;
    uintptr_t t77;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10253af9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10253b07;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b0d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b19;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = (uintptr_t)l_18;
            goto E_10253b2a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = (uintptr_t)l_18;
            goto E_10253b32;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b3d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b44;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b55;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b5e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b6a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b77;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b8e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253b98;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253ba5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253bc8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253bde;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253be3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253bed;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253bf2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c01;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c17;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c2d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c3b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c41;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c48;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c53;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c59;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c62;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c65;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c6b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c7a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c88;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c8b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c91;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c9a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253c9d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253ca5;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253caa;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253cb3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253cb6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253cc3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253ccd;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253cd3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253ce8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253cf5;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c;
            goto E_10253cf8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d2a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d32;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d37;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d41;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d44;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d51;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d5e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d6f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = (uintptr_t)l_18;
            goto E_10253d7e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10253d8f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10253d92;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0u;
    l_40 = 0;
    l_44.f_0 = (uintptr_t)(&g_10389d94);
    (XI_AT(-72) png_create_read_struct(0u, self, 0, (uintptr_t)(&g_10389d94), 0u, 0u, (*out_eax), in_edx, (*out_esi)));
    t1 = 0;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_10253af9:;
    l_8 = eax;
    if (eax == 0)
    {
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_10253d92;
    }
    loc_8 = eax;
E_10253b07:;
    l_38.f_0 = (uintptr_t)((struct o_10253870_v50 *)eax);
    *out_eax = (uintptr_t)((struct o_10253870_v50 *)eax);
    t4 = (XI_AT(-60) png_create_info_struct(((void *)ecx), (*out_eax), (uint32_t)(*out_ebp), (*out_edi), edx, (*out_esi), (uintptr_t)((struct o_10253870_v50 *)eax), &pnx_callee_ebp, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10253b0d:;
    l_c = (struct o_10253ae0_v735 *)eax;
    t7 = l_8;
    l_3c.f_0 = t7;
    *out_eax = t7;
    t8 = (XI_AT(-64) png_create_info_struct(((void *)ecx), (*out_eax), (uint32_t)(*out_ebp), (*out_edi), edx, (*out_esi), t7, &pnx_callee_ebp, out_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10253b19:;
    l_18 = (struct o_10253ae0_v993 *)eax;
    if (l_c == 0)
    {
        goto L_10253d7e;
    }
    loc_18 = eax;
E_10253b2a:;
    if (eax == 0)
    {
        goto L_10253d7e;
    }
E_10253b32:;
    l_38.f_0 = 0u;
    t10 = l_8;
    l_3c.f_0 = t10;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t11 = ((uint32_t)free_setjmp3_10316224_10316224(-64, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), t10, 0u, 0u, 0u, 0u, in_df, in_fs_base, out_ecx, out_edx, t10, 0u, 0u, 0u, 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10253b3d:;
    if (eax == 0)
    {
        goto L_10253b6a;
    }
E_10253b44:;
    l_38.f_0 = (uintptr_t)(&l_18);
    l_3c.f_0 = (uintptr_t)(&l_c);
    l_40 = (struct o_10035250_v10 *)(&l_8);
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_8);
    t13 = ((XI_AT(-68) png_destroy_read_struct((void *)((uintptr_t *)(*out_ecx)), (struct o_10253ae0_v622 **)(&l_8), (uintptr_t)(&l_c), &l_18, (*out_edi), (uintptr_t)(&l_18), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
E_10253b55:;
    l_44.f_0 = (uintptr_t)arg2;
    ((XI_AT(-72) XiPng_wraps_free((void *)ecx, (uintptr_t)arg2, (*out_esi), (uintptr_t)arg2, &pnx_callee_eax, out_ecx, out_edx, in_fs_base)), (uint32_t)pnx_callee_eax);
E_10253b5e:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_4.f_0;
    return 0u;
L_10253b6a:;
E_10253b6a:;
    l_38.f_0 = arg1;
    t15 = l_8;
    l_3c.f_0 = t15;
    {
        pnx_callee_eax = (*out_eax);
        (png_set_user_pointer((struct o_102c3b54_0 *)t15, arg1, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
E_10253b77:;
    t16 = l_8;
    l_40 = (struct o_10035250_v10 *)t16;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0xbu;
    while (ecx)
    {
        ((struct o_10253ae0_v686 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-68) png_check_signature_or_error(0u, (*out_ebp), (*out_ebx), (*out_edi), t16, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10035250_v10 *)(*out_esi), l_40, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10253b8e:;
    l_44.f_0 = eax;
    t20 = l_8;
    l_48.f_0 = t20;
    *out_eax = t20;
    t21 = (XI_AT(-76) png_set_sig_bytes((struct o_102c3521_0 *)t20, eax, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), out_ecx));
    eax = t21;
E_10253b98:;
    t22 = (uintptr_t)l_c;
    l_4c.f_0 = t22;
    t23 = l_8;
    l_50.f_0 = t23;
    XI_CALL_AT(-72, (uintptr_t)c_102bd021, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)t23, 2u, (uintptr_t)t23, (uintptr_t)t22);
E_10253ba5:;
    l_54.f_0 = 0u;
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = (uintptr_t)(&l_10);
    l_64.f_0 = (uintptr_t)(&l_14);
    l_68.f_0 = (uintptr_t)(&l_24);
    l_6c.f_0 = (uintptr_t)(&l_20);
    t24 = l_c;
    l_70.f_0 = (uintptr_t)t24;
    t25 = l_8;
    l_74.f_0 = t25;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-120) png_get_IHDR(0u, (uintptr_t *)(&l_24), &l_14, (uintptr_t *)(&l_10), 0, 0, 0, t25, (struct o_102c2c58_8 *)t24, (uintptr_t *)(&l_20), (*out_ebp), (*out_ebx), (*out_edi), t25, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_edx);
    edx = t26;
E_10253bc8:;
    t27 = l_20.f_0;
    t28 = l_24.f_0;
    arg2->f_0 = t27;
    t29 = l_10.f_0_4;
    arg2->f_4 = t28;
    if (t29 == 2u)
    {
        eax = t29;
        ecx = t28;
        goto L_10253c2d;
    }
    eax = t29;
    ecx = t28;
E_10253bde:;
    if (eax == 6u)
    {
        goto L_10253c2d;
    }
E_10253be3:;
    t30 = l_14;
    if (t30 == 2u)
    {
        eax = (uint32_t)t30 - 2u;
        cf = (uint32_t)t30 < 2u;
        pf = PARITY((uint8_t)((uint32_t)t30 - 2u));
        zf = t30 == 2u;
        sf = ((int32_t)((uint32_t)t30 - 2u)) < 0;
        of = (((uint32_t)t30 ^ 2u) & ((uint32_t)t30 ^ ((uint32_t)t30 - 2u))) >> 0x1fu;
    E_10253c17:;
        arg2->f_8 = 4u;
        t34 = 1u << ((uint32_t)arg2->f_8 & 0x1fu);
        t35 = arg2->f_8;
        arg2->f_c = t34;
        ecx = t35;
        edx = t34;
    }
    else
    {
        eax = (uint32_t)t30 - 2u;
        ecx = t30;
    E_10253bed:;
        if (eax == 0xeu)
        {
            cf = (uint32_t)eax < 0xeu;
            pf = PARITY((uint8_t)((uint32_t)eax - 0xeu));
            zf = eax == 0xeu;
            sf = ((int32_t)((uint32_t)eax - 0xeu)) < 0;
            of = (((uint32_t)eax ^ 0xeu) & ((uint32_t)eax ^ ((uint32_t)eax - 0xeu))) >> 0x1fu;
            eax = (uint32_t)eax - 0xeu;
        E_10253c01:;
            arg2->f_8 = 8u;
            t32 = 1u << ((uint32_t)arg2->f_8 & 0x1fu);
            t33 = arg2->f_8;
            arg2->f_c = t32;
            ecx = t33;
            edx = t32;
        }
        else
        {
            cf = (uint32_t)eax < 0xeu;
            pf = PARITY((uint8_t)((uint32_t)eax - 0xeu));
            zf = eax == 0xeu;
            sf = ((int32_t)((uint32_t)eax - 0xeu)) < 0;
            of = (((uint32_t)eax ^ 0xeu) & ((uint32_t)eax ^ ((uint32_t)eax - 0xeu))) >> 0x1fu;
            eax = (uint32_t)eax - 0xeu;
        E_10253bf2:;
            arg2->f_8 = ecx;
            t31 = 1u << ((uint32_t)ecx & 0x1fu);
            arg2->f_c = t31;
            edx = t31;
        }
    }
L_10253c3b:;
E_10253c3b:;
    l_38.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t36 = (XI_AT(-60) png_do_malloc((struct o_10253740_0 *)arg2, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_10253c41:;
    if (eax != 0)
    {
        goto L_10253c53;
    }
E_10253c48:;
    l_38.f_0 = 1u;
    t39 = l_8;
    l_3c.f_0 = t39;
    *out_ebx = (uintptr_t)arg2;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    {
        pnx_callee_esi = (*out_esi);
        pnx_callee_ebp = (*out_ebp);
        longjmp_103161a8(ecx, (*out_edx), t39, 1u, in_fs_base, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10253c2d:;
E_10253c2d:;
    arg2->f_8 = 0x18u;
    arg2->f_c = 0u;
    goto L_10253c3b;
L_10253c53:;
E_10253c53:;
    t40 = l_10.f_0_1;
    if ((t40 & 4u) != 0u)
    {
    E_10253c59:;
        t41 = l_8;
        l_38.f_0 = t41;
        *out_eax = eax;
        *out_ecx = t41;
        *out_edx = edx;
        t42 = png_set_strip_alpha((struct o_102be322_0 *)t41);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    E_10253c62:;
    }
E_10253c65:;
    t45 = l_14;
    if (t45 == 2u)
    {
    E_10253c6b:;
        l_38.f_0 = 1u;
        l_3c.f_0 = 4u;
        l_40 = 0;
        t46 = l_8;
        l_44.f_0 = t46;
        *out_ecx = ecx;
        *out_edx = t46;
        {
            pnx_callee_eax = (*out_eax);
            (png_set_user_transform_info((struct o_102c34ff_0 *)t46, 0u, 4u, 1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t47 = (uint32_t)(*out_ecx);
        t48 = (*out_edx);
        ecx = t47;
        edx = t48;
    E_10253c7a:;
        l_48.f_0 = (uintptr_t)c_10253e10;
        t49 = l_8;
        l_4c.f_0 = t49;
        *out_eax = t49;
        *out_ecx = ecx;
        *out_edx = edx;
        t50 = png_set_read_user_transform_fn((struct o_102beb98_0 *)t49, (uintptr_t)c_10253e10);
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = t50;
        ecx = t51;
        edx = t52;
    E_10253c88:;
    }
E_10253c8b:;
    t53 = l_14;
    if (t53 == 0x10u)
    {
    E_10253c91:;
        t54 = l_8;
        l_38.f_0 = t54;
        *out_ecx = t54;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (png_set_strip_16((struct o_102be319_0 *)t54, &pnx_callee_eax), pnx_callee_eax);
        }
        t55 = (*out_ecx);
        t56 = (*out_edx);
        ecx = t55;
        edx = t56;
    E_10253c9a:;
    }
E_10253c9d:;
    if (l_10.f_0_4 == 2u)
    {
        eax = l_10.f_0_4;
        goto L_10253caa;
    }
    eax = l_10.f_0_4;
E_10253ca5:;
    if (eax != 6u)
    {
        goto L_10253cb6;
    }
L_10253caa:;
E_10253caa:;
    t57 = l_8;
    l_38.f_0 = t57;
    *out_edx = t57;
    {
        pnx_callee_eax = (*out_eax);
        (png_set_bgr((struct o_102c20d9_v1110 *)t57, &pnx_callee_eax), pnx_callee_eax);
    }
    t58 = (*out_edx);
    edx = t58;
E_10253cb3:;
L_10253cb6:;
E_10253cb6:;
    t59 = l_c;
    l_38.f_0 = (uintptr_t)t59;
    t60 = l_8;
    l_3c.f_0 = t60;
    *out_edx = edx;
    ((XI_AT(-64) png_read_update_info((void *)t60, (struct o_102bd4d1_1 *)t60, t59, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    ecx = t61;
    edx = t62;
E_10253cc3:;
    if (arg2->f_c != 0)
    {
    E_10253ccd:;
        t63 = l_10.f_0_4;
        if (t63 != 3u)
        {
        E_10253d2a:;
            if (l_14 != 0x10u)
            {
                eax = l_14;
            }
            else
            {
            E_10253d32:;
                eax = 8u;
            }
        E_10253d37:;
            t71 = (uintptr_t)arg2->f_1c;
            l_38.f_0 = t71;
            l_3c.f_0 = eax;
            *out_ecx = t71;
            png_build_grayscale_palette(eax, t71);
            t72 = (*out_ecx);
            ecx = t72;
        E_10253d41:;
        }
        else
        {
        E_10253cd3:;
            l_38.f_0 = (uintptr_t)(&l_1c);
            l_3c.f_0 = (uintptr_t)(&l_28);
            t64 = l_c;
            l_40 = (struct o_10035250_v10 *)t64;
            t65 = l_8;
            l_44.f_0 = t65;
            {
                pnx_callee_eax = (*out_eax);
                (png_get_PLTE(t65, (struct o_102c2eff_1 *)t64, (struct o_10004ed0_0 *)(&l_28), (struct o_10004ed0_0 *)(&l_1c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
        E_10253ce8:;
            if (((int32_t)l_1c) <= ((int32_t)arg2->f_c))
            {
                eax = arg2->f_c;
                loc_1c = l_1c;
            }
            else
            {
                eax = arg2->f_c;
            E_10253cf5:;
                l_1c = eax;
                loc_1c = eax;
            }
        E_10253cf8:;
            t66 = arg2->f_1c;
            t67 = eax;
            edi = (uintptr_t)t66;
            eax = 0u;
            ecx = ((uint32_t)t67 * 3u) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = ((uint32_t)t67 * 3u) & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t68 = (uint32_t)l_1c * 3u;
            t69 = l_28;
            t70 = arg2->f_1c;
            esi = (uintptr_t)t69;
            edi = (uintptr_t)t70;
            ecx = t68 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t68 & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
        }
    }
E_10253d44:;
    t73 = arg2->f_20;
    l_38.f_0 = (uintptr_t)t73;
    t74 = l_8;
    l_3c.f_0 = t74;
    *out_eax = t74;
    {
        *out_ecx = ecx;
        t75 = ((XI_AT(-64) png_read_image(t73, (*out_ebx), (*out_edx), t74, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t75;
E_10253d51:;
    t76 = l_18;
    l_40 = (struct o_10035250_v10 *)t76;
    t77 = l_8;
    l_44.f_0 = t77;
    ((XI_AT(-72) png_read_end_102bd9e5((*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), t77, (uintptr_t)t76, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
E_10253d5e:;
    l_48.f_0 = (uintptr_t)(&l_18);
    l_4c.f_0 = (uintptr_t)(&l_c);
    l_50.f_0 = (uintptr_t)(&l_8);
    ((XI_AT(-84) png_destroy_read_struct(((void *)(*out_ecx)), (struct o_10253ae0_v622 **)(&l_8), (uintptr_t)(&l_c), &l_18, (*out_edi), (uintptr_t)(&l_8), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_10253d6f:;
    *out_ebx = l_2c.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_4.f_0;
    return 1u;
L_10253d7e:;
E_10253d7e:;
    l_38.f_0 = (uintptr_t)(&l_18);
    l_3c.f_0 = (uintptr_t)(&l_c);
    l_40 = (struct o_10035250_v10 *)(&l_8);
    ((XI_AT(-68) png_destroy_read_struct(((void *)(*out_ecx)), (struct o_10253ae0_v622 **)(&l_8), (uintptr_t)(&l_c), &l_18, (*out_edi), (uintptr_t)(&l_8), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_10253d8f:;
    loc_4 = l_4.f_0;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
L_10253d92:;
E_10253d92:;
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_4;
    return 0u;
}

#undef free_setjmp3_10316224_10316224
#undef l_10
#undef l_14
#undef l_18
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
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_decode_image(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a18) png_decode_image(((a0) == 0x10253af9u ? 1u : (a0) == 0x10253b07u ? 2u : (a0) == 0x10253b0du ? 3u : (a0) == 0x10253b19u ? 4u : (a0) == 0x10253b2au ? 5u : (a0) == 0x10253b32u ? 6u : (a0) == 0x10253b3du ? 7u : (a0) == 0x10253b44u ? 8u : (a0) == 0x10253b55u ? 9u : (a0) == 0x10253b5eu ? 10u : (a0) == 0x10253b6au ? 11u : (a0) == 0x10253b77u ? 12u : (a0) == 0x10253b8eu ? 13u : (a0) == 0x10253b98u ? 14u : (a0) == 0x10253ba5u ? 15u : (a0) == 0x10253bc8u ? 16u : (a0) == 0x10253bdeu ? 17u : (a0) == 0x10253be3u ? 18u : (a0) == 0x10253bedu ? 19u : (a0) == 0x10253bf2u ? 20u : (a0) == 0x10253c01u ? 21u : (a0) == 0x10253c17u ? 22u : (a0) == 0x10253c2du ? 23u : (a0) == 0x10253c3bu ? 24u : (a0) == 0x10253c41u ? 25u : (a0) == 0x10253c48u ? 26u : (a0) == 0x10253c53u ? 27u : (a0) == 0x10253c59u ? 28u : (a0) == 0x10253c62u ? 29u : (a0) == 0x10253c65u ? 30u : (a0) == 0x10253c6bu ? 31u : (a0) == 0x10253c7au ? 32u : (a0) == 0x10253c88u ? 33u : (a0) == 0x10253c8bu ? 34u : (a0) == 0x10253c91u ? 35u : (a0) == 0x10253c9au ? 36u : (a0) == 0x10253c9du ? 37u : (a0) == 0x10253ca5u ? 38u : (a0) == 0x10253caau ? 39u : (a0) == 0x10253cb3u ? 40u : (a0) == 0x10253cb6u ? 41u : (a0) == 0x10253cc3u ? 42u : (a0) == 0x10253ccdu ? 43u : (a0) == 0x10253cd3u ? 44u : (a0) == 0x10253ce8u ? 45u : (a0) == 0x10253cf5u ? 46u : (a0) == 0x10253cf8u ? 47u : (a0) == 0x10253d2au ? 48u : (a0) == 0x10253d32u ? 49u : (a0) == 0x10253d37u ? 50u : (a0) == 0x10253d41u ? 51u : (a0) == 0x10253d44u ? 52u : (a0) == 0x10253d51u ? 53u : (a0) == 0x10253d5eu ? 54u : (a0) == 0x10253d6fu ? 55u : (a0) == 0x10253d7eu ? 56u : (a0) == 0x10253d8fu ? 57u : (a0) == 0x10253d92u ? 58u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10253ae0_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a26)))
