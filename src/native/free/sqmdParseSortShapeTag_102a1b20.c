/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1b20 */
#define XI_TYPED
#include "sqmdParseSortShapeTag_102a1b20.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdSort_CreateForStrips_1029b3c0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdModelFindSnapByName_10279d90.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"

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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t sqmdParseSortShapeTag(uint32_t pnx_entry, void *self, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_102a1b20_6 *machine_esi, struct o_102a1b20_8 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_154 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uintptr_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(void **)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_1026ea20_2 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_154;
    struct o_10005a40_v6732 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_100013c0_t3 l_13c;
    struct o_10005a40_v6732 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100384b0_1 *l_110;
    uintptr_t l_10c;
    void *l_108;
    uintptr_t l_104;
    struct o_1026ea20_2 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_102a1b20_8 *t10;
    uintptr_t t11;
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
    uintptr_t t24;
    struct o_100384b0_1 *t25;
    uint32_t t26;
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
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    struct o_10002760_0 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    void *t67;
    uintptr_t t68;
    void *t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    void *t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t *t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_114.f_0;
            *out_esi = l_114.f_0;
            goto E_102a1b39;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_114.f_0;
            *out_esi = l_114.f_0;
            goto E_102a1b40;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1b54;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1b63;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_114.f_0;
            *out_esi = l_114.f_0;
            goto E_102a1b70;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1b84;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1b8b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1b9f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bae;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bbc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bc9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bd3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bda;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1be9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bf4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1bfe;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c05;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c0f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c16;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c20;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c27;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c33;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c47;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c51;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c5e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c72;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c81;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1c8e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1ca2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1cb1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1cbe;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1cce;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1cdb;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1cef;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1cf9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102a1d06;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1d1f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1d35;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1d46;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1d4d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1d54;
        default:
            break;
    }
    l_114.f_0 = in_esi;
    l_118.f_0 = (uintptr_t)(&l_10c);
    l_108 = (void *)(intptr_t)1u;
    *out_eax = (uintptr_t)(&l_10c);
    t1 = (XI_AT(-284) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_10c), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a1b39:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1b70;
    }
E_102a1b40:;
    l_118.f_0 = 0x51du;
    l_11c.f_0 = (uintptr_t)(&g_103bc974);
    l_120.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_11c.f_0 = (uintptr_t)(&g_103bc974);
        l_118.f_0 = 0x51du;
        t4 = sq_debug_printf(-292, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a1b54:;
    l_124.f_0 = (uintptr_t)(&g_103bd430);
    l_128.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_124.f_0 = (uintptr_t)(&g_103bd430);
        t7 = sq_debug_printf(-300, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102a1b63:;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1b70:;
E_102a1b70:;
    l_118.f_0 = 3u;
    t9 = l_10c;
    l_11c.f_0 = t9;
    t10 = arg_0x4;
    l_120.f_0 = (uintptr_t)t10;
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t11 = ((XI_AT(-292) sqmdModel_ptr_list_find((struct o_10279a80_0 *)t10, (struct o_100384b0_1 *)t9, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = (uintptr_t)t10;
E_102a1b84:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1bc9;
    }
E_102a1b8b:;
    l_118.f_0 = 0x51du;
    l_11c.f_0 = (uintptr_t)(&g_103bc974);
    l_120.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_11c.f_0 = (uintptr_t)(&g_103bc974);
        l_118.f_0 = 0x51du;
        t14 = sq_debug_printf(-292, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102a1b9f:;
    t16 = l_10c;
    l_118.f_0 = t16;
    l_11c.f_0 = 3u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (SqmdModel_ItemKindName(3u, &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102a1bae:;
    l_11c.f_0 = eax;
    l_120.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_11c.f_0 = eax;
        t20 = sq_debug_printf(-292, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_102a1bbc:;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1bc9:;
E_102a1bc9:;
    l_118.f_0 = (uintptr_t)(&l_110);
    *out_eax = (uintptr_t)(&l_110);
    t22 = (XI_AT(-284) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_110), (*out_eax), &pnx_callee_eax, out_ecx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a1bd3:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102a1c27;
    }
L_102a1bda:;
E_102a1bda:;
    l_118.f_0 = (uintptr_t)(&g_103bd428);
    t25 = l_110;
    l_11c.f_0 = (uintptr_t)t25;
    *out_eax = eax;
    t26 = (uint32_t)(XI_AT(-288) sqScript_TokenEquals((uintptr_t)t25, (struct o_10108b50_v680 *)(&g_103bd428), (*out_eax), reg_ebx, edx, (uintptr_t)t25, out_ecx, out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102a1be9:;
    if (eax != 0)
    {
        goto L_102a1c8e;
    }
E_102a1bf4:;
    l_118.f_0 = (uintptr_t)(&l_108);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_108);
    t29 = (XI_AT(-284) sqmdParseInt((uintptr_t)(&l_108), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_102a1bfe:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102a1c5e;
    }
L_102a1c05:;
E_102a1c05:;
    l_118.f_0 = (uintptr_t)(&l_110);
    *out_eax = (uintptr_t)(&l_110);
    t32 = (XI_AT(-284) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_110), (*out_eax), &pnx_callee_eax, out_ecx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_102a1c0f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1c05;
    }
E_102a1c16:;
    l_118.f_0 = (uintptr_t)(&l_110);
    *out_eax = eax;
    t35 = (XI_AT(-284) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_110), (*out_eax), &pnx_callee_eax, out_ecx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102a1c20:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1bda;
    }
L_102a1c27:;
E_102a1c27:;
    if (l_108 != 0)
    {
        goto L_102a1cbe;
    }
    eax = (uintptr_t)l_108;
E_102a1c33:;
    l_118.f_0 = 0x52bu;
    l_11c.f_0 = (uintptr_t)(&g_103bc974);
    l_120.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_11c.f_0 = (uintptr_t)(&g_103bc974);
        l_118.f_0 = 0x52bu;
        t48 = sq_debug_printf(-292, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_102a1c47:;
    l_124.f_0 = (uintptr_t)(&g_103bd3f4);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_120.f_0 = (uintptr_t)(&g_103b379c);
        t51 = sq_debug_printf(-296, (uintptr_t)(&g_103bd3f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd3f4));
    }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_102a1c51:;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1c5e:;
E_102a1c5e:;
    l_118.f_0 = 0x520u;
    l_11c.f_0 = (uintptr_t)(&g_103bc974);
    l_120.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_11c.f_0 = (uintptr_t)(&g_103bc974);
        l_118.f_0 = 0x520u;
        t38 = sq_debug_printf(-292, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_102a1c72:;
    l_124.f_0 = (uintptr_t)(&g_103bd3e8);
    l_128.f_0 = (uintptr_t)(&g_103bca3c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_124.f_0 = (uintptr_t)(&g_103bd3e8);
        t41 = sq_debug_printf(-300, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_102a1c81:;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1c8e:;
E_102a1c8e:;
    l_118.f_0 = 0x525u;
    l_11c.f_0 = (uintptr_t)(&g_103bc974);
    l_120.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_11c.f_0 = (uintptr_t)(&g_103bc974);
        l_118.f_0 = 0x525u;
        t43 = sq_debug_printf(-292, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t44 = (*out_ecx);
    eax = t43;
    ecx = t44;
E_102a1ca2:;
    t45 = (uintptr_t)l_110;
    l_124.f_0 = t45;
    l_128.f_0 = (uintptr_t)(&g_103bd3c8);
    *out_eax = eax;
    *out_edx = t45;
    {
        l_124.f_0 = t45;
        t46 = sq_debug_printf(-300, (uintptr_t)(&g_103bd3c8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd3c8));
    }
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_102a1cb1:;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1cbe:;
E_102a1cbe:;
    l_118.f_0 = (uintptr_t)(&l_104);
    t53 = l_10c;
    l_11c.f_0 = t53;
    l_120.f_0 = (uintptr_t)((struct o_10279d30_0 *)esi);
    *out_eax = (uintptr_t)(&l_104);
    *out_edx = edx;
    t54 = ((XI_AT(-292) sqmdModelFindSnapByName(((struct o_10279d30_0 *)esi), (struct o_100384b0_1 *)t53, (struct x_XiDateTime *)(&l_104), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10002760_0 *)pnx_callee_eax));
    t55 = (*out_edx);
    eax = (uintptr_t)t54;
    edx = t55;
E_102a1cce:;
    if (*((uintptr_t *)eax) == 0xa0009u)
    {
        goto L_102a1d06;
    }
    ecx = *((uintptr_t *)eax);
E_102a1cdb:;
    l_118.f_0 = 0x530u;
    l_11c.f_0 = (uintptr_t)(&g_103bc974);
    l_120.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_11c.f_0 = (uintptr_t)(&g_103bc974);
        l_118.f_0 = 0x530u;
        t56 = sq_debug_printf(-292, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_102a1cef:;
    l_124.f_0 = (uintptr_t)(&g_103bd39c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_120.f_0 = (uintptr_t)(&g_103b379c);
        t59 = sq_debug_printf(-296, (uintptr_t)(&g_103bd39c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd39c));
    }
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_102a1cf9:;
    *out_esi = l_114.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1d06:;
E_102a1d06:;
    l_118.f_0 = in_edi;
    l_11c.f_0 = 0u;
    t61 = (uintptr_t)((struct o_102a1b20_v444 *)esi)->f_50[(int32_t)((uint32_t)l_104)];
    l_120.f_0 = t61;
    t62 = l_108;
    l_124.f_0 = (uintptr_t)t62;
    l_128.f_0 = (uintptr_t)((struct o_10002760_0 *)eax);
    *out_eax = (uintptr_t)((struct o_10002760_0 *)eax);
    *out_ecx = (uintptr_t)t62;
    t63 = (XI_AT(-300) SqmdSort_CreateForStrips(((void *)(*out_ecx)), 0u, (uintptr_t *)((struct o_10002760_0 *)eax), (uintptr_t)t62, t61, (*out_eax), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t64 = (*out_ecx);
    eax = t63;
    ecx = t64;
E_102a1d1f:;
    t65 = l_10c;
    l_12c.f_0 = t65;
    l_130.f_0 = (uintptr_t)(&g_103b3b4c);
    l_134.f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    {
        l_12c.f_0 = t65;
        pnx_callee_eax = (*out_eax);
        t66 = ((uint32_t)fn_10312031(-312, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103b3b4c), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103b3b4c)));
    }
    edi = eax;
    eax = t66;
E_102a1d35:;
    t67 = ((struct o_102a1b20_v479 *)esi)->f_44;
    l_138.f_0 = (uintptr_t)t67;
    l_13c.f_0 = 2u;
    l_140.f_0 = (uintptr_t)(&l_100);
    l_144.f_0 = (uintptr_t)((struct o_102a1b20_v479 *)esi);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_100);
    t68 = ((XI_AT(-328) sqmdModel_ptr_list_append(t67, (uintptr_t)t67, (struct o_102799e0_2 *)((struct o_102a1b20_v479 *)esi), (uintptr_t)(&l_100), 2u, (*out_eax), reg_ebp, reg_ebx, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t69 = ((void *)(*out_ecx));
    t70 = (uint32_t)(*out_edx);
    eax = t68;
    ecx = (uintptr_t)t69;
    edx = t70;
E_102a1d46:;
    l_148.f_0 = edi;
    l_14c.f_0 = (uintptr_t)((struct o_102a0fb0_v783 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t71 = (uint32_t)(XI_AT(-336) SqmdModel_AppendPair44(((void *)ecx), (struct o_10279550_1 *)((struct o_102a0fb0_v783 *)esi), edi, (*out_eax), reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_edx));
    t72 = ((void *)(*out_ecx));
    t73 = (*out_edx);
    eax = t71;
    ecx = (uintptr_t)t72;
    edx = t73;
E_102a1d4d:;
    l_150.f_0 = edi;
    l_154.f_0 = (uintptr_t)((struct o_1029d730_v5524 *)esi);
    *out_edx = edx;
    (XI_AT(-344) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)((struct o_1029d730_v5524 *)esi), edi));
    t74 = (*out_edx);
    edx = t74;
E_102a1d54:;
    t75 = (((struct o_102a1b20_v526 *)esi)->f_54[(int32_t)((uint32_t)l_104)] & 0xffff00ffu) | (((uint32_t)((uint8_t)((((struct o_102a1b20_v526 *)esi)->f_54[(int32_t)((uint32_t)l_104)] >> 8u) | 0x40u))) << 8u);
    t76 = ((struct o_102a1b20_v526 *)esi)->f_54;
    t77 = l_104;
    t78 = l_114.f_0;
    t79 = l_118.f_0;
    t76[(int32_t)((uint32_t)t77)] = t75;
    *out_esi = t78;
    *out_edi = t79;
    *out_edx = edx;
    return ((uint32_t)((uintptr_t)(&t76[(int32_t)((uint32_t)t77)]) & 0xffffff00u)) | ((uint8_t)((uint32_t)(((uintptr_t)(&t76[(int32_t)((uint32_t)t77)])) | 0xffu)));
}

#undef sq_debug_printf
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseSortShapeTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) sqmdParseSortShapeTag(((a0) == 0x102a1b39u ? 1u : (a0) == 0x102a1b40u ? 2u : (a0) == 0x102a1b54u ? 3u : (a0) == 0x102a1b63u ? 4u : (a0) == 0x102a1b70u ? 5u : (a0) == 0x102a1b84u ? 6u : (a0) == 0x102a1b8bu ? 7u : (a0) == 0x102a1b9fu ? 8u : (a0) == 0x102a1baeu ? 9u : (a0) == 0x102a1bbcu ? 10u : (a0) == 0x102a1bc9u ? 11u : (a0) == 0x102a1bd3u ? 12u : (a0) == 0x102a1bdau ? 13u : (a0) == 0x102a1be9u ? 14u : (a0) == 0x102a1bf4u ? 15u : (a0) == 0x102a1bfeu ? 16u : (a0) == 0x102a1c05u ? 17u : (a0) == 0x102a1c0fu ? 18u : (a0) == 0x102a1c16u ? 19u : (a0) == 0x102a1c20u ? 20u : (a0) == 0x102a1c27u ? 21u : (a0) == 0x102a1c33u ? 22u : (a0) == 0x102a1c47u ? 23u : (a0) == 0x102a1c51u ? 24u : (a0) == 0x102a1c5eu ? 25u : (a0) == 0x102a1c72u ? 26u : (a0) == 0x102a1c81u ? 27u : (a0) == 0x102a1c8eu ? 28u : (a0) == 0x102a1ca2u ? 29u : (a0) == 0x102a1cb1u ? 30u : (a0) == 0x102a1cbeu ? 31u : (a0) == 0x102a1cceu ? 32u : (a0) == 0x102a1cdbu ? 33u : (a0) == 0x102a1cefu ? 34u : (a0) == 0x102a1cf9u ? 35u : (a0) == 0x102a1d06u ? 36u : (a0) == 0x102a1d1fu ? 37u : (a0) == 0x102a1d35u ? 38u : (a0) == 0x102a1d46u ? 39u : (a0) == 0x102a1d4du ? 40u : (a0) == 0x102a1d54u ? 41u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_102a1b20_6 *)(uintptr_t)(a6), (struct o_102a1b20_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
