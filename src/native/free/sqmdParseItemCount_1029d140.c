/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029d140 */
#define XI_TYPED
#include "sqmdParseItemCount_1029d140.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseItemCount_in_file_sqmdModel_102793f0.h"
#include "sqmdParseItemCount_in_file_sqmdModel_a_10279380.h"
#include "sqmdParseItemCount_in_file_sqmdModel_b_10279330.h"
#include "sqmdParseItemCount_in_file_sqmdModel_c_10279270.h"
#include "sqmdParseItemCount_in_file_sqmdModel_d_10279210.h"
#include "sqmdParseItemCount_in_file_sqmdModel_e_102791c0.h"
#include "sqmdParseItemCount_in_file_sqmdModel_f_102790e0.h"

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
/* not converted yet: sqScript_TokenEquals */
#ifdef XI_JUDGE32
#include "sqScript_TokenEquals_1028a170.h"
#ifdef XI_STACK
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqScript_TokenEquals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqScript_TokenEquals(sp, ...) (sqScript_TokenEquals)(__VA_ARGS__)
#endif
uint32_t sqmdParseItemCount(uint32_t pnx_entry, void *self, struct o_1029d140_2 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102795c0_v21 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_102795c0_v21 *l_8;
    uintptr_t l_4;
#endif
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    void *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_102795c0_v21 *t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_102795c0_v21 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_102795c0_v21 *t24;
    uintptr_t t25;
    void *t26;
    struct o_102795c0_v21 *t27;
    uintptr_t t28;
    void *t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_102795c0_v21 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_102795c0_v21 *t34;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    struct o_102795c0_v21 *t38;
    uintptr_t t39;
    uintptr_t t4;
    void *t40;
    uintptr_t t41;
    struct o_102795c0_v21 *t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_102795c0_v21 *t45;
    uintptr_t t46;
    void *t47;
    struct o_102795c0_v21 *t48;
    uintptr_t t49;
    uintptr_t t5;
    void *t50;
    uintptr_t t51;
    struct o_102795c0_v21 *t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_102795c0_v21 *t55;
    uintptr_t t56;
    void *t57;
    uintptr_t t58;
    struct o_102795c0_v21 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d154;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d180;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d191;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d1bd;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d1d7;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d1f1;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d20b;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d225;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d23f;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d259;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d273;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d28d;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d2a7;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d2c1;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d2d7;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d2ed;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d303;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d31b;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d347;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d35f;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d377;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d38f;
        case 23:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d3a7;
        case 24:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            goto E_1029d3bf;
        default:
            break;
    }
E_1029d140:;
    l_c = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-16) sqmdParseInt((uint32_t *)self, (uintptr_t)(&l_4), (uintptr_t)self, &pnx_callee_st, &pnx_callee_top, 0u));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1029d180;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029d154:;
    l_c = 0x17bu;
    l_10 = (uintptr_t)(&g_103bc974);
    l_14 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_18 = (uintptr_t)(&g_103bca5c);
    l_1c = (uintptr_t)(&g_103bca3c);
    *out_edx = t6;
    t7 = sq_debug_printf(-32, (uintptr_t)(&g_103bca3c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_1029d180:;
E_1029d180:;
    l_c = (uintptr_t)(&l_8);
    *out_eax = (uint32_t)eax;
    t9 = (XI_AT(-16) sqParserIsDelimiter((uintptr_t *)(&l_8), (*out_eax), out_eax, out_ecx));
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        ecx = (uintptr_t)t10;
        goto L_1029d1bd;
    }
    eax = t9;
    ecx = (uintptr_t)t10;
    edx = t11;
E_1029d191:;
    l_c = 0x17cu;
    l_10 = (uintptr_t)(&g_103bc974);
    l_14 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t12 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_18 = (uintptr_t)(&g_103bca2c);
    l_1c = (uintptr_t)(&g_103bc94c);
    *out_edx = t14;
    t15 = sq_debug_printf(-32, (uintptr_t)(&g_103bc94c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    t16 = (*out_edx);
    *out_edx = t16;
    return (uint32_t)t15 & 0xffffff00u;
L_1029d1bd:;
E_1029d1bd:;
    l_c = (uintptr_t)(&g_103b3ee4);
    t17 = l_8;
    l_10 = (uintptr_t)t17;
    *out_eax = eax;
    t18 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t17, (uintptr_t)(&g_103b3ee4), 0u, (uintptr_t)t17, (uintptr_t)t17, out_ecx, out_edx);
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    if (t18 == 0)
    {
        eax = t18;
        goto L_1029d3bf;
    }
    ecx = (uintptr_t)t19;
    edx = t20;
E_1029d1d7:;
    l_c = (uintptr_t)(&g_103bca20);
    t21 = l_8;
    l_10 = (uintptr_t)t21;
    *out_eax = (uintptr_t)t21;
    t22 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t21, (uintptr_t)(&g_103bca20), 0u, edx, (uintptr_t)t21, out_ecx, out_edx);
    t23 = (*out_edx);
    if (t22 == 0)
    {
        eax = t22;
        goto L_1029d3bf;
    }
    eax = t22;
    edx = t23;
E_1029d1f1:;
    l_c = (uintptr_t)(&g_103b3edc);
    t24 = l_8;
    l_10 = (uintptr_t)t24;
    *out_eax = eax;
    t25 = sqScript_TokenEquals(-20, (uintptr_t)t24, (uintptr_t)t24, (uintptr_t)(&g_103b3edc), 0u, edx, (uintptr_t)t24, out_ecx, out_edx);
    t26 = ((void *)(*out_ecx));
    if (t25 == 0)
    {
        ecx = (uintptr_t)t26;
        goto L_1029d3a7;
    }
    eax = t25;
    ecx = (uintptr_t)t26;
E_1029d20b:;
    l_c = (uintptr_t)(&g_103bca18);
    t27 = l_8;
    l_10 = (uintptr_t)t27;
    *out_eax = eax;
    t28 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t27, (uintptr_t)(&g_103bca18), 0u, (uintptr_t)t27, (uintptr_t)t27, out_ecx, out_edx);
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    if (t28 == 0)
    {
        ecx = (uintptr_t)t29;
        goto L_1029d3a7;
    }
    ecx = (uintptr_t)t29;
    edx = t30;
E_1029d225:;
    l_c = (uintptr_t)(&g_103b3ecc);
    t31 = l_8;
    l_10 = (uintptr_t)t31;
    *out_eax = (uintptr_t)t31;
    t32 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t31, (uintptr_t)(&g_103b3ecc), 0u, edx, (uintptr_t)t31, out_ecx, out_edx);
    t33 = (*out_edx);
    if (t32 == 0)
    {
        edx = t33;
        goto L_1029d38f;
    }
    eax = t32;
    edx = t33;
E_1029d23f:;
    l_c = (uintptr_t)(&g_103bca10);
    t34 = l_8;
    l_10 = (uintptr_t)t34;
    *out_eax = eax;
    t35 = sqScript_TokenEquals(-20, (uintptr_t)t34, (uintptr_t)t34, (uintptr_t)(&g_103bca10), 0u, edx, (uintptr_t)t34, out_ecx, out_edx);
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    if (t35 == 0)
    {
        edx = t37;
        goto L_1029d38f;
    }
    eax = t35;
    ecx = (uintptr_t)t36;
E_1029d259:;
    l_c = (uintptr_t)(&g_103b3ed4);
    t38 = l_8;
    l_10 = (uintptr_t)t38;
    *out_eax = eax;
    t39 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t38, (uintptr_t)(&g_103b3ed4), 0u, (uintptr_t)t38, (uintptr_t)t38, out_ecx, out_edx);
    t40 = ((void *)(*out_ecx));
    t41 = (*out_edx);
    if (t39 == 0)
    {
        eax = t39;
        goto L_1029d377;
    }
    ecx = (uintptr_t)t40;
    edx = t41;
E_1029d273:;
    l_c = (uintptr_t)(&g_103bca04);
    t42 = l_8;
    l_10 = (uintptr_t)t42;
    *out_eax = (uintptr_t)t42;
    t43 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t42, (uintptr_t)(&g_103bca04), 0u, edx, (uintptr_t)t42, out_ecx, out_edx);
    t44 = (*out_edx);
    if (t43 == 0)
    {
        eax = t43;
        goto L_1029d377;
    }
    eax = t43;
    edx = t44;
E_1029d28d:;
    l_c = (uintptr_t)(&g_103bca00);
    t45 = l_8;
    l_10 = (uintptr_t)t45;
    *out_eax = eax;
    t46 = sqScript_TokenEquals(-20, (uintptr_t)t45, (uintptr_t)t45, (uintptr_t)(&g_103bca00), 0u, edx, (uintptr_t)t45, out_ecx, out_edx);
    t47 = ((void *)(*out_ecx));
    if (t46 == 0)
    {
        ecx = (uintptr_t)t47;
        goto L_1029d35f;
    }
    eax = t46;
    ecx = (uintptr_t)t47;
E_1029d2a7:;
    l_c = (uintptr_t)(&g_103bc9f8);
    t48 = l_8;
    l_10 = (uintptr_t)t48;
    *out_eax = eax;
    t49 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t48, (uintptr_t)(&g_103bc9f8), 0u, (uintptr_t)t48, (uintptr_t)t48, out_ecx, out_edx);
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    if (t49 == 0)
    {
        ecx = (uintptr_t)t50;
        goto L_1029d35f;
    }
    ecx = (uintptr_t)t50;
    edx = t51;
E_1029d2c1:;
    l_c = (uintptr_t)(&g_103905fc);
    t52 = l_8;
    l_10 = (uintptr_t)t52;
    *out_eax = (uintptr_t)t52;
    t53 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t52, (uintptr_t)(&g_103905fc), 0u, edx, (uintptr_t)t52, out_ecx, out_edx);
    t54 = (*out_edx);
    if (t53 == 0)
    {
        edx = t54;
        goto L_1029d347;
    }
    eax = t53;
    edx = t54;
E_1029d2d7:;
    l_c = (uintptr_t)(&g_103bc9f0);
    t55 = l_8;
    l_10 = (uintptr_t)t55;
    *out_eax = eax;
    t56 = sqScript_TokenEquals(-20, (uintptr_t)t55, (uintptr_t)t55, (uintptr_t)(&g_103bc9f0), 0u, edx, (uintptr_t)t55, out_ecx, out_edx);
    t57 = ((void *)(*out_ecx));
    t58 = (*out_edx);
    if (t56 == 0)
    {
        edx = t58;
        goto L_1029d347;
    }
    eax = t56;
    ecx = (uintptr_t)t57;
E_1029d2ed:;
    l_c = (uintptr_t)(&g_1038a350);
    t59 = l_8;
    l_10 = (uintptr_t)t59;
    *out_eax = eax;
    t60 = sqScript_TokenEquals(-20, (uintptr_t)((void *)ecx), (uintptr_t)t59, (uintptr_t)(&g_1038a350), 0u, (uintptr_t)t59, (uintptr_t)t59, out_ecx, out_edx);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 != 0)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
        goto L_1029d31b;
    }
    edx = t62;
E_1029d303:;
    t63 = l_4;
    l_c = t63;
    l_10 = (uintptr_t)arg1;
    *out_eax = t63;
    *out_edx = edx;
    t64 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel_b((struct o_10279330_0 *)arg1, (uint32_t)t63, eax, 0u, 0u, out_ecx, out_edx)), 0u);
    t65 = (*out_edx);
    *out_edx = t65;
    return (t64 & 0xffffff00u) | ((uint8_t)(t64 | 0xffu));
L_1029d31b:;
E_1029d31b:;
    l_c = 0x192u;
    l_10 = (uintptr_t)(&g_103bc974);
    l_14 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    t66 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    t67 = (*out_ecx);
    t68 = (uintptr_t)l_8;
    l_18 = t68;
    l_1c = (uintptr_t)(&g_103bc9cc);
    *out_edx = t68;
    t69 = sq_debug_printf(-32, (uintptr_t)(&g_103bc9cc), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc9cc));
    t70 = (*out_edx);
    *out_edx = t70;
    return (uint32_t)t69 & 0xffffff00u;
L_1029d347:;
E_1029d347:;
    t71 = l_4;
    l_c = t71;
    l_10 = (uintptr_t)arg1;
    *out_eax = t71;
    *out_edx = edx;
    t72 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel((struct o_102793f0_0 *)arg1, (uint32_t)t71, eax, 0u, 0u, out_ecx, out_edx)), 0u);
    t73 = (*out_edx);
    *out_edx = t73;
    return (t72 & 0xffffff00u) | ((uint8_t)(t72 | 0xffu));
L_1029d35f:;
E_1029d35f:;
    t74 = l_4;
    l_c = t74;
    l_10 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = t74;
    t75 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel_a((struct o_10279380_0 *)arg1, (uint32_t)t74, eax, 0u, 0u, out_ecx, out_edx)), 0u);
    t76 = (*out_edx);
    *out_edx = t76;
    return (t75 & 0xffffff00u) | ((uint8_t)(t75 | 0xffu));
L_1029d377:;
E_1029d377:;
    t77 = l_4;
    l_c = t77;
    l_10 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1;
    t78 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel_d((struct o_10279210_0 *)arg1, t77, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t79 = (*out_edx);
    *out_edx = t79;
    return ((uint32_t)t78 & 0xffffff00u) | ((uint8_t)((uint32_t)t78 | 0xffu));
L_1029d38f:;
E_1029d38f:;
    t80 = l_4;
    l_c = t80;
    l_10 = (uintptr_t)arg1;
    *out_eax = t80;
    *out_edx = edx;
    t81 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel_c((struct o_10279270_0 *)arg1, (uint32_t)t80, eax, 0u, 0u, out_ecx, out_edx)), 0u);
    t82 = (*out_edx);
    *out_edx = t82;
    return (t81 & 0xffffff00u) | ((uint8_t)(t81 | 0xffu));
L_1029d3a7:;
E_1029d3a7:;
    t83 = l_4;
    l_c = t83;
    l_10 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = t83;
    t84 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel_e((struct o_102791c0_0 *)arg1, (uint32_t)t83, eax, 0u, 0u, out_ecx, out_edx)), 0u);
    t85 = (*out_edx);
    *out_edx = t85;
    return (t84 & 0xffffff00u) | ((uint8_t)(t84 | 0xffu));
L_1029d3bf:;
E_1029d3bf:;
    t86 = l_4;
    l_c = t86;
    l_10 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1;
    t87 = ((XI_AT(-20) sqmdParseItemCount_in_file_sqmdModel_f((struct o_102790e0_0 *)arg1, (uint32_t)t86, eax, 0u, 0u, out_ecx, out_edx)), 0u);
    t88 = (*out_edx);
    *out_edx = t88;
    return (t87 & 0xffffff00u) | ((uint8_t)(t87 | 0xffu));
    return (uint32_t)eax;
}

#undef sq_debug_printf
#undef sqScript_TokenEquals
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseItemCount(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqmdParseItemCount(((a0) == 0x1029d154u ? 1u : (a0) == 0x1029d180u ? 2u : (a0) == 0x1029d191u ? 3u : (a0) == 0x1029d1bdu ? 4u : (a0) == 0x1029d1d7u ? 5u : (a0) == 0x1029d1f1u ? 6u : (a0) == 0x1029d20bu ? 7u : (a0) == 0x1029d225u ? 8u : (a0) == 0x1029d23fu ? 9u : (a0) == 0x1029d259u ? 10u : (a0) == 0x1029d273u ? 11u : (a0) == 0x1029d28du ? 12u : (a0) == 0x1029d2a7u ? 13u : (a0) == 0x1029d2c1u ? 14u : (a0) == 0x1029d2d7u ? 15u : (a0) == 0x1029d2edu ? 16u : (a0) == 0x1029d303u ? 17u : (a0) == 0x1029d31bu ? 18u : (a0) == 0x1029d347u ? 19u : (a0) == 0x1029d35fu ? 20u : (a0) == 0x1029d377u ? 21u : (a0) == 0x1029d38fu ? 22u : (a0) == 0x1029d3a7u ? 23u : (a0) == 0x1029d3bfu ? 24u : 0u), (void *)(uintptr_t)(a1), (struct o_1029d140_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
