/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4e6e */
#define XI_TYPED
#include "png_handle_cHRM_102c4e6e.h"
#include "fn_10316d15_10316d15.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_cHRM_102c7b2e.h"
#include "png_set_cHRM_fixed_102c7d5e.h"
#include "png_warning_102bca0a.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void png_handle_cHRM_102c4e6e(uintptr_t self, uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, struct o_102c49bf_v210 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(double *)(uintptr_t)(xi_my + (-136)))
#define l_80 (*(double *)(uintptr_t)(xi_my + (-128)))
#define l_78 (*(double *)(uintptr_t)(xi_my + (-120)))
#define l_70 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-112)))
#define l_68 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-104)))
#define l_60 (*(struct o_n23323 *)(uintptr_t)(xi_my + (-96)))
#define l_58 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    double l_88;
    double l_80;
    double l_78;
    struct o_n23005 l_70;
    struct o_n23005 l_68;
    struct o_n23323 l_60;
    struct o_n23005 l_58;
    struct o_n23005 l_50;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    float l_20;
    uint32_t l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_102bd511_v836 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d80;
    double d81;
    double d82;
    double d83;
    double d87;
    double d88;
    double d89;
    double d90;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_20;
    double loc_20_f;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    double loc_3c_f;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_54;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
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
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_102bd511_v836 *t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t9;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    void *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    l_4.f_0 = in_ebp;
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    *(&l_50.f_4) = 4u;
    if ((uint32_t)arg_0x4->f_68 & 1u)
    {
        eax = arg_0x4->f_68;
        goto L_102c4eaa;
    }
    eax = arg_0x4->f_68;
    *(&l_50.f_4) = (uintptr_t)(&g_103c8be8);
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    {
        l_48.f_0 = in_edi;
        l_44.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-84) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg_0x4, (struct o_102bc97e_9 *)(&g_103c8be8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    loc_4c = (uintptr_t)(&g_103c8be8);
L_102c4e8f:;
    ecx = loc_4c;
    loc_4 = l_4.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    loc_48 = l_48.f_0;
L_102c4e91:;
    if (arg_0xc == 0x20u)
    {
        goto L_102c4ee0;
    }
    *(&l_50.f_4) = (uintptr_t)(&g_103c8bcc);
    loc_4c = (uintptr_t)(&g_103c8bcc);
L_102c4e9c:;
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_4c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg_0xc;
    *(&l_58.f_4) = t8;
    eax = t5;
    ecx = t6;
    edx = t7;
    loc_54 = t8;
    loc_4c = *(&l_50.f_4);
L_102c5246:;
    l_58.f_0 = (uintptr_t)arg_0x4;
    {
        l_50.f_0 = l_50.f_0;
        *(&l_50.f_4) = loc_4c;
        l_48.f_0 = l_48.f_0;
        (XI_AT(-92) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg_0x4, loc_54, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c524f:;
    *out_ebx = l_40.f_0;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c4eaa:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102c4eb5;
    }
    *(&l_50.f_4) = (uintptr_t)(&g_103c8bb4);
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_40 = in_ebx;
    loc_44 = in_esi;
    loc_48 = in_edi;
    loc_4c = (uintptr_t)(&g_103c8bb4);
    goto L_102c4e9c;
L_102c4eb5:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_102c4ec6;
    }
    *(&l_50.f_4) = (uintptr_t)(&g_103c8b98);
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)(&g_103c8b98), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    loc_4c = (uintptr_t)(&g_103c8b98);
    goto L_102c4e8f;
L_102c4ec6:;
    if (arg_0x8 == 0)
    {
        eax = arg_0x8;
        ecx = self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_102c4e91;
    }
    if (((uint32_t)((struct o_102c4e6e_7 *)arg_0x8)->f_8_4 & 4u) == 0u)
    {
        eax = ((struct o_102c4e6e_7 *)arg_0x8)->f_8_4;
        ecx = self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_102c4e91;
    }
    eax = ((struct o_102c4e6e_7 *)arg_0x8)->f_8_4;
    if ((((uint32_t)eax >> 8u) & 8u) != 0u)
    {
        ecx = self;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_102c4e91;
    }
    *(&l_50.f_4) = (uintptr_t)(&g_103c8b80);
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_40 = in_ebx;
    loc_44 = in_esi;
    loc_48 = in_edi;
    loc_4c = (uintptr_t)(&g_103c8b80);
    goto L_102c4e9c;
L_102c4ee0:;
    *(&l_50.f_4) = 4u;
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_58.f_4) = (uintptr_t)arg_0x4;
    *out_ecx = ecx;
    {
        l_48.f_0 = loc_48;
        l_44.f_0 = loc_44;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-88) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = t9;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    arg_0xc = t11;
    ((struct o_100013c0_t3 *)&l_60.p_4)->f_0 = 4u;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_68.f_4) = (uintptr_t)arg_0x4;
    *out_ecx = t12;
    {
        l_58.f_0 = (uintptr_t)(&arg_at_4);
        *(&l_58.f_4) = (uintptr_t)arg_0x4;
        pnx_callee_eax = (*out_eax);
        *out_edx = t13;
        ((XI_AT(-104) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t17 = (*out_edx);
    if (((uint32_t)arg_0xc) > 0x13880u)
    {
        eax = t16;
        ecx = (uint32_t)arg_0xc;
        edx = t17;
        goto L_102c5239;
    }
    eax = t16;
    ecx = (uint32_t)arg_0xc;
    edx = t17;
    if ((uint32_t)eax > 0x13880u)
    {
        goto L_102c5239;
    }
    if (((uint32_t)eax + ((uint32_t)ecx)) > 0x186a0u)
    {
        edx = (uint32_t)eax + ((uint32_t)ecx);
        goto L_102c5239;
    }
    edx = (uint32_t)eax + ((uint32_t)ecx);
    l_18.f_0 = eax;
    *(&l_50.f_4) = 4u;
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_58.f_4) = (uintptr_t)arg_0x4;
    l_1c = (uint32_t)ecx;
    *out_ecx = (uint32_t)ecx;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-88) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = t18;
    *out_edx = t19;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    arg_0xc = t20;
    ((struct o_100013c0_t3 *)&l_60.p_4)->f_0 = 4u;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_68.f_4) = (uintptr_t)arg_0x4;
    *out_ecx = t21;
    {
        l_58.f_0 = (uintptr_t)(&arg_at_4);
        *(&l_58.f_4) = (uintptr_t)arg_0x4;
        pnx_callee_eax = (*out_eax);
        *out_edx = t22;
        ((XI_AT(-104) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t26 = (*out_edx);
    if (((uint32_t)arg_0xc) > 0x13880u)
    {
        eax = t25;
        ecx = (uint32_t)arg_0xc;
        edx = t26;
        goto L_102c522a;
    }
    eax = t25;
    ecx = (uint32_t)arg_0xc;
    edx = t26;
    if ((uint32_t)eax > 0x13880u)
    {
        goto L_102c522a;
    }
    if (((uint32_t)eax + ((uint32_t)ecx)) > 0x186a0u)
    {
        edx = (uint32_t)eax + ((uint32_t)ecx);
        goto L_102c522a;
    }
    edx = (uint32_t)eax + ((uint32_t)ecx);
    l_10.f_0 = eax;
    *(&l_50.f_4) = 4u;
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_58.f_4) = (uintptr_t)arg_0x4;
    l_14 = (uint32_t)ecx;
    *out_ecx = (uint32_t)ecx;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-88) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = t27;
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    arg_0xc = t29;
    ((struct o_100013c0_t3 *)&l_60.p_4)->f_0 = 4u;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_68.f_4) = (uintptr_t)arg_0x4;
    *out_ecx = t30;
    {
        l_58.f_0 = (uintptr_t)(&arg_at_4);
        *(&l_58.f_4) = (uintptr_t)arg_0x4;
        pnx_callee_eax = (*out_eax);
        *out_edx = t31;
        ((XI_AT(-104) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t35 = (*out_edx);
    if (((uint32_t)arg_0xc) > 0x13880u)
    {
        eax = t34;
        ecx = (uint32_t)arg_0xc;
        edx = t35;
        goto L_102c521b;
    }
    eax = t34;
    ecx = (uint32_t)arg_0xc;
    edx = t35;
    if ((uint32_t)eax > 0x13880u)
    {
        goto L_102c521b;
    }
    if (((uint32_t)eax + ((uint32_t)ecx)) > 0x186a0u)
    {
        edx = (uint32_t)eax + ((uint32_t)ecx);
        goto L_102c521b;
    }
    edx = (uint32_t)eax + ((uint32_t)ecx);
    l_8.f_0 = eax;
    *(&l_50.f_4) = 4u;
    l_50.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_58.f_4) = (uintptr_t)arg_0x4;
    l_c = (uint32_t)ecx;
    *out_ecx = (uint32_t)ecx;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-88) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    l_58.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = t36;
    *out_edx = t37;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    arg_0xc = t38;
    ((struct o_100013c0_t3 *)&l_60.p_4)->f_0 = 4u;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *(&l_68.f_4) = (uintptr_t)arg_0x4;
    *out_ecx = t39;
    {
        l_58.f_0 = (uintptr_t)(&arg_at_4);
        *(&l_58.f_4) = (uintptr_t)arg_0x4;
        pnx_callee_eax = (*out_eax);
        *out_edx = t40;
        ((XI_AT(-104) png_crc_read((struct o_102c4595_0 *)arg_0x4, (uintptr_t)(&arg_at_4), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    l_68.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = t41;
    *out_edx = t42;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t44 = ((struct o_102bd511_v836 *)(*out_ecx));
    t45 = (*out_edx);
    *(uint32_t *)&l_20 = (uint32_t)t43;
    if ((uint32_t)arg_0xc > 0x13880u)
    {
        eax = arg_0xc;
        ecx = (uintptr_t)t44;
        edx = t45;
        goto L_102c520c;
    }
    eax = arg_0xc;
    ecx = (uintptr_t)t44;
    edx = t45;
    ebx = t43;
    loc_20 = t43;
    if ((uint32_t)ebx > 0x13880u)
    {
        goto L_102c520c;
    }
    if (((uint32_t)eax + (uint32_t)ebx) > 0x186a0u)
    {
        eax = (uint32_t)eax + (uint32_t)ebx;
        goto L_102c520c;
    }
    eax = (uint32_t)eax + (uint32_t)ebx;
    d46 = xi_fr(0x27fu, ((double)((int32_t)l_1c)) * ((double)g_1032c140));
    l_3c.f_0 = (float)((float)((double)((float)d46)));
    d47 = xi_fr(0x27fu, ((double)((int32_t)l_18.f_0)) * ((double)g_1032c140));
    l_38.f_0 = (float)((float)((double)((float)d47)));
    d48 = xi_fr(0x27fu, ((double)((int32_t)l_14)) * ((double)g_1032c140));
    l_34.f_0 = (float)((float)((double)((float)d48)));
    d49 = xi_fr(0x27fu, ((double)((int32_t)l_10.f_0)) * ((double)g_1032c140));
    l_30.f_0 = (float)((float)((double)((float)d49)));
    d50 = xi_fr(0x27fu, ((double)((int32_t)l_c)) * ((double)g_1032c140));
    l_2c.f_0 = (float)((float)((double)((float)d50)));
    d51 = xi_fr(0x27fu, ((double)((int32_t)l_8.f_0)) * ((double)g_1032c140));
    l_28.f_0 = (float)((float)((double)((float)d51)));
    d52 = xi_fr(0x27fu, ((double)((int32_t)arg_0xc)) * ((double)g_1032c140));
    l_24.f_0 = (float)((float)((double)((float)d52)));
    d53 = xi_fr(0x27fu, ((double)((int32_t)loc_20)) * ((double)g_1032c140));
    l_20 = (float)((float)((double)((float)d53)));
    if ((((struct o_102c4e6e_7 *)arg_0x8)->f_9_1 & 8u) == 0u)
    {
        loc_20_f = (double)((float)d53);
        loc_3c_f = (double)((float)d46);
        loc_38_f = (double)((float)d47);
        loc_34_f = (double)((float)d48);
        loc_30_f = (double)((float)d49);
        loc_2c_f = (double)((float)d50);
        loc_28_f = (double)((float)d51);
        loc_24_f = (double)((float)d52);
        *(double *)((unsigned char *)&l_50) = (double)loc_20_f;
        *(double *)((unsigned char *)&l_58) = (double)loc_24_f;
        *(double *)((unsigned char *)&l_60) = (double)loc_28_f;
        *(double *)((unsigned char *)&l_68) = (double)loc_2c_f;
        *(double *)((unsigned char *)&l_70) = (double)loc_30_f;
        l_78 = (double)loc_34_f;
        l_80 = (double)loc_38_f;
        l_88 = (double)loc_3c_f;
        l_8c.f_0 = arg_0x8;
        l_90.f_0 = (uintptr_t)arg_0x4;
        *out_ecx = (uintptr_t)((struct o_102bd511_v836 *)ecx);
        *out_edx = edx;
        (XI_AT(-148) png_set_cHRM((void *)((struct o_102bd511_v836 *)(*out_ecx)), (struct o_102bcafa_1 *)arg_0x4, (struct o_102c7b2e_2 *)arg_0x8, (uint32_t)eax, (*out_edx), (*out_esi), 0u, xi_as_f32(cow_dlo(loc_3c_f)), xi_as_f32(cow_dlo(loc_38_f)), xi_as_f32(cow_dlo(loc_34_f)), xi_as_f32(cow_dlo(loc_30_f)), xi_as_f32(0u), xi_as_f32(0u), xi_as_f32(0u), xi_as_f32(0u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx, cow_dhi(loc_3c_f), cow_dhi(loc_38_f), cow_dhi(loc_34_f), cow_dhi(loc_30_f)));
        t94 = 0u;
        t95 = ((void *)(*out_ecx));
        t96 = (*out_edx);
        l_94.f_0 = ebx;
        t97 = arg_0xc;
        l_98.f_0 = t97;
        t98 = l_8.f_0;
        l_9c.f_0 = t98;
        t99 = l_c;
        l_a0.f_0 = t99;
        t100 = l_10.f_0;
        l_a4.f_0 = t100;
        t101 = l_14;
        l_a8.f_0 = t101;
        t102 = l_18.f_0;
        l_ac.f_0 = t102;
        t103 = l_1c;
        l_b0.f_0 = t103;
        l_b4.f_0 = arg_0x8;
        l_b8.f_0 = (uintptr_t)arg_0x4;
        *out_ecx = (uintptr_t)t95;
        *out_edx = t96;
        (XI_AT(-188) png_set_cHRM_fixed(0u, t102, t101, t100, t99, t98, t97, ebx, (struct o_102bcafa_1 *)arg_0x4, (struct o_102c7b2e_2 *)arg_0x8, t103, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t104 = 0u;
        t105 = (uintptr_t)((void *)(*out_ecx));
        t106 = (*out_edx);
        *(&l_50.f_4) = 0u;
        l_50.f_0 = (uintptr_t)arg_0x4;
        {
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            (XI_AT(-84) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg_0x4, 0u, (*out_eax), (*out_ebx), (*out_edi), t106, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    else
    {
        loc_20_f = (double)((float)d53);
        loc_3c_f = (double)((float)d46);
        loc_38_f = (double)((float)d47);
        loc_34_f = (double)((float)d48);
        loc_30_f = (double)((float)d49);
        loc_2c_f = (double)((float)d50);
        loc_28_f = (double)((float)d51);
        loc_24_f = (double)((float)d52);
        t54 = l_1c - 0x7a26u;
        *(&l_50.f_4) = t54;
        *out_eax = t54;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t55 = (fn_10316d15(t54, &pnx_callee_eax), pnx_callee_eax);
        }
        t56 = (*out_edx);
        if (((int32_t)t55) > 1000)
        {
            eax = t55;
            ecx = *(&l_50.f_4);
            edx = t56;
            goto L_102c512e;
        }
        ecx = *(&l_50.f_4);
        edx = t56;
        t57 = (uint32_t)l_18.f_0 - 0x8084u;
        *(&l_50.f_4) = t57;
        *out_eax = t57;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t58 = (fn_10316d15(t57, &pnx_callee_eax), pnx_callee_eax);
        }
        t59 = (*out_edx);
        if (((int32_t)t58) > 1000)
        {
            eax = t58;
            ecx = *(&l_50.f_4);
            edx = t59;
            goto L_102c512e;
        }
        ecx = *(&l_50.f_4);
        edx = t59;
        t60 = l_14 - 0xfa00u;
        *(&l_50.f_4) = t60;
        *out_eax = t60;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t61 = (fn_10316d15(t60, &pnx_callee_eax), pnx_callee_eax);
        }
        t62 = (*out_edx);
        if (((int32_t)t61) > 1000)
        {
            eax = t61;
            ecx = *(&l_50.f_4);
            edx = t62;
            goto L_102c512e;
        }
        ecx = *(&l_50.f_4);
        edx = t62;
        t63 = (uint32_t)l_10.f_0 - 0x80e8u;
        *(&l_50.f_4) = t63;
        *out_eax = t63;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t64 = (fn_10316d15(t63, &pnx_callee_eax), pnx_callee_eax);
        }
        t65 = (*out_edx);
        if (((int32_t)t64) > 1000)
        {
            eax = t64;
            ecx = *(&l_50.f_4);
            edx = t65;
            goto L_102c512e;
        }
        ecx = *(&l_50.f_4);
        edx = t65;
        t66 = l_c - 0x7530u;
        *(&l_50.f_4) = t66;
        *out_eax = t66;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t67 = (fn_10316d15(t66, &pnx_callee_eax), pnx_callee_eax);
        }
        t68 = (*out_edx);
        if (((int32_t)t67) > 1000)
        {
            eax = t67;
            ecx = *(&l_50.f_4);
            edx = t68;
            goto L_102c512e;
        }
        ecx = *(&l_50.f_4);
        edx = t68;
        t69 = (uint32_t)l_8.f_0 - 0xea60u;
        *(&l_50.f_4) = t69;
        *out_eax = t69;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t70 = (fn_10316d15(t69, &pnx_callee_eax), pnx_callee_eax);
        }
        t71 = (*out_edx);
        if (((int32_t)t70) > 1000)
        {
            eax = t70;
            ecx = *(&l_50.f_4);
            edx = t71;
            goto L_102c512e;
        }
        ecx = *(&l_50.f_4);
        edx = t71;
        t72 = (uint32_t)arg_0xc - 0x3a98u;
        *(&l_50.f_4) = t72;
        *out_eax = t72;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t73 = (fn_10316d15(t72, &pnx_callee_eax), pnx_callee_eax);
        }
        t74 = (*out_edx);
        if (((int32_t)t73) > 1000)
        {
            eax = t73;
            ecx = *(&l_50.f_4);
            edx = t74;
            goto L_102c512e;
        }
        eax = t73;
        ecx = *(&l_50.f_4);
        edx = t74;
        *(&l_50.f_4) = (uint32_t)((uint32_t)ebx - 0x1770u);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t75 = (fn_10316d15((uint32_t)ebx - 0x1770u, &pnx_callee_eax), pnx_callee_eax);
        }
        t76 = (*out_edx);
        if (((int32_t)t75) <= 1000)
        {
            eax = t75;
            ecx = *(&l_50.f_4);
            edx = t76;
            goto L_102c5192;
        }
        eax = t75;
        ecx = *(&l_50.f_4);
        edx = t76;
        ebx = (uint32_t)ebx - 0x1770u;
    L_102c512e:;
        *(&l_50.f_4) = (uintptr_t)(&g_103c8b48);
        l_50.f_0 = (uintptr_t)arg_0x4;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t77 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)(&g_103c8b48), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t78 = (*out_ecx);
        t79 = (*out_edx);
        d80 = (double)l_30.f_0;
        *(double *)((unsigned char *)&l_50) = (double)d80;
        d81 = (double)l_34.f_0;
        *(double *)((unsigned char *)&l_58) = (double)d81;
        d82 = (double)l_38.f_0;
        *(double *)((unsigned char *)&l_60) = (double)d82;
        d83 = (double)l_3c.f_0;
        *(double *)((unsigned char *)&l_68) = (double)d83;
        *(&l_70.f_4) = (uintptr_t)(&g_103c8b2c);
        l_70.f_0 = (uintptr_t)(&g_103d03e0);
        *out_ebx = ebx;
        *out_ecx = t78;
        {
            l_68.f_0 = (uint32_t)cow_dlo(d83);
            *(&l_68.f_4) = (uint32_t)cow_dhi(d83);
            l_60.f_0 = (uint32_t)cow_dlo(d82);
            t84 = ((uint32_t)fn_10314d95(-116, (*out_ecx), (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8b2c), (*out_ebx), (*out_edi), t79, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8b2c)));
        }
        t85 = (uint32_t)(*out_ecx);
        t86 = (*out_edx);
        d87 = (double)l_20;
        *(double *)((unsigned char *)&l_50) = (double)d87;
        d88 = (double)l_24.f_0;
        *(double *)((unsigned char *)&l_58) = (double)d88;
        d89 = (double)l_28.f_0;
        *(double *)((unsigned char *)&l_60) = (double)d89;
        d90 = (double)l_2c.f_0;
        *(double *)((unsigned char *)&l_68) = (double)d90;
        *(&l_70.f_4) = (uintptr_t)(&g_103c8b10);
        l_70.f_0 = (uintptr_t)(&g_103d03e0);
        *out_ebx = ebx;
        *out_ecx = t85;
        {
            l_68.f_0 = (uint32_t)cow_dlo(d90);
            *(&l_68.f_4) = (uint32_t)cow_dhi(d90);
            l_60.f_0 = (uint32_t)cow_dlo(d89);
            t91 = ((uint32_t)fn_10314d95(-116, (*out_ecx), (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8b10), (*out_ebx), (*out_edi), t86, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103d03e0), (uintptr_t)(&g_103c8b10)));
        }
        t92 = (*out_ecx);
        t93 = (*out_edx);
        eax = t91;
        ecx = t92;
        edx = t93;
    L_102c5192:;
        *(&l_50.f_4) = 0u;
        l_50.f_0 = (uintptr_t)arg_0x4;
        {
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            (XI_AT(-84) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg_0x4, 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    goto L_102c524f;
L_102c520c:;
    *(&l_50.f_4) = (uintptr_t)(&g_103c8af8);
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t107 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)(&g_103c8af8), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    *(&l_58.f_4) = 0u;
    eax = t107;
    ecx = t108;
    edx = t109;
    loc_54 = 0u;
    loc_4c = (uintptr_t)(&g_103c8af8);
    goto L_102c5246;
L_102c521b:;
    *(&l_50.f_4) = (uintptr_t)(&g_103c8adc);
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t110 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)(&g_103c8adc), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t111 = (*out_ecx);
    t112 = (*out_edx);
    *(&l_58.f_4) = 8u;
    eax = t110;
    ecx = t111;
    edx = t112;
    loc_54 = 8u;
    loc_4c = (uintptr_t)(&g_103c8adc);
    goto L_102c5246;
L_102c522a:;
    *(&l_50.f_4) = (uintptr_t)(&g_103c8ac4);
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t113 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)(&g_103c8ac4), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t114 = (*out_ecx);
    t115 = (*out_edx);
    *(&l_58.f_4) = 0x10u;
    eax = t113;
    ecx = t114;
    edx = t115;
    loc_54 = 0x10u;
    loc_4c = (uintptr_t)(&g_103c8ac4);
    goto L_102c5246;
L_102c5239:;
    *(&l_50.f_4) = (uintptr_t)(&g_103c8aa8);
    l_50.f_0 = (uintptr_t)arg_0x4;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t116 = (XI_AT(-84) png_warning(0u, (uintptr_t)arg_0x4, (struct o_102bc97e_v108 *)(&g_103c8aa8), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    *(&l_58.f_4) = 0x18u;
    eax = t116;
    ecx = t117;
    edx = t118;
    loc_54 = 0x18u;
    loc_4c = (uintptr_t)(&g_103c8aa8);
    goto L_102c5246;
    return;
}

#undef fn_10314d95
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_50
#undef l_58
#undef l_60
#undef l_68
#undef l_70
#undef l_78
#undef l_8
#undef l_80
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_cHRM_102c4e6e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) png_handle_cHRM_102c4e6e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102c49bf_v210 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
