/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bde94 */
#define XI_TYPED
#include "png_read_destroy_102bde94.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10316dd0_10316dd0.h"
#include "inflateEnd_102c3d5f.h"
#include "png_free_102c447c.h"
#include "png_info_destroy_102c3afb.h"

void png_read_destroy(void *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(void **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    void *l_54;
    struct o_10005a40_v6146 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    void *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    void *t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    void *t37;
    uint32_t t38;
    void *t39;
    void *t4;
    uint32_t t40;
    uint32_t t41;
    void *t42;
    uint32_t t43;
    struct o_102bca0a_v35 *t44;
    uint32_t t45;
    uint32_t t46;
    struct o_10004f10_18 *t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    struct o_10004f10_18 **t51;
    uint32_t t52;
    uint32_t t53;
    void *t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    void **t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    void *t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    void **t65;
    uint32_t t66;
    uint32_t t67;
    void *t68;
    void *t69;
    void *t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t89;
    void *t9;
    uint32_t t90;
    uint32_t t91;
    l_4.f_0 = in_ebp;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    if (((void *)arg_0x8) == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)((struct o_102bde94_8 *)arg_0x4);
    }
    else
    {
        esi = (uintptr_t)((struct o_102bde94_8 *)arg_0x4);
        t1 = ((void *)arg_0x8);
        l_54 = t1;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_8 *)esi);
        *out_eax = in_eax;
        {
            l_50.f_0 = in_edi;
            l_4c.f_0 = in_esi;
            l_48.f_0 = in_ebx;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            t2 = ((XI_AT(-92) png_info_destroy(self, (struct o_102c3afb_1 *)((struct o_102bde94_8 *)esi), (uintptr_t)t1, (uint32_t)(*out_ebx), (*out_edi), in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = (uintptr_t)l_54;
        edx = t3;
    }
    if (((void *)arg_0xc) != 0)
    {
        t4 = ((void *)arg_0xc);
        l_54 = t4;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = eax;
        {
            l_50.f_0 = in_edi;
            l_4c.f_0 = in_esi;
            l_48.f_0 = in_ebx;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_38.f_0 = l_38.f_0;
            l_34.f_0 = l_34.f_0;
            t5 = ((XI_AT(-92) png_info_destroy(((void *)ecx), (struct o_102c3afb_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t4, (uint32_t)(*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = (uintptr_t)l_54;
        edx = t6;
    }
    t7 = ((struct o_102bde94_v31 *)esi)->f_ac;
    l_54 = t7;
    l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t8 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t7, (*out_eax), edx, out_edx));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    t11 = ((struct o_102bde94_v31 *)esi)->f_250;
    l_5c.f_0 = t11;
    l_60.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t9;
    t12 = (uint32_t)(XI_AT(-100) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t11, (*out_eax), t10, out_edx));
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    t15 = ((struct o_102bde94_v31 *)esi)->f_e8;
    l_64.f_0 = t15;
    l_68.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t13;
    t16 = (uint32_t)(XI_AT(-108) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t15, (*out_eax), t14, out_edx));
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    t19 = ((struct o_102bde94_v31 *)esi)->f_1ec;
    l_6c.f_0 = t19;
    l_70.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t17;
    t20 = (uint32_t)(XI_AT(-116) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t19, (*out_eax), t18, out_edx));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    t23 = ((struct o_102bde94_v31 *)esi)->f_1f0;
    l_74.f_0 = t23;
    l_78.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t21;
    t24 = (uint32_t)(XI_AT(-124) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t23, (*out_eax), t22, out_edx));
    t25 = ((void *)(*out_ecx));
    t26 = (*out_edx);
    t27 = ((struct o_102bde94_v31 *)esi)->f_164;
    l_7c.f_0 = t27;
    l_80.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t25;
    t28 = (uint32_t)(XI_AT(-132) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t27, (*out_eax), t26, out_edx));
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    t31 = ((struct o_102bde94_v31 *)esi)->f_168;
    l_84.f_0 = t31;
    l_88.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t29;
    t32 = (uint32_t)(XI_AT(-140) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t31, (*out_eax), t30, out_edx));
    t33 = ((void *)(*out_ecx));
    t34 = (*out_edx);
    t35 = ((struct o_102bde94_v31 *)esi)->f_16c;
    l_8c.f_0 = t35;
    l_90.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)t33;
    t36 = (uint32_t)(XI_AT(-148) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t35, (*out_eax), t34, out_edx));
    t37 = ((void *)(*out_ecx));
    t38 = (uint32_t)(*out_edx);
    if ((((struct o_102bde94_v31 *)esi)->f_215_1 & 0x10u) == 0u)
    {
        eax = t36;
        ecx = (uintptr_t)t37;
        edx = t38;
    }
    else
    {
        eax = t36;
        ecx = (uintptr_t)t37;
        edx = t38;
        t39 = ((struct o_102bde94_v31 *)esi)->f_114;
        l_54 = t39;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uint32_t)eax;
        *out_edx = (uint32_t)edx;
        t40 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t39, (*out_eax), (*out_edx), out_edx));
        t41 = (uint32_t)(*out_edx);
        eax = t40;
        ecx = (uintptr_t)l_54;
        edx = t41;
    }
    ((struct o_102bde94_v31 *)esi)->f_215_1 = (uint8_t)(((struct o_102bde94_v31 *)esi)->f_215_1 & 0xefu);
    if ((((struct o_102bde94_v31 *)esi)->f_215_1 & 0x20u) != 0u)
    {
        t42 = ((struct o_102bde94_v31 *)esi)->f_188;
        l_54 = t42;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        (XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t42, (*out_eax), edx, out_edx));
        t43 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)l_54;
        edx = t43;
    }
    ((struct o_102bde94_v31 *)esi)->f_215_1 = (uint8_t)(((struct o_102bde94_v31 *)esi)->f_215_1 & 0xdfu);
    if ((((struct o_102bde94_v31 *)esi)->f_214_4 & 8u) == 0u)
    {
        eax = ((struct o_102bde94_v31 *)esi)->f_214_4;
    }
    else
    {
        eax = ((struct o_102bde94_v31 *)esi)->f_214_4;
        t44 = ((struct o_102bde94_v31 *)esi)->f_1f4;
        l_54 = (void *)t44;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uint32_t)eax;
        t45 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t44, (*out_eax), edx, out_edx));
        t46 = (uint32_t)(*out_edx);
        eax = t45;
        ecx = (uintptr_t)l_54;
        edx = t46;
    }
    ((struct o_102bde94_v31 *)esi)->f_214_4 = (uint32_t)(((struct o_102bde94_v31 *)esi)->f_214_4 & 0xfffffff7u);
    if (((struct o_102bde94_v31 *)esi)->f_170 != 0)
    {
        l_54 = (void *)(intptr_t)8u;
        if (((int32_t)(1u << ((8u - ((struct o_102bde94_v31 *)esi)->f_158) & 0x1fu))) <= 0)
        {
            ecx = 8u - ((struct o_102bde94_v31 *)esi)->f_158;
            goto L_102bdfb0;
        }
        ecx = 8u - ((struct o_102bde94_v31 *)esi)->f_158;
        ebx = 0u;
        edi = 1u << ((8u - ((struct o_102bde94_v31 *)esi)->f_158) & 0x1fu);
    L_102bdf9a:;
        t47 = ((struct o_102bde94_v31 *)esi)->f_170[(int32_t)ebx];
        l_54 = (void *)t47;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uintptr_t)((struct o_102bde94_v31 *)esi)->f_170;
        t48 = (uintptr_t)((struct o_102bde94_v31 *)esi)->f_170;
        t49 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t47, (*out_eax), edx, out_edx));
        t50 = (uint32_t)(*out_edx);
        if (((int32_t)(ebx + 1u)) < ((int32_t)edi))
        {
            ecx = (uintptr_t)l_54;
            edx = t50;
            ebx = ebx + 1u;
            goto L_102bdf9a;
        }
        eax = t49;
        ecx = (uintptr_t)l_54;
        edx = t50;
    L_102bdfb0:;
        t51 = ((struct o_102bde94_v31 *)esi)->f_170;
        l_54 = (void *)t51;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uint32_t)eax;
        t52 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t51, (*out_eax), edx, out_edx));
        t53 = (uint32_t)(*out_edx);
        eax = t52;
        ecx = (uintptr_t)l_54;
        edx = t53;
    }
    if (((struct o_102bde94_v31 *)esi)->f_174 != 0)
    {
        l_54 = (void *)(intptr_t)8u;
        if (((int32_t)(1u << ((8u - ((struct o_102bde94_v31 *)esi)->f_158) & 0x1fu))) <= 0)
        {
            ecx = 8u - ((struct o_102bde94_v31 *)esi)->f_158;
            goto L_102bdff0;
        }
        ecx = 8u - ((struct o_102bde94_v31 *)esi)->f_158;
        ebx = 0u;
        edi = 1u << ((8u - ((struct o_102bde94_v31 *)esi)->f_158) & 0x1fu);
    L_102bdfda:;
        t54 = ((struct o_102bde94_v31 *)esi)->f_174[(int32_t)ebx];
        l_54 = t54;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uintptr_t)((struct o_102bde94_v31 *)esi)->f_174;
        t55 = (uintptr_t)((struct o_102bde94_v31 *)esi)->f_174;
        t56 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t54, (*out_eax), edx, out_edx));
        t57 = (uint32_t)(*out_edx);
        if (((int32_t)(ebx + 1u)) < ((int32_t)edi))
        {
            ecx = (uintptr_t)l_54;
            edx = t57;
            ebx = ebx + 1u;
            goto L_102bdfda;
        }
        eax = t56;
        ecx = (uintptr_t)l_54;
        edx = t57;
    L_102bdff0:;
        t58 = ((struct o_102bde94_v31 *)esi)->f_174;
        l_54 = (void *)t58;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uint32_t)eax;
        t59 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t58, (*out_eax), edx, out_edx));
        t60 = (uint32_t)(*out_edx);
        eax = t59;
        ecx = (uintptr_t)l_54;
        edx = t60;
    }
    if (((struct o_102bde94_v31 *)esi)->f_178 != 0)
    {
        l_54 = (void *)(intptr_t)8u;
        if (((int32_t)(1u << ((8u - ((struct o_102bde94_v31 *)esi)->f_158) & 0x1fu))) <= 0)
        {
            ecx = 8u - ((struct o_102bde94_v31 *)esi)->f_158;
            goto L_102be030;
        }
        ecx = 8u - ((struct o_102bde94_v31 *)esi)->f_158;
        ebx = 0u;
        edi = 1u << ((8u - ((struct o_102bde94_v31 *)esi)->f_158) & 0x1fu);
    L_102be01a:;
        t61 = ((struct o_102bde94_v31 *)esi)->f_178[(int32_t)ebx];
        l_54 = t61;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uintptr_t)((struct o_102bde94_v31 *)esi)->f_178;
        t62 = (uintptr_t)((struct o_102bde94_v31 *)esi)->f_178;
        t63 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t61, (*out_eax), edx, out_edx));
        t64 = (uint32_t)(*out_edx);
        if (((int32_t)(ebx + 1u)) < ((int32_t)edi))
        {
            ecx = (uintptr_t)l_54;
            edx = t64;
            ebx = ebx + 1u;
            goto L_102be01a;
        }
        eax = t63;
        ecx = (uintptr_t)l_54;
        edx = t64;
    L_102be030:;
        t65 = ((struct o_102bde94_v31 *)esi)->f_178;
        l_54 = (void *)t65;
        l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
        *out_eax = (uint32_t)eax;
        t66 = (uint32_t)(XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t65, (*out_eax), edx, out_edx));
        t67 = (uint32_t)(*out_edx);
        eax = t66;
        ecx = (uintptr_t)l_54;
        edx = t67;
    }
    t68 = ((struct o_102bde94_v31 *)esi)->f_210;
    l_54 = t68;
    l_58.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = (uintptr_t)((void *)ecx);
    (XI_AT(-92) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), (uintptr_t)t68, (*out_eax), edx, out_edx));
    t69 = ((void *)(*out_ecx));
    t70 = (uint32_t)(*out_edx);
    l_5c.f_0 = (uintptr_t)(&((struct o_102bde94_v31 *)esi)->a_68[3]);
    *out_eax = (uintptr_t)(&((struct o_102bde94_v31 *)esi)->a_68[3]);
    {
        l_58.f_0 = l_58.f_0;
        l_54 = l_54;
        pnx_callee_eax = (uintptr_t)((struct o_102bde94_v309 *)(*out_eax));
        t71 = (XI_AT(-96) inflateEnd(0u, t69, (struct o_102c3d5f_2 *)(&((struct o_102bde94_v31 *)esi)->a_68[3]), t70, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    t74 = ((struct o_102bde94_v31 *)esi)->f_1b0;
    l_60.f_0 = t74;
    l_64.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = t72;
    t75 = (uint32_t)(XI_AT(-104) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t74, (uintptr_t)((struct o_102bde94_v309 *)(*out_eax)), t73, out_edx));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    t78 = ((struct o_102bde94_v31 *)esi)->f_1e4;
    l_68.f_0 = t78;
    l_6c.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    *out_ecx = t76;
    (XI_AT(-112) png_free(0u, (struct o_102c447c_1 *)((struct o_102bde94_v31 *)esi), t78, (uintptr_t)((struct o_102bde94_v309 *)(*out_eax)), t77, out_edx));
    t79 = (*out_ecx);
    t80 = (*out_edx);
    l_70.f_0 = 0x40u;
    l_74.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    l_78.f_0 = (uintptr_t)(&l_44);
    *out_ecx = t79;
    *out_edx = t80;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        fn_103169e0(0u, (uintptr_t)(&l_44), (uintptr_t)((struct o_102bde94_v31 *)esi), 0x40u, 0u, (uintptr_t)((struct o_102bde94_v309 *)(*out_eax)), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    t83 = ((struct o_102bde94_v31 *)esi)->f_44;
    t84 = ((struct o_102bde94_v31 *)esi)->f_40;
    arg_0x8 = t83;
    t85 = ((struct o_102bde94_v31 *)esi)->f_48;
    arg_0xc = t85;
    l_7c.f_0 = 0x260u;
    l_80.f_0 = 0u;
    l_84.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    t86 = ((struct o_102bde94_v31 *)esi)->f_24c;
    arg_0x4 = t86;
    *out_ecx = t81;
    *out_edx = t82;
    fn_10316dd0((uintptr_t)((struct o_102bde94_v31 *)esi), 0u, 0x260u, 0u, out_edx);
    t87 = (*out_ecx);
    t88 = (*out_edx);
    l_88.f_0 = 0x40u;
    t89 = (uint32_t)arg_0x8;
    ((struct o_102bde94_v31 *)esi)->f_44 = t89;
    t90 = (uint32_t)arg_0xc;
    ((struct o_102bde94_v31 *)esi)->f_48 = t90;
    t91 = (uint32_t)arg_0x4;
    ((struct o_102bde94_v31 *)esi)->f_24c = t91;
    l_8c.f_0 = (uintptr_t)(&l_44);
    l_90.f_0 = (uintptr_t)((struct o_102bde94_v31 *)esi);
    ((struct o_102bde94_v31 *)esi)->f_40 = t84;
    {
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = 0u;
        fn_103169e0(0u, (uintptr_t)((struct o_102bde94_v31 *)esi), (uintptr_t)(&l_44), 0x40u, 0u, (uintptr_t)((struct o_102bde94_v309 *)(*out_eax)), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    *out_ebx = l_48.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_4.f_0;
    return;
}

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
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) png_read_destroy((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
