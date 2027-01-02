/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102540c0 */
#define XI_TYPED
#include "png_decode_image_b_102540c0.h"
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
#include "png_get_tRNS_102c2fc7.h"
#include "png_read_end_102bd9e5.h"
#include "png_read_image_102bd998.h"
#include "png_read_update_info_102bd4d1.h"
#include "png_set_bgr_102c30ea.h"
#include "png_set_read_fn_102c3cd4.h"
#include "png_set_read_user_transform_fn_102beb98.h"
#include "png_set_sig_bytes_102c3521.h"
#include "png_set_strip_16_102be319.h"
#include "png_set_strip_alpha_102be322.h"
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
uint32_t png_decode_image_b(uint32_t pnx_entry, void *self, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_102540c0_13 *machine_ebx, uintptr_t machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t arg_0x4, struct o_102540c0_13 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10035250_v10 **)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10253ae0_v993 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1020f960_v511 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10253ae0_v735 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10035250_v10 *l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10001520_v178 l_34;
    struct x_XiDateTime l_30;
    struct o_10001520_v178 *l_2c;
    struct o_10004ed0_0 l_28;
    struct o_10004ed0_0 l_24;
    struct o_10001520_v178 *l_20;
    struct o_10253ae0_v993 *l_1c;
    uintptr_t l_18;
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
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_4;
    uintptr_t loc_40;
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
    struct o_102540c0_13 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10253ae0_v735 *t27;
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
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10253ae0_v735 *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_10253ae0_v735 *t67;
    uintptr_t t68;
    struct o_10001520_v178 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    struct o_10001520_v178 *t72;
    struct o_10001520_v178 *t73;
    struct o_10253ae0_v735 *t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_10001520_v178 *t77;
    uintptr_t t78;
    struct o_10001520_v178 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t *t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_10253ae0_v993 *t85;
    uintptr_t t86;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102540d9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102540e7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102540ed;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102540f9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = (uintptr_t)l_1c;
            goto E_1025410a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = (uintptr_t)l_1c;
            goto E_10254112;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025411d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254124;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254135;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025413e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025414a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025415c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254173;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025417d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025418a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541ad;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541c3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541c8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541d2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541d7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541e6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102541fc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254212;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254220;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254226;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025422d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254238;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025423e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254247;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025424a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254250;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025425f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025426d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254270;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254276;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025427f;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254282;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025428a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025428f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254298;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025429b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102542a8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102542b6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102542c0;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102542d5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102542e2;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14;
            goto E_102542e5;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254335;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254358;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025436e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254376;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025437b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254385;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254388;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10254395;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102543a2;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102543b3;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = (uintptr_t)l_1c;
            goto E_102543c2;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102543d3;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102543d6;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    l_44.f_0 = 0u;
    l_48.f_0 = 0u;
    l_4c.f_0 = 0u;
    l_50 = (struct o_10035250_v10 *)(&g_10389d94);
    (XI_AT(-84) png_create_read_struct(0u, self, 0, (uintptr_t)(&g_10389d94), 0u, 0u, (*out_eax), in_edx, (*out_esi)));
    t1 = 0;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_102540d9:;
    l_8 = eax;
    if (eax == 0)
    {
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_102543d6;
    }
    loc_8 = eax;
E_102540e7:;
    l_44.f_0 = (uintptr_t)((struct o_10253870_v50 *)eax);
    *out_eax = (uintptr_t)((struct o_10253870_v50 *)eax);
    t4 = (XI_AT(-72) png_create_info_struct(((void *)ecx), (*out_eax), (uint32_t)(*out_ebp), (*out_edi), edx, (*out_esi), (uintptr_t)((struct o_10253870_v50 *)eax), &pnx_callee_ebp, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102540ed:;
    l_c = (struct o_10253ae0_v735 *)eax;
    t7 = l_8;
    l_48.f_0 = t7;
    *out_eax = t7;
    t8 = (XI_AT(-76) png_create_info_struct(((void *)ecx), (*out_eax), (uint32_t)(*out_ebp), (*out_edi), edx, (*out_esi), t7, &pnx_callee_ebp, out_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_102540f9:;
    l_1c = (struct o_10253ae0_v993 *)eax;
    if (l_c == 0)
    {
        goto L_102543c2;
    }
    loc_1c = eax;
E_1025410a:;
    if (eax == 0)
    {
        goto L_102543c2;
    }
E_10254112:;
    l_44.f_0 = 0u;
    t10 = l_8;
    l_48.f_0 = t10;
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    t11 = ((uint32_t)free_setjmp3_10316224_10316224(-76, (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), t10, 0u, 0u, 0u, 0u, in_df, in_fs_base, out_ecx, out_edx, t10, 0u, 0u, 0u, 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1025411d:;
    if (eax == 0)
    {
        goto L_1025414a;
    }
E_10254124:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    l_48.f_0 = (uintptr_t)(&l_c);
    l_4c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = (uintptr_t)(&l_8);
    t13 = ((XI_AT(-80) png_destroy_read_struct((void *)((uintptr_t *)(*out_ecx)), (struct o_10253ae0_v622 **)(&l_8), (uintptr_t)(&l_c), &l_1c, (*out_edi), (uintptr_t)(&l_1c), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
E_10254135:;
    t15 = (uintptr_t)arg_0x8;
    l_50 = (struct o_10035250_v10 *)t15;
    ((XI_AT(-84) XiPng_wraps_free((void *)ecx, t15, (*out_esi), t15, &pnx_callee_eax, out_ecx, out_edx, in_fs_base)), (uint32_t)pnx_callee_eax);
E_1025413e:;
    *out_ebx = l_38.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_4.f_0;
    return 0u;
L_1025414a:;
E_1025414a:;
    l_44.f_0 = (uintptr_t)c_10254090;
    t16 = arg_0x4;
    l_48.f_0 = t16;
    t17 = l_8;
    l_4c.f_0 = t17;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-80) png_set_read_fn((struct o_102c3cd4_0 *)t17, t16, (uintptr_t)c_10254090, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_1025415c:;
    t18 = arg_0x8;
    t19 = l_8;
    l_50 = (struct o_10035250_v10 *)t19;
    edi = (uintptr_t)t18;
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
        t20 = (uint32_t)(XI_AT(-84) png_check_signature_or_error(0u, (*out_ebp), (*out_ebx), (*out_edi), t19, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10035250_v10 *)(*out_esi), l_50, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, in_fs_base));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    ebx = (uintptr_t)t18;
E_10254173:;
    l_54.f_0 = eax;
    t23 = l_8;
    l_58.f_0 = t23;
    *out_eax = t23;
    t24 = (XI_AT(-92) png_set_sig_bytes((struct o_102c3521_0 *)t23, eax, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), out_ecx));
    eax = t24;
E_1025417d:;
    t25 = (uintptr_t)l_c;
    l_5c.f_0 = t25;
    t26 = l_8;
    l_60.f_0 = t26;
    XI_CALL_AT(-88, (uintptr_t)c_102bd021, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)t26, 2u, (uintptr_t)t26, (uintptr_t)t25);
E_1025418a:;
    l_64.f_0 = 0u;
    l_68.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_70.f_0 = (uintptr_t)(&l_10);
    l_74.f_0 = (uintptr_t)(&l_18);
    l_78.f_0 = (uintptr_t)(&l_28);
    l_7c.f_0 = (uintptr_t)(&l_24);
    t27 = l_c;
    l_80.f_0 = (uintptr_t)t27;
    t28 = l_8;
    l_84.f_0 = t28;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-136) png_get_IHDR(0u, (uintptr_t *)(&l_28), &l_18, (uintptr_t *)(&l_10), 0, 0, 0, t28, (struct o_102c2c58_8 *)t27, (uintptr_t *)(&l_24), (*out_ebp), (*out_ebx), (*out_edi), t28, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_edx);
    edx = t29;
E_102541ad:;
    t30 = l_24.f_0;
    t31 = l_28.f_0;
    ((struct o_102540c0_v835 *)ebx)->f_0 = t30;
    t32 = l_10.f_0_4;
    ((struct o_102540c0_v835 *)ebx)->f_4 = t31;
    if (t32 == 2u)
    {
        eax = t32;
        ecx = t31;
        goto L_10254212;
    }
    eax = t32;
    ecx = t31;
E_102541c3:;
    if (eax == 6u)
    {
        goto L_10254212;
    }
E_102541c8:;
    t33 = l_18;
    if (t33 == 2u)
    {
        eax = (uint32_t)t33 - 2u;
        cf = (uint32_t)t33 < 2u;
        pf = PARITY((uint8_t)((uint32_t)t33 - 2u));
        zf = t33 == 2u;
        sf = ((int32_t)((uint32_t)t33 - 2u)) < 0;
        of = (((uint32_t)t33 ^ 2u) & ((uint32_t)t33 ^ ((uint32_t)t33 - 2u))) >> 0x1fu;
    E_102541fc:;
        ((struct o_102540c0_v851 *)ebx)->f_8 = 4u;
        t37 = 1u << ((uint32_t)((struct o_102540c0_v851 *)ebx)->f_8 & 0x1fu);
        t38 = ((struct o_102540c0_v851 *)ebx)->f_8;
        ((struct o_102540c0_v851 *)ebx)->f_c = t37;
        ecx = t38;
        edx = t37;
    }
    else
    {
        eax = (uint32_t)t33 - 2u;
        ecx = t33;
    E_102541d2:;
        if (eax == 0xeu)
        {
            cf = (uint32_t)eax < 0xeu;
            pf = PARITY((uint8_t)((uint32_t)eax - 0xeu));
            zf = eax == 0xeu;
            sf = ((int32_t)((uint32_t)eax - 0xeu)) < 0;
            of = (((uint32_t)eax ^ 0xeu) & ((uint32_t)eax ^ ((uint32_t)eax - 0xeu))) >> 0x1fu;
            eax = (uint32_t)eax - 0xeu;
        E_102541e6:;
            ((struct o_102540c0_v851 *)ebx)->f_8 = 8u;
            t35 = 1u << ((uint32_t)((struct o_102540c0_v851 *)ebx)->f_8 & 0x1fu);
            t36 = ((struct o_102540c0_v851 *)ebx)->f_8;
            ((struct o_102540c0_v851 *)ebx)->f_c = t35;
            ecx = t36;
            edx = t35;
        }
        else
        {
            cf = (uint32_t)eax < 0xeu;
            pf = PARITY((uint8_t)((uint32_t)eax - 0xeu));
            zf = eax == 0xeu;
            sf = ((int32_t)((uint32_t)eax - 0xeu)) < 0;
            of = (((uint32_t)eax ^ 0xeu) & ((uint32_t)eax ^ ((uint32_t)eax - 0xeu))) >> 0x1fu;
            eax = (uint32_t)eax - 0xeu;
        E_102541d7:;
            ((struct o_102540c0_v884 *)ebx)->f_8 = ecx;
            t34 = 1u << ((uint32_t)ecx & 0x1fu);
            ((struct o_102540c0_v884 *)ebx)->f_c = t34;
            edx = t34;
        }
    }
L_10254220:;
E_10254220:;
    l_44.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = (XI_AT(-72) png_do_malloc((struct o_10253740_0 *)ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_10254226:;
    if (eax != 0)
    {
        goto L_10254238;
    }
E_1025422d:;
    l_44.f_0 = 1u;
    t42 = l_8;
    l_48.f_0 = t42;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = (uintptr_t)(&l_4);
    {
        pnx_callee_esi = (*out_esi);
        pnx_callee_ebp = (*out_ebp);
        longjmp_103161a8(ecx, edx, t42, 1u, in_fs_base, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    }
    XI_TRAP(0u, "switch");
    return 0;
L_10254212:;
E_10254212:;
    ((struct o_102540c0_v884 *)ebx)->f_8 = 0x18u;
    ((struct o_102540c0_v884 *)ebx)->f_c = 0u;
    goto L_10254220;
L_10254238:;
E_10254238:;
    t43 = l_10.f_0_1;
    if ((t43 & 4u) != 0u)
    {
    E_1025423e:;
        t44 = l_8;
        l_44.f_0 = t44;
        *out_eax = eax;
        *out_ecx = t44;
        *out_edx = edx;
        t45 = png_set_strip_alpha((struct o_102be322_0 *)t44);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        eax = t45;
        ecx = t46;
        edx = t47;
    E_10254247:;
    }
E_1025424a:;
    t48 = l_18;
    if (t48 == 2u)
    {
    E_10254250:;
        l_44.f_0 = 1u;
        l_48.f_0 = 4u;
        l_4c.f_0 = 0u;
        t49 = l_8;
        l_50 = (struct o_10035250_v10 *)t49;
        *out_ecx = ecx;
        *out_edx = t49;
        {
            pnx_callee_eax = (*out_eax);
            (png_set_user_transform_info((struct o_102c34ff_0 *)t49, 0u, 4u, 1u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t50 = (uint32_t)(*out_ecx);
        t51 = (*out_edx);
        ecx = t50;
        edx = t51;
    E_1025425f:;
        l_54.f_0 = (uintptr_t)c_10253e10;
        t52 = l_8;
        l_58.f_0 = t52;
        *out_eax = t52;
        *out_ecx = ecx;
        *out_edx = edx;
        t53 = png_set_read_user_transform_fn((struct o_102beb98_0 *)t52, (uintptr_t)c_10253e10);
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
    E_1025426d:;
    }
E_10254270:;
    t56 = l_18;
    if (t56 == 0x10u)
    {
    E_10254276:;
        t57 = l_8;
        l_44.f_0 = t57;
        *out_ecx = t57;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (png_set_strip_16((struct o_102be319_0 *)t57, &pnx_callee_eax), pnx_callee_eax);
        }
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
    E_1025427f:;
    }
E_10254282:;
    if (l_10.f_0_4 == 2u)
    {
        eax = l_10.f_0_4;
        goto L_1025428f;
    }
    eax = l_10.f_0_4;
E_1025428a:;
    if (eax != 6u)
    {
        goto L_1025429b;
    }
L_1025428f:;
E_1025428f:;
    t60 = l_8;
    l_44.f_0 = t60;
    *out_edx = t60;
    {
        pnx_callee_eax = (*out_eax);
        (png_set_bgr((struct o_102c20d9_v1110 *)t60, &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_edx);
    edx = t61;
E_10254298:;
L_1025429b:;
E_1025429b:;
    t62 = l_c;
    l_44.f_0 = (uintptr_t)t62;
    t63 = l_8;
    l_48.f_0 = t63;
    *out_edx = edx;
    ((XI_AT(-76) png_read_update_info((void *)t63, (struct o_102bd4d1_1 *)t63, t62, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    ecx = t64;
    edx = t65;
E_102542a8:;
    if (((struct o_102540c0_v997 *)ebx)->f_c != 0)
    {
    E_102542b6:;
        t66 = l_10.f_0_4;
        if (t66 != 3u)
        {
        E_1025436e:;
            if (l_18 != 0x10u)
            {
                eax = l_18;
            }
            else
            {
            E_10254376:;
                eax = 8u;
            }
        E_1025437b:;
            t80 = ((struct o_102540c0_v999 *)ebx)->f_1c;
            l_44.f_0 = t80;
            l_48.f_0 = eax;
            *out_ecx = t80;
            png_build_grayscale_palette(eax, t80);
            t81 = (*out_ecx);
            ecx = t81;
        E_10254385:;
        }
        else
        {
        E_102542c0:;
            l_44.f_0 = (uintptr_t)(&l_14);
            l_48.f_0 = (uintptr_t)(&l_2c);
            t67 = l_c;
            l_4c.f_0 = (uintptr_t)t67;
            t68 = l_8;
            l_50 = (struct o_10035250_v10 *)t68;
            {
                pnx_callee_eax = (*out_eax);
                (png_get_PLTE(t68, (struct o_102c2eff_1 *)t67, (struct o_10004ed0_0 *)(&l_2c), (struct o_10004ed0_0 *)(&l_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
        E_102542d5:;
            if (((int32_t)l_14) <= ((int32_t)((struct o_102540c0_v1014 *)ebx)->f_c))
            {
                eax = ((struct o_102540c0_v1014 *)ebx)->f_c;
                loc_14 = l_14;
            }
            else
            {
                eax = ((struct o_102540c0_v1014 *)ebx)->f_c;
            E_102542e2:;
                l_14 = eax;
                loc_14 = eax;
            }
        E_102542e5:;
            t69 = ((struct o_102540c0_v1019 *)ebx)->f_1c;
            t70 = eax;
            edi = (uintptr_t)t69;
            eax = 0u;
            ecx = ((uint32_t)t70 * 3u) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_20 = 0;
            ecx = ((uint32_t)t70 * 3u) & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            t71 = (uint32_t)l_14 * 3u;
            t72 = l_2c;
            t73 = ((struct o_102540c0_v1019 *)ebx)->f_1c;
            esi = (uintptr_t)t72;
            edi = (uintptr_t)t73;
            ecx = t71 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = t71 & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            l_44.f_0 = (uintptr_t)(&l_30);
            l_48.f_0 = (uintptr_t)(&l_34);
            l_4c.f_0 = (uintptr_t)(&l_20);
            t74 = l_c;
            l_50 = (struct o_10035250_v10 *)t74;
            t75 = l_8;
            l_54.f_0 = t75;
            {
                pnx_callee_eax = (*out_eax);
                (png_get_tRNS(t75, (struct o_102c2fc7_1 *)t74, (struct o_10004ed0_0 *)(&l_20), (struct o_100013c0_t3 *)(&l_34), (struct o_10004ed0_0 *)(&l_30), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
        E_10254335:;
            t76 = ((struct o_102540c0_v1064 *)ebx)->f_c;
            t77 = ((struct o_102540c0_v1064 *)ebx)->f_28;
            edi = (uintptr_t)t77;
            eax = 0x80808080u;
            ecx = (uint32_t)t76 >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (uint32_t)t76 & 3u;
            while (ecx)
            {
                *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            if (l_20 != 0)
            {
                esi = (uintptr_t)l_20;
            E_10254358:;
                t78 = l_14;
                t79 = ((struct o_102540c0_v1081 *)ebx)->f_28;
                edi = (uintptr_t)t79;
                ecx = (uint32_t)t78 >> 2u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ecx = (uint32_t)t78 & 3u;
                while (ecx)
                {
                    *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                }
            }
        }
    }
E_10254388:;
    t82 = ((struct o_102540c0_v1101 *)ebx)->f_20;
    l_44.f_0 = (uintptr_t)t82;
    t83 = l_8;
    l_48.f_0 = t83;
    *out_eax = t83;
    {
        *out_ecx = ecx;
        t84 = ((XI_AT(-76) png_read_image(t82, (*out_ebx), (uintptr_t)t82, t83, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t84;
E_10254395:;
    t85 = l_1c;
    l_4c.f_0 = (uintptr_t)t85;
    t86 = l_8;
    l_50 = (struct o_10035250_v10 *)t86;
    ((XI_AT(-84) png_read_end_102bd9e5((*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), t86, (uintptr_t)t85, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
E_102543a2:;
    l_54.f_0 = (uintptr_t)(&l_1c);
    l_58.f_0 = (uintptr_t)(&l_c);
    l_5c.f_0 = (uintptr_t)(&l_8);
    ((XI_AT(-96) png_destroy_read_struct(((void *)(*out_ecx)), (struct o_10253ae0_v622 **)(&l_8), (uintptr_t)(&l_c), &l_1c, (*out_edi), (uintptr_t)(&l_8), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_102543b3:;
    *out_ebx = l_38.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_4.f_0;
    return 1u;
L_102543c2:;
E_102543c2:;
    l_44.f_0 = (uintptr_t)(&l_1c);
    l_48.f_0 = (uintptr_t)(&l_c);
    l_4c.f_0 = (uintptr_t)(&l_8);
    ((XI_AT(-80) png_destroy_read_struct(((void *)(*out_ecx)), (struct o_10253ae0_v622 **)(&l_8), (uintptr_t)(&l_c), &l_1c, (*out_edi), (uintptr_t)(&l_8), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_102543d3:;
    loc_4 = l_4.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_102543d6:;
E_102543d6:;
    *out_ebx = loc_38;
    *out_esi = loc_3c;
    *out_edi = loc_40;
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
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_decode_image_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a16) png_decode_image_b(((a0) == 0x102540d9u ? 1u : (a0) == 0x102540e7u ? 2u : (a0) == 0x102540edu ? 3u : (a0) == 0x102540f9u ? 4u : (a0) == 0x1025410au ? 5u : (a0) == 0x10254112u ? 6u : (a0) == 0x1025411du ? 7u : (a0) == 0x10254124u ? 8u : (a0) == 0x10254135u ? 9u : (a0) == 0x1025413eu ? 10u : (a0) == 0x1025414au ? 11u : (a0) == 0x1025415cu ? 12u : (a0) == 0x10254173u ? 13u : (a0) == 0x1025417du ? 14u : (a0) == 0x1025418au ? 15u : (a0) == 0x102541adu ? 16u : (a0) == 0x102541c3u ? 17u : (a0) == 0x102541c8u ? 18u : (a0) == 0x102541d2u ? 19u : (a0) == 0x102541d7u ? 20u : (a0) == 0x102541e6u ? 21u : (a0) == 0x102541fcu ? 22u : (a0) == 0x10254212u ? 23u : (a0) == 0x10254220u ? 24u : (a0) == 0x10254226u ? 25u : (a0) == 0x1025422du ? 26u : (a0) == 0x10254238u ? 27u : (a0) == 0x1025423eu ? 28u : (a0) == 0x10254247u ? 29u : (a0) == 0x1025424au ? 30u : (a0) == 0x10254250u ? 31u : (a0) == 0x1025425fu ? 32u : (a0) == 0x1025426du ? 33u : (a0) == 0x10254270u ? 34u : (a0) == 0x10254276u ? 35u : (a0) == 0x1025427fu ? 36u : (a0) == 0x10254282u ? 37u : (a0) == 0x1025428au ? 38u : (a0) == 0x1025428fu ? 39u : (a0) == 0x10254298u ? 40u : (a0) == 0x1025429bu ? 41u : (a0) == 0x102542a8u ? 42u : (a0) == 0x102542b6u ? 43u : (a0) == 0x102542c0u ? 44u : (a0) == 0x102542d5u ? 45u : (a0) == 0x102542e2u ? 46u : (a0) == 0x102542e5u ? 47u : (a0) == 0x10254335u ? 48u : (a0) == 0x10254358u ? 49u : (a0) == 0x1025436eu ? 50u : (a0) == 0x10254376u ? 51u : (a0) == 0x1025437bu ? 52u : (a0) == 0x10254385u ? 53u : (a0) == 0x10254388u ? 54u : (a0) == 0x10254395u ? 55u : (a0) == 0x102543a2u ? 56u : (a0) == 0x102543b3u ? 57u : (a0) == 0x102543c2u ? 58u : (a0) == 0x102543d3u ? 59u : (a0) == 0x102543d6u ? 60u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_102540c0_13 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_10001520_v178 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (struct o_102540c0_13 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a26)))
