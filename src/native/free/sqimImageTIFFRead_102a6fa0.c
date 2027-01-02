/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a6fa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqimImageTIFFRead_102a6fa0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "mdlview_printf_to_output_10291220.h"
#include "ntIPtryDHCP_102a7880.h"
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_102a8010.h"
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_a_102a7e50.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqimImageTIFFRead(uint32_t pnx_entry, void *self, struct o_102a6fa0_2 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10008020_v122 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    uintptr_t l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_101359c0_v40 l_24;
    uint32_t l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_102e5039_v51 l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_3c;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint16_t *t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    struct x_menu_conf1 *t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uint32_t t97;
    uint32_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102a6fc1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102a6fea;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102a6ff3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_102a6ffd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a708c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a70d2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a70db;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a70f4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a710d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a7172;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102a71ae;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a71b5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a71d4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a71dd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102a71ec;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102a7207;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a7218;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a7230;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a7235;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a723c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a726a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a727d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a729a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a72a2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a72a8;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a72ab;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a72ff;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4;
            goto E_102a7315;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4;
            goto E_102a7325;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_4 = l_4;
            goto E_102a7350;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_4 = l_4;
            goto E_102a7364;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7371;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a738f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73a0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73b3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73b5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73bd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73df;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73ef;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73f3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a73f7;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7411;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7415;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a742d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7435;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7448;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a744a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a745a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a747c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a748c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7490;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7494;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a74ae;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a74b2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a74c7;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a74db;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a74e3;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a74f5;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a74ff;
        case 60:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7505;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a750f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a751f;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7528;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a752c;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7541;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a7555;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a755d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7573;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a757d;
        case 70:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7583;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a758d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a759d;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a75a6;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a75aa;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a75bf;
        case 76:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a75f9;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a75fc;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_102a7612;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0_4;
            goto E_102a7657;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_54.f_0 = (uintptr_t)(&g_1036bf68);
    t1 = arg_0x8;
    l_58.f_0 = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-92) mdlview_printf_to_output(0u, (uintptr_t)self, t1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0)
    {
        ecx = t3;
        ebx = t1;
        esi = t2;
        goto L_102a6fea;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t1;
E_102a6fc1:;
    l_54.f_0 = 0x6cu;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_58.f_0 = (uintptr_t)(&g_103be434);
        t5 = sq_debug_printf(-96, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_60.f_0 = ebx;
    l_64.f_0 = (uintptr_t)(&g_103be41c);
    *out_ebx = ebx;
    {
        l_60.f_0 = ebx;
        t8 = sq_debug_printf(-104, (uintptr_t)(&g_103be41c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be41c));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t8 & 0xffffff00u;
L_102a6fea:;
E_102a6fea:;
    eax = ebx;
    edx = (uint32_t)((uintptr_t)(&g_109aa8a8) - ebx);
L_102a6ff3:;
E_102a6ff3:;
    t9 = ((struct o_10067cd0_v13 *)eax)->f_0_1;
    *(uint8_t *)((unsigned char *)((struct o_10067cd0_v13 *)eax) + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t9);
    if (((uint8_t)t9) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
        goto L_102a6ff3;
    }
    eax = (uintptr_t)(((unsigned char *)((struct o_10067cd0_v13 *)eax) + 1));
    ecx = ((uint32_t)ecx & 0xffffff00u) | t9;
E_102a6ffd:;
    l_54.f_0 = 0x74u;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = 0x63cu;
    l_60.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_50.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-100) SqMem_AllocZeroed(1u, 0x63cu, (uintptr_t)(&g_103be434), 0x74u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (uintptr_t)((struct o_103be434 *)(*out_ecx));
    t12 = (*out_edx);
    l_64.f_0 = (uintptr_t)(((void *)((unsigned char *)&l_40.f_0_4 + 2)));
    l_68.f_0 = 3u;
    l_6c.f_0 = 2u;
    ((struct o_102a6fa0_v1006 *)t10)->f_620 = 1u;
    ((struct o_102a6fa0_v1006 *)t10)->f_61c = 1u;
    ((struct o_102a6fa0_v1006 *)t10)->f_604 = (uint16_t)0u;
    ((struct o_102a6fa0_v1006 *)t10)->f_608 = 0u;
    ((struct o_102a6fa0_v1006 *)t10)->f_638 = 1u;
    l_70.f_0 = esi;
    g_109a286c = 0u;
    g_109aa89c.f_0 = (uint16_t)0u;
    *out_eax = (uintptr_t)(((void *)((unsigned char *)&l_40.f_0_4 + 2)));
    {
        l_60.f_0 = 1u;
        l_5c.f_0 = 0x63cu;
        l_58.f_0 = (uintptr_t)(&g_103be434);
        t13 = ((XI_AT(-116) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((struct o_103be434 *)(*out_ecx)), (struct o_10001520_v178 *)(((void *)((unsigned char *)&l_40.f_0_4 + 2))), esi, 2u, 3u, in_df, (*out_edi), t12, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    l_74.f_0 = (uintptr_t)(&l_40);
    l_78.f_0 = 3u;
    l_7c.f_0 = 2u;
    l_80.f_0 = esi;
    *out_ecx = (uintptr_t)(&l_40);
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = 2u;
        l_68.f_0 = 3u;
        t15 = ((XI_AT(-132) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((struct o_10008020_v122 *)(*out_ecx)), (struct o_10001520_v178 *)(&l_40), esi, 2u, 3u, in_df, (*out_edi), t14, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = ((void *)(*out_ecx));
    t17 = (*out_edx);
    l_84.f_0 = (uintptr_t)(&g_109a286c);
    l_88.f_0 = 4u;
    l_8c.f_0 = 4u;
    l_90.f_0 = esi;
    *out_ecx = (uintptr_t)t16;
    {
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = 2u;
        l_78.f_0 = 3u;
        t18 = ((XI_AT(-148) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&g_109a286c), esi, 4u, 4u, in_df, (*out_edi), t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = ((void *)(*out_ecx));
    l_54.f_0 = (uintptr_t)(&l_18);
    l_58.f_0 = 3u;
    l_5c.f_0 = 2u;
    l_60.f_0 = esi;
    *out_ecx = (uintptr_t)t19;
    {
        l_50.f_0 = in_edi;
        l_4c.f_0 = in_esi;
        l_48.f_0 = in_ebp;
        t20 = ((XI_AT(-100) ntIPtryDHCP_can_position_in_the_file((uintptr_t)((void *)(*out_ecx)), (struct o_10001520_v178 *)(&l_18), esi, 2u, 3u, in_df, (*out_edi), (uintptr_t)(&l_18), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (l_40.f_0_2 == 0x2au)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        ebx = t10;
        goto L_102a70d2;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    ebx = t10;
E_102a708c:;
    l_54.f_0 = esi;
    *out_edi = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        t23 = (uint32_t)(XI_AT(-88) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t24 = (uint32_t)(*out_ecx);
    t25 = (uint32_t)(*out_edx);
    l_58.f_0 = 0x85u;
    l_5c.f_0 = (uintptr_t)(&g_103be434);
    l_60.f_0 = ebx;
    *out_ecx = t24;
    *out_edx = t25;
    t26 = (uint32_t)(XI_AT(-100) sqMemFree(ebx, (uintptr_t)(&g_103be434), 0x85u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t27 = (uint32_t)(*out_ecx);
    t28 = (uint32_t)(*out_edx);
    l_64.f_0 = 0x86u;
    l_68.f_0 = (uintptr_t)(&g_103be434);
    l_6c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = t27;
    *out_edx = t28;
    {
        l_68.f_0 = (uintptr_t)(&g_103be434);
        sq_debug_printf(-112, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    t31 = arg_0x8;
    l_70.f_0 = t31;
    l_74.f_0 = (uintptr_t)(&g_103be404);
    *out_ebx = ebx;
    *out_eax = t31;
    {
        l_70.f_0 = t31;
        t32 = sq_debug_printf(-120, (uintptr_t)(&g_103be404), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be404));
    }
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return (uint32_t)t32 & 0xffffff00u;
L_102a70d2:;
E_102a70d2:;
    if (l_18.f_0_2 == 0u)
    {
        edi = 0u;
        goto L_102a70f4;
    }
    edi = 0u;
L_102a70db:;
E_102a70db:;
    l_54.f_0 = (uintptr_t)((struct o_102a6fa0_v1115 *)ebx);
    l_58.f_0 = esi;
    *out_ebp = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t33 = ((XI_AT(-92) ntIPtryDHCP(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), esi, (struct o_102a7880_12 *)((struct o_102a6fa0_v1115 *)ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t34 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((uint16_t)l_18.f_0_4)))
    {
        eax = t33;
        ecx = (uint16_t)l_18.f_0_4;
        edx = t34;
        edi = (uint32_t)edi + 1u;
        goto L_102a70db;
    }
    eax = t33;
    edx = t34;
    edi = (uint32_t)edi + 1u;
L_102a70f4:;
E_102a70f4:;
    t35 = (uint32_t)g_109a286c + 4u;
    g_109a286c = t35;
    if (((struct o_102a6fa0_v1147 *)ebx)->f_604 != 0u)
    {
        ecx = t35;
    }
    else
    {
        ecx = t35;
    E_102a710d:;
        l_54.f_0 = 0x93u;
        l_58.f_0 = (uintptr_t)(&g_103be434);
        l_5c.f_0 = 1u;
        t36 = ((struct o_102a6fa0_v1150 *)ebx)->f_630_4;
        l_60.f_0 = t36;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t36;
        {
            l_50.f_0 = l_50.f_0;
            pnx_callee_eax = (*out_eax);
            t37 = ((XI_AT(-100) SqMem_AllocZeroed(t36, 1u, (uintptr_t)(&g_103be434), 0x93u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t38 = (*out_ecx);
        t39 = (uint32_t)(*out_edx);
        ((struct o_102a6fa0_v1150 *)ebx)->f_0 = t37;
        l_64.f_0 = 0u;
        t40 = ((struct o_102a6fa0_v1150 *)ebx)->f_634;
        l_68.f_0 = t40;
        l_6c.f_0 = esi;
        *out_eax = t40;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = t39;
            t41 = ((XI_AT(-112) fn_10313d30(esi, t40, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        l_70.f_0 = esi;
        l_74.f_0 = 1u;
        t42 = ((struct o_102a6fa0_v1150 *)ebx)->f_630_4;
        l_78.f_0 = t42;
        l_7c.f_0 = ((struct o_102a6fa0_v1150 *)ebx)->f_0;
        *out_ecx = t42;
        t43 = ((struct o_102a6fa0_v1150 *)ebx)->f_0;
        {
            l_6c.f_0 = l_6c.f_0;
            l_68.f_0 = l_68.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = t43;
            t44 = ((XI_AT(-128) fn_103121bf(t43, t42, 1u, esi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t45 = (uint32_t)(*out_ecx);
        t46 = (uint32_t)(*out_edx);
        l_80.f_0 = 0x98u;
        l_84.f_0 = (uintptr_t)(&g_103be434);
        l_88.f_0 = 2u;
        l_8c.f_0 = 1u;
        ((struct o_102a6fa0_v1150 *)ebx)->f_604 = (uint16_t)1u;
        *out_ecx = t45;
        *out_edx = t46;
        {
            l_7c.f_0 = l_7c.f_0;
            pnx_callee_eax = (*out_eax);
            t47 = ((XI_AT(-144) SqMem_AllocZeroed(1u, 2u, (uintptr_t)(&g_103be434), 0x98u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((uint16_t *)pnx_callee_eax));
        }
        t48 = (*out_ecx);
        t49 = (uint32_t)(*out_edx);
        t50 = ((struct o_102a6fa0_v1150 *)ebx)->f_630_2;
        ((struct o_102a6fa0_v1150 *)ebx)->f_608 = (uintptr_t)t47;
        *t47 = (uint16_t)((uint16_t)t50);
        eax = (uintptr_t)t47;
        ecx = ((uint32_t)t48 & 0xffff0000u) | t50;
        edx = t49;
    }
E_102a7172:;
    l_54.f_0 = esi;
    *out_edi = edi;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        (XI_AT(-88) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t51 = (*out_edx);
    t52 = ((struct o_102a6fa0_v1235 *)ebx)->f_614;
    l_28.f_0 = t52;
    t53 = ((struct o_102a6fa0_v1235 *)ebx)->f_628;
    l_30.f_0 = t53;
    l_24.f_0_4 = 0u;
    l_3c.f_0 = 0u;
    if ((uint32_t)((struct o_102a6fa0_v1235 *)ebx)->f_614 > 3u)
    {
        eax = ((struct o_102a6fa0_v1235 *)ebx)->f_624;
        ecx = t53;
        edx = t51;
        esi = t52;
        goto L_102a7657;
    }
    eax = ((struct o_102a6fa0_v1235 *)ebx)->f_624;
    ecx = t53;
    edx = t51;
    ebp = ((struct o_102a6fa0_v1235 *)ebx)->f_618;
    esi = t52;
    loc_28 = t52;
    loc_30 = t53;
E_102a71ae:;
    switch ((uint32_t)esi)
    {
        case 0:
            ;
        case 1:
            goto L_102a71b5;
        case 2:
            goto L_102a71ec;
        case 3:
            goto L_102a7207;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a71b5:;
E_102a71b5:;
    t57 = xi_divu(8u, (uint32_t)ecx);
    t58 = xi_modu(8u, (uint32_t)ecx);
    t59 = xi_divu(((struct o_102a6fa0_v1254 *)ebx)->f_60c, t57);
    t60 = xi_modu(((struct o_102a6fa0_v1254 *)ebx)->f_60c, t57);
    ((struct o_102a6fa0_v1254 *)ebx)->f_62c = t59;
    if (t60 == 0)
    {
        eax = t59;
        edx = t60;
    }
    else
    {
        eax = t59;
        edx = t60;
    E_102a71d4:;
        ((struct o_102a6fa0_v1265 *)ebx)->f_62c = (uint32_t)((uint32_t)eax + 1u);
    }
E_102a71dd:;
    l_24.f_0_4 = edx;
    l_3c.f_0 = eax;
    edi = 3u;
    loc_24 = edx;
    loc_3c = eax;
L_102a7218:;
E_102a7218:;
    t61 = ((struct o_102a6fa0_v1271 *)ebx)->f_610 * ((struct o_102a6fa0_v1271 *)ebx)->f_62c;
    ((struct o_102a6fa0_v1271 *)ebx)->f_630 = t61;
    if (ebp == 1u)
    {
        ecx = t61;
        goto L_102a72ab;
    }
    eax = (uint32_t)ebp - 1u;
    ecx = t61;
E_102a7230:;
    if (eax == 4u)
    {
        eax = (uint32_t)eax - 4u;
        goto L_102a72a2;
    }
    eax = (uint32_t)eax - 4u;
E_102a7235:;
    if (eax == 0x8000u)
    {
        eax = (uint32_t)eax - 0x8000u;
        goto L_102a729a;
    }
    eax = (uint32_t)eax - 0x8000u;
E_102a723c:;
    l_54.f_0 = 0xebu;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = (uintptr_t)((struct o_100013c0_t3 *)ebx);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_58.f_0 = (uintptr_t)(&g_103be434);
        t62 = sq_debug_printf(-96, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    l_60.f_0 = (uint32_t)((uint16_t)ebp);
    l_64.f_0 = (uintptr_t)(&g_103be3e8);
    *out_ebx = (uintptr_t)((struct o_100013c0_t3 *)ebx);
    *out_ecx = t63;
    *out_edx = t64;
    {
        l_60.f_0 = (uint32_t)((uint16_t)ebp);
        sq_debug_printf(-104, (uintptr_t)(&g_103be3e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be3e8));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (((struct o_100013c0_t3 *)ebx)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)ebx)->f_0;
        ecx = t65;
        edx = t66;
    }
    else
    {
        eax = ((struct o_100013c0_t3 *)ebx)->f_0;
        ecx = t65;
        edx = t66;
    E_102a726a:;
        l_54.f_0 = 0xedu;
        l_58.f_0 = (uintptr_t)(&g_103be434);
        l_5c.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t67 = (uint32_t)(XI_AT(-96) sqMemFree(eax, (uintptr_t)(&g_103be434), 0xedu, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t68 = (uint32_t)(*out_ecx);
        t69 = (uint32_t)(*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
    }
E_102a727d:;
    l_54.f_0 = 0xeeu;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = ebx;
    *out_eax = eax;
    t70 = (uint32_t)(XI_AT(-96) sqMemFree(ebx, (uintptr_t)(&g_103be434), 0xeeu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return t70 & 0xffffff00u;
L_102a71ec:;
E_102a71ec:;
    l_30.f_0 = 8u;
    t56 = ((struct o_102a6fa0_v1333 *)ebx)->f_60c * (uint32_t)eax;
    ((struct o_102a6fa0_v1333 *)ebx)->f_62c = t56;
    edx = t56;
    edi = eax;
    loc_30 = 8u;
    loc_24 = 0u;
    loc_3c = 0u;
    goto L_102a7218;
L_102a7207:;
E_102a7207:;
    t55 = ((struct o_102a6fa0_v1339 *)ebx)->f_60c;
    ((struct o_102a6fa0_v1339 *)ebx)->f_62c = t55;
    edi = 1u;
    loc_24 = 0u;
    loc_3c = 0u;
    goto L_102a7218;
L_102a729a:;
E_102a729a:;
    l_54.f_0 = (uintptr_t)((struct o_102a6fa0_v1342 *)ebx);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0_4 = l_40.f_0_4;
        l_3c.f_0 = loc_3c;
        l_38.f_0 = l_38.f_0;
        l_34 = l_34;
        (XI_AT(-88) sqimImageTIFFRead_in_file_sqimImageTIFF_a(((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uintptr_t)((struct o_102a6fa0_v1342 *)ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
    t71 = (*out_ecx);
    ecx = t71;
L_102a72a8:;
E_102a72a8:;
    loc_28 = l_28.f_0;
    loc_30 = l_30.f_0;
    loc_24 = l_24.f_0_4;
    loc_3c = l_3c.f_0;
L_102a72ab:;
E_102a72ab:;
    t73 = ((struct o_102a6fa0_v1356 *)ebx)->f_60c;
    t74 = ((struct o_102a6fa0_v1356 *)ebx)->f_0;
    arg_0x8 = t73;
    arg1->f_1c = t73;
    t75 = ((struct o_102a6fa0_v1356 *)ebx)->f_610;
    l_38.f_0 = t75;
    arg1->f_20 = t75;
    l_54.f_0 = 0x105u;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    t76 = ((uint32_t)t75 * (uint32_t)t73) * (uint32_t)edi;
    l_5c.f_0 = t76;
    l_60.f_0 = 1u;
    l_34 = (uintptr_t)t74;
    arg1->f_24 = edi;
    *out_eax = t76;
    *out_edx = (uintptr_t)t74;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0_4 = l_40.f_0_4;
        pnx_callee_eax = (*out_eax);
        t77 = (XI_AT(-100) sqMemPoolAlloc(0u, 0x105u, 1u, t76, (uintptr_t)(&g_103be434), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t78 = (*out_edx);
    t79 = l_28.f_0;
    arg1->f_28 = t77;
    switch ((uint32_t)t79)
    {
        case 0:
            ;
        case 1:
            esi = t77;
            goto L_102a72ff;
        case 2:
            edx = t78;
            ebp = (uint32_t)t75 * (uint32_t)t73;
            esi = t77;
            goto L_102a74db;
        case 3:
            ecx = t79;
            edx = t78;
            ebp = (uint32_t)t75 * (uint32_t)t73;
            esi = t77;
            goto L_102a7555;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a72a2:;
E_102a72a2:;
    l_54.f_0 = (uintptr_t)((struct o_102a6fa0_v1404 *)ebx);
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0_4 = l_40.f_0_4;
        l_3c.f_0 = loc_3c;
        l_38.f_0 = l_38.f_0;
        l_34 = l_34;
        ((XI_AT(-88) sqimImageTIFFRead_in_file_sqimImageTIFF(((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)((struct o_102a6fa0_v1404 *)ebx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t72 = (*out_ecx);
    ecx = t72;
    goto L_102a72a8;
L_102a72ff:;
E_102a72ff:;
    t87 = xi_divu(8u, (uint32_t)l_30.f_0);
    t88 = xi_modu(8u, (uint32_t)l_30.f_0);
    l_4 = t87;
    if (l_30.f_0 != 8u)
    {
        ecx = l_30.f_0;
        edx = t88;
        loc_4 = t87;
    E_102a7325:;
        t89 = ((-(ecx != 4u)) & 3u) + 4u;
        l_2c.f_0 = t89;
        t90 = (((-(ecx != 4u)) & 0xffffff00u) | ((-(ecx != 4u)) & 0x90u)) + 0xf0u;
        l_20 = t90;
        ecx = t89;
        loc_20 = t90;
        loc_2c = t89;
    }
    else
    {
        edx = t88;
        loc_4 = t87;
    E_102a7315:;
        l_20 = 0xffu;
        l_2c.f_0 = 0u;
        ecx = 0u;
        loc_20 = 0xffu;
        loc_2c = 0u;
    }
E_102a7350:;
    l_1c.f_0 = 0u;
    if (l_38.f_0 != 0)
    {
    E_102a7364:;
        t91 = (uint16_t)l_3c.f_0;
        l_14.f_0 = t91;
        loc_1c = 0u;
        loc_14 = t91;
    L_102a7371:;
    E_102a7371:;
        t92 = (((uint32_t)l_38.f_0 - (uint32_t)loc_1c) - 1u) * (uint32_t)loc_14;
        l_3c.f_0 = t92;
        if (loc_14 == 0)
        {
            loc_3c = t92;
        }
        else
        {
            edx = loc_14;
            loc_3c = t92;
        E_102a738f:;
            l_8.f_0 = edx;
            l_10 = (uint32_t)((uint16_t)loc_4);
            loc_8 = edx;
            loc_10 = (uint16_t)loc_4;
        L_102a73a0:;
        E_102a73a0:;
            if (l_28.f_0 != 0)
            {
                eax = ((uint32_t)loc_3c & 0xffffff00u) | ((uint8_t *)l_34)[(int32_t)((uint32_t)loc_3c)];
            }
            else
            {
                eax = ((uint32_t)loc_3c & 0xffffff00u) | ((uint8_t *)l_34)[(int32_t)((uint32_t)loc_3c)];
            E_102a73b3:;
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(~((uint8_t)eax)));
            }
        E_102a73b5:;
            if (loc_10 != 0u)
            {
                edx = loc_10;
            E_102a73bd:;
                arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(8u - ((uint8_t)ecx))))) << 0);
                l_c = loc_10;
                ebp = (uint16_t)ecx;
                edi = (uint16_t)loc_20;
                loc_c = loc_10;
            L_102a73df:;
            E_102a73df:;
                if (l_30.f_0 == 1u)
                {
                    ecx = ebp;
                    edx = ((uint32_t)((int8_t)eax)) & (uint32_t)edi;
                    cf = (uint32_t)l_30.f_0 < 1u;
                    pf = PARITY((uint8_t)((uint32_t)l_30.f_0 - 1u));
                    zf = l_30.f_0 == 1u;
                    sf = ((int32_t)((uint32_t)l_30.f_0 - 1u)) < 0;
                    of = (((uint32_t)l_30.f_0 ^ 1u) & ((uint32_t)l_30.f_0 ^ ((uint32_t)l_30.f_0 - 1u))) >> 0x1fu;
                E_102a73f3:;
                    cf = ((uint8_t)((uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu)))) != 0u;
                    edx = (((uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu))) & 0xffffff00u) | ((uint8_t)(-((uint8_t)((uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu))))));
                }
                else
                {
                    ecx = ebp;
                    edx = ((uint32_t)((int8_t)eax)) & (uint32_t)edi;
                    cf = (uint32_t)l_30.f_0 < 1u;
                    pf = PARITY((uint8_t)((uint32_t)l_30.f_0 - 1u));
                    zf = l_30.f_0 == 1u;
                    sf = ((int32_t)((uint32_t)l_30.f_0 - 1u)) < 0;
                    of = (((uint32_t)l_30.f_0 ^ 1u) & ((uint32_t)l_30.f_0 ^ ((uint32_t)l_30.f_0 - 1u))) >> 0x1fu;
                E_102a73ef:;
                    cf = ((((uint32_t)ecx & 0x1fu) != 0u) ? ((uint32_t)(((int32_t)edx) >> (((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu) - (((uint32_t)ecx & 0x1fu) < 0x20u)))) & 1u : cf);
                    edx = (uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu));
                }
            E_102a73f7:;
                t93 = (uint8_t)arg_0x8;
                ((struct o_102a6fa0_v1483 *)esi)->f_0 = (uint8_t)((uint8_t)edx);
                ((struct o_102a6fa0_v1483 *)esi)->f_1 = (uint8_t)((uint8_t)edx);
                ((struct o_102a6fa0_v1483 *)esi)->f_2 = (uint8_t)((uint8_t)edx);
                l_c = (uint32_t)(loc_c - 1u);
                if (loc_c != 1u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((t93 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (t93 & 0x1fu))) : ((uint8_t)eax)));
                    esi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)esi)->p_3);
                    loc_c = loc_c - 1u;
                    goto L_102a73df;
                }
                esi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)esi)->p_3);
            E_102a7411:;
                ecx = loc_2c;
            }
        E_102a7415:;
            l_3c.f_0 = (uint32_t)((uint32_t)loc_3c + 1u);
            l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
            if (loc_8 != 1u)
            {
                loc_3c = (uint32_t)loc_3c + 1u;
                loc_8 = (uint32_t)loc_8 - 1u;
                goto L_102a73a0;
            }
            loc_3c = (uint32_t)loc_3c + 1u;
        }
    E_102a742d:;
        if (l_24.f_0_2 != 0u)
        {
        E_102a7435:;
            if (l_28.f_0 != 0)
            {
                eax = ((uint32_t)l_34 & 0xffffff00u) | ((uint8_t *)l_34)[(int32_t)((uint32_t)loc_3c)];
            }
            else
            {
                eax = ((uint32_t)l_34 & 0xffffff00u) | ((uint8_t *)l_34)[(int32_t)((uint32_t)loc_3c)];
            E_102a7448:;
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(~((uint8_t)eax)));
            }
        E_102a744a:;
            t94 = (uint16_t)l_24.f_0_4;
            l_8.f_0 = t94;
            if (((uint16_t)l_24.f_0_4) != 0u)
            {
                edx = t94;
                loc_8 = t94;
            E_102a745a:;
                arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(8u - ((uint8_t)ecx))))) << 0);
                l_8.f_0 = loc_8;
                ebp = (uint16_t)ecx;
                edi = (uint16_t)loc_20;
            L_102a747c:;
            E_102a747c:;
                if (l_30.f_0 == 1u)
                {
                    ecx = ebp;
                    edx = ((uint32_t)((int8_t)eax)) & (uint32_t)edi;
                    cf = (uint32_t)l_30.f_0 < 1u;
                    pf = PARITY((uint8_t)((uint32_t)l_30.f_0 - 1u));
                    zf = l_30.f_0 == 1u;
                    sf = ((int32_t)((uint32_t)l_30.f_0 - 1u)) < 0;
                    of = (((uint32_t)l_30.f_0 ^ 1u) & ((uint32_t)l_30.f_0 ^ ((uint32_t)l_30.f_0 - 1u))) >> 0x1fu;
                E_102a7490:;
                    cf = ((uint8_t)((uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu)))) != 0u;
                    edx = (((uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu))) & 0xffffff00u) | ((uint8_t)(-((uint8_t)((uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu))))));
                }
                else
                {
                    ecx = ebp;
                    edx = ((uint32_t)((int8_t)eax)) & (uint32_t)edi;
                    cf = (uint32_t)l_30.f_0 < 1u;
                    pf = PARITY((uint8_t)((uint32_t)l_30.f_0 - 1u));
                    zf = l_30.f_0 == 1u;
                    sf = ((int32_t)((uint32_t)l_30.f_0 - 1u)) < 0;
                    of = (((uint32_t)l_30.f_0 ^ 1u) & ((uint32_t)l_30.f_0 ^ ((uint32_t)l_30.f_0 - 1u))) >> 0x1fu;
                E_102a748c:;
                    cf = ((((uint32_t)ecx & 0x1fu) != 0u) ? ((uint32_t)(((int32_t)edx) >> (((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu) - (((uint32_t)ecx & 0x1fu) < 0x20u)))) & 1u : cf);
                    edx = (uint32_t)(((int32_t)edx) >> ((((uint32_t)ecx & 0x1fu) < 0x20u) ? ((uint32_t)ecx & 0x1fu) : 0x1fu));
                }
            E_102a7494:;
                t95 = (uint8_t)arg_0x8;
                ((struct o_102a6fa0_v1483 *)esi)->f_0 = (uint8_t)((uint8_t)edx);
                ((struct o_102a6fa0_v1483 *)esi)->f_1 = (uint8_t)((uint8_t)edx);
                ((struct o_102a6fa0_v1483 *)esi)->f_2 = (uint8_t)((uint8_t)edx);
                l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
                if (loc_8 != 1u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((t95 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (t95 & 0x1fu))) : ((uint8_t)eax)));
                    esi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)esi)->p_3);
                    loc_8 = (uint32_t)loc_8 - 1u;
                    goto L_102a747c;
                }
                esi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)esi)->p_3);
            E_102a74ae:;
                ecx = loc_2c;
            }
        }
    E_102a74b2:;
        l_1c.f_0 = (uint32_t)((uint32_t)loc_1c + 1u);
        if (((uint32_t)loc_1c + 1u) < (uint32_t)l_38.f_0)
        {
            loc_1c = (uint32_t)loc_1c + 1u;
            goto L_102a7371;
        }
        edx = l_38.f_0;
    }
E_102a74c7:;
    arg1->f_30 = 0u;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    ecx = 0u;
L_102a7612:;
E_102a7612:;
    l_54.f_0 = 0x195u;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = ((struct o_102a6fa0_v1566 *)ebx)->f_0;
    *out_eax = ((struct o_102a6fa0_v1566 *)ebx)->f_0;
    *out_edx = edx;
    t96 = ((struct o_102a6fa0_v1566 *)ebx)->f_0;
    t97 = (uint32_t)(XI_AT(-96) sqMemFree(t96, (uintptr_t)(&g_103be434), 0x195u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t98 = (uint32_t)(*out_edx);
    l_60.f_0 = 0x196u;
    l_64.f_0 = (uintptr_t)(&g_103be434);
    t99 = ((struct o_102a6fa0_v1566 *)ebx)->f_608;
    l_68.f_0 = t99;
    *out_ecx = t99;
    *out_edx = t98;
    t100 = (uint32_t)(XI_AT(-108) sqMemFree(t99, (uintptr_t)(&g_103be434), 0x196u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t101 = (uint32_t)(*out_ecx);
    t102 = (uint32_t)(*out_edx);
    l_6c.f_0 = 0x197u;
    l_70.f_0 = (uintptr_t)(&g_103be434);
    l_74.f_0 = (uintptr_t)((struct o_102a6fa0_v1566 *)ebx);
    t103 = (uint32_t)(XI_AT(-120) sqMemFree((uintptr_t)((struct o_102a6fa0_v1566 *)ebx), (uintptr_t)(&g_103be434), 0x197u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return (t103 & 0xffffff00u) | ((uint8_t)(t103 | 0xffu));
L_102a74db:;
E_102a74db:;
    if (l_38.f_0 != 0)
    {
        eax = l_38.f_0;
    E_102a74e3:;
        l_1c.f_0 = ebp;
        t86 = -(uint32_t)arg_0x8;
        l_4 = t86;
        l_8.f_0 = eax;
        edx = t86;
        loc_1c = ebp;
        loc_4 = t86;
        loc_8 = eax;
    L_102a74f5:;
    E_102a74f5:;
        if (arg_0x8 == 0)
        {
            goto L_102a752c;
        }
        ecx = 0u;
    L_102a74ff:;
    E_102a74ff:;
        if (edi != 0)
        {
        E_102a7505:;
            eax = 0u;
            ebp = ((uint32_t)ecx + (uint32_t)loc_1c) * (uint32_t)edi;
        L_102a750f:;
        E_102a750f:;
            ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)(*(uint8_t *)(eax + ebp + ((struct o_10005a40_v6732 *)ebx)->f_0));
            if (((uint32_t)eax + 1u) < (uint32_t)edi)
            {
                eax = (uint32_t)eax + 1u;
                esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
                goto L_102a750f;
            }
            esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        }
    E_102a751f:;
        if (((uint32_t)ecx + 1u) < (uint32_t)arg_0x8)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_102a74ff;
        }
    E_102a7528:;
        edx = loc_4;
    L_102a752c:;
    E_102a752c:;
        l_1c.f_0 = (uint32_t)((uint32_t)edx + (uint32_t)loc_1c);
        l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
        if (loc_8 != 1u)
        {
            loc_1c = (uint32_t)edx + (uint32_t)loc_1c;
            loc_8 = (uint32_t)loc_8 - 1u;
            goto L_102a74f5;
        }
    }
E_102a7541:;
    arg1->f_30 = 0u;
    arg1->f_34 = 0u;
    arg1->f_38 = 0u;
    ecx = 0u;
    goto L_102a7612;
L_102a7555:;
E_102a7555:;
    if (l_38.f_0 == 0)
    {
        eax = l_38.f_0;
    }
    else
    {
    E_102a755d:;
        l_1c.f_0 = ebp;
        t81 = -(uint32_t)arg_0x8;
        l_4 = t81;
        t82 = l_38.f_0;
        l_8.f_0 = t82;
        eax = t81;
        loc_1c = ebp;
        loc_4 = t81;
        loc_8 = t82;
    L_102a7573:;
    E_102a7573:;
        if (arg_0x8 == 0)
        {
            goto L_102a75aa;
        }
        ecx = 0u;
    L_102a757d:;
    E_102a757d:;
        if (edi != 0)
        {
        E_102a7583:;
            eax = 0u;
            ebp = ((uint32_t)ecx + (uint32_t)loc_1c) * (uint32_t)edi;
        L_102a758d:;
        E_102a758d:;
            ((struct o_10001240_v247 *)esi)->f_0 = (uint8_t)(*(uint8_t *)(eax + ebp + ((struct o_10005a40_v6732 *)ebx)->f_0));
            if (((uint32_t)eax + 1u) < (uint32_t)edi)
            {
                eax = (uint32_t)eax + 1u;
                esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
                goto L_102a758d;
            }
            esi = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        }
    E_102a759d:;
        if (((uint32_t)ecx + 1u) < (uint32_t)arg_0x8)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_102a757d;
        }
    E_102a75a6:;
        eax = loc_4;
    L_102a75aa:;
    E_102a75aa:;
        l_1c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)loc_1c);
        l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
        if (loc_8 != 1u)
        {
            loc_1c = (uint32_t)eax + (uint32_t)loc_1c;
            loc_8 = (uint32_t)loc_8 - 1u;
            goto L_102a7573;
        }
        ecx = (uint32_t)loc_8 - 1u;
        edx = (uint32_t)eax + (uint32_t)loc_1c;
    }
E_102a75bf:;
    l_54.f_0 = 0x142u;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = 1u;
    l_60.f_0 = 0x300u;
    arg1->f_30 = 3u;
    arg1->f_34 = 0x100u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_50.f_0 = l_50.f_0;
        pnx_callee_eax = (*out_eax);
        t83 = ((XI_AT(-100) SqMem_AllocZeroed(0x300u, 1u, (uintptr_t)(&g_103be434), 0x142u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t84 = (uint32_t)(*out_edx);
    t85 = arg1->f_34;
    arg1->f_38 = t83;
    if ((t85 * 3u) == 0u)
    {
        ecx = t85 * 3u;
        edx = t84;
    }
    else
    {
        ecx = t85 * 3u;
    E_102a75f9:;
        eax = 0u;
        edi = (uint32_t)ebx + 4u;
    L_102a75fc:;
    E_102a75fc:;
        *(uint8_t *)(eax + arg1->f_38) = (uint8_t)((struct o_102a6fa0_v1691 *)edi)->f_0;
        if (((uint32_t)eax + 1u) < (arg1->f_34 * 3u))
        {
            eax = (uint32_t)eax + 1u;
            ecx = arg1->f_34;
            edi = (uintptr_t)(&((struct o_102a6fa0_v1691 *)edi)->p_2);
            goto L_102a75fc;
        }
        ecx = arg1->f_34;
        edx = arg1->f_34 * 3u;
    }
    goto L_102a7612;
L_102a7657:;
E_102a7657:;
    l_54.f_0 = 0xd4u;
    l_58.f_0 = (uintptr_t)(&g_103be434);
    l_5c.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t104 = (uint32_t)(XI_AT(-96) sqMemFree(ebx, (uintptr_t)(&g_103be434), 0xd4u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t105 = (uint32_t)(*out_ecx);
    t106 = (uint32_t)(*out_edx);
    l_60.f_0 = 0xd5u;
    l_64.f_0 = (uintptr_t)(&g_103be434);
    l_68.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = t105;
    *out_edx = t106;
    {
        l_64.f_0 = (uintptr_t)(&g_103be434);
        t107 = sq_debug_printf(-108, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t108 = (*out_ecx);
    t109 = (*out_edx);
    l_6c.f_0 = (uint32_t)((uint16_t)esi);
    l_70.f_0 = (uintptr_t)(&g_103be3c4);
    *out_ebx = ebx;
    {
        l_6c.f_0 = (uint32_t)((uint16_t)esi);
        t110 = sq_debug_printf(-116, (uintptr_t)(&g_103be3c4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be3c4));
    }
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return (uint32_t)t110 & 0xffffff00u;
}

#undef sq_debug_printf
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
#undef l_88
#undef l_8c
#undef l_90
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimImageTIFFRead(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) sqimImageTIFFRead(((a0) == 0x102a6fc1u ? 1u : (a0) == 0x102a6feau ? 2u : (a0) == 0x102a6ff3u ? 3u : (a0) == 0x102a6ffdu ? 4u : (a0) == 0x102a708cu ? 5u : (a0) == 0x102a70d2u ? 6u : (a0) == 0x102a70dbu ? 7u : (a0) == 0x102a70f4u ? 8u : (a0) == 0x102a710du ? 9u : (a0) == 0x102a7172u ? 10u : (a0) == 0x102a71aeu ? 11u : (a0) == 0x102a71b5u ? 12u : (a0) == 0x102a71d4u ? 13u : (a0) == 0x102a71ddu ? 14u : (a0) == 0x102a71ecu ? 15u : (a0) == 0x102a7207u ? 16u : (a0) == 0x102a7218u ? 17u : (a0) == 0x102a7230u ? 18u : (a0) == 0x102a7235u ? 19u : (a0) == 0x102a723cu ? 20u : (a0) == 0x102a726au ? 21u : (a0) == 0x102a727du ? 22u : (a0) == 0x102a729au ? 23u : (a0) == 0x102a72a2u ? 24u : (a0) == 0x102a72a8u ? 25u : (a0) == 0x102a72abu ? 26u : (a0) == 0x102a72ffu ? 27u : (a0) == 0x102a7315u ? 28u : (a0) == 0x102a7325u ? 29u : (a0) == 0x102a7350u ? 30u : (a0) == 0x102a7364u ? 31u : (a0) == 0x102a7371u ? 32u : (a0) == 0x102a738fu ? 33u : (a0) == 0x102a73a0u ? 34u : (a0) == 0x102a73b3u ? 35u : (a0) == 0x102a73b5u ? 36u : (a0) == 0x102a73bdu ? 37u : (a0) == 0x102a73dfu ? 38u : (a0) == 0x102a73efu ? 39u : (a0) == 0x102a73f3u ? 40u : (a0) == 0x102a73f7u ? 41u : (a0) == 0x102a7411u ? 42u : (a0) == 0x102a7415u ? 43u : (a0) == 0x102a742du ? 44u : (a0) == 0x102a7435u ? 45u : (a0) == 0x102a7448u ? 46u : (a0) == 0x102a744au ? 47u : (a0) == 0x102a745au ? 48u : (a0) == 0x102a747cu ? 49u : (a0) == 0x102a748cu ? 50u : (a0) == 0x102a7490u ? 51u : (a0) == 0x102a7494u ? 52u : (a0) == 0x102a74aeu ? 53u : (a0) == 0x102a74b2u ? 54u : (a0) == 0x102a74c7u ? 55u : (a0) == 0x102a74dbu ? 56u : (a0) == 0x102a74e3u ? 57u : (a0) == 0x102a74f5u ? 58u : (a0) == 0x102a74ffu ? 59u : (a0) == 0x102a7505u ? 60u : (a0) == 0x102a750fu ? 61u : (a0) == 0x102a751fu ? 62u : (a0) == 0x102a7528u ? 63u : (a0) == 0x102a752cu ? 64u : (a0) == 0x102a7541u ? 65u : (a0) == 0x102a7555u ? 66u : (a0) == 0x102a755du ? 67u : (a0) == 0x102a7573u ? 68u : (a0) == 0x102a757du ? 69u : (a0) == 0x102a7583u ? 70u : (a0) == 0x102a758du ? 71u : (a0) == 0x102a759du ? 72u : (a0) == 0x102a75a6u ? 73u : (a0) == 0x102a75aau ? 74u : (a0) == 0x102a75bfu ? 75u : (a0) == 0x102a75f9u ? 76u : (a0) == 0x102a75fcu ? 77u : (a0) == 0x102a7612u ? 78u : (a0) == 0x102a7657u ? 79u : 0u), (void *)(uintptr_t)(a1), (struct o_102a6fa0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
