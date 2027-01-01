/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a17d0 */
#define XI_TYPED
#include "sqmdParseJointSnapTag_102a17d0.h"
#include "SqSnapRef_CreateRef_1028de30.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"

/* not converted yet: SqmdModel_AppendPair44 */
#ifdef XI_JUDGE32
#include "SqmdModel_AppendPair44_10279550.h"
#ifdef XI_STACK
#define SqmdModel_AppendPair44(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqmdModel_AppendPair44)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqmdModel_AppendPair44(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqmdModel_AppendPair44)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqmdModel_AppendPair44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqmdModel_AppendPair44(sp, ...) (SqmdModel_AppendPair44)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModel_ptr_list_append */
#ifdef XI_JUDGE32
#include "sqmdModel_ptr_list_append_102799e0.h"
#ifdef XI_STACK
#define sqmdModel_ptr_list_append(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (sqmdModel_ptr_list_append)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define sqmdModel_ptr_list_append(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (sqmdModel_ptr_list_append)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void sqmdModel_ptr_list_append(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModel_ptr_list_append(sp, ...) (sqmdModel_ptr_list_append)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_AppendPairFlagged */
#ifdef XI_JUDGE32
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#ifdef XI_STACK
#define SqmdModel_AppendPairFlagged(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_AppendPairFlagged)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqmdModel_AppendPairFlagged(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_AppendPairFlagged)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqmdModel_AppendPairFlagged(uintptr_t, uintptr_t, uintptr_t);
#define SqmdModel_AppendPairFlagged(sp, ...) (SqmdModel_AppendPairFlagged)(__VA_ARGS__)
#endif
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
uint32_t sqmdParseJointSnapTag(uint32_t pnx_entry, void *self, struct o_102a17d0_2 *arg1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10289500_1 *machine_ebx, struct o_102700e0_v177 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_100da750_v752 *l_18;
    uintptr_t l_14;
    struct o_100da750_v752 *l_10;
    struct o_10004eb0_0 l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t11;
    uint32_t t12;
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
    struct o_100da750_v752 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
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
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100da750_v752 *t67;
    struct o_102700e0_v177 *t68;
    uintptr_t t69;
    uintptr_t t7;
    struct o_10289500_1 *t70;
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
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    void *t84;
    uintptr_t t85;
    struct o_100da750_v752 *t86;
    uintptr_t t87;
    void *t88;
    uint32_t t89;
    struct o_100da750_v752 *t9;
    uint32_t t90;
    void *t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a17e7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102a1816;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a182e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1862;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1873;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a18a2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a18b6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a18d0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a18e1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1910;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1924;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a193c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1961;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1972;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a19a1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a19b2;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a19e1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a0c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a3b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a3f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a6e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a76;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a7b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a83;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1a88;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1abe;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102a1aec;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t1 = (XI_AT(-44) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_10), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a1816;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a17e7:;
    l_28.f_0 = 0x4eau;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&g_103bd38c);
    l_38.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t6;
    {
        l_34.f_0 = (uintptr_t)(&g_103bd38c);
        t7 = sq_debug_printf(-60, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_102a1816:;
E_102a1816:;
    l_28.f_0 = 2u;
    t9 = l_10;
    l_2c.f_0 = (uintptr_t)t9;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t9;
    *out_edx = (uint32_t)edx;
    {
        l_24.f_0 = in_edi;
        l_20.f_0 = in_esi;
        l_1c.f_0 = in_ebx;
        l_18 = l_18;
        l_14 = l_14;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t10 = ((XI_AT(-52) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t9, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102a1862;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a182e:;
    l_28.f_0 = 0x4eau;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t13 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (uintptr_t)l_10;
    l_34.f_0 = t15;
    l_38.f_0 = (uintptr_t)(&g_103bd38c);
    l_3c.f_0 = (uintptr_t)(&g_103bcb24);
    *out_edx = t15;
    {
        l_38.f_0 = (uintptr_t)(&g_103bd38c);
        t16 = sq_debug_printf(-64, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t17 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t17;
    return (uint32_t)t16 & 0xffffff00u;
L_102a1862:;
E_102a1862:;
    l_28.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t18 = (XI_AT(-44) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_102a18a2;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a1873:;
    l_28.f_0 = 0x4ebu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t21 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&g_103bd370);
    l_38.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t23;
    {
        l_34.f_0 = (uintptr_t)(&g_103bd370);
        t24 = sq_debug_printf(-60, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t25 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t25;
    return (uint32_t)t24 & 0xffffff00u;
L_102a18a2:;
E_102a18a2:;
    l_28.f_0 = 2u;
    t26 = l_18;
    l_2c.f_0 = (uintptr_t)t26;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t26;
    *out_edx = (uint32_t)edx;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14 = l_14;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t27 = ((XI_AT(-52) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t26, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102a18d0;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_102a18b6:;
    l_28.f_0 = 0x4ebu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t30 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t31 = (*out_ecx);
    eax = t30;
    ecx = t31;
    edx = (uintptr_t)l_18;
L_102a193c:;
E_102a193c:;
    l_28.f_0 = edx;
    l_2c.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (SqmdModel_ItemKindName(2u, &pnx_callee_eax), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_2c.f_0 = t46;
    l_30.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_edx = t48;
    {
        l_2c.f_0 = t46;
        t49 = sq_debug_printf(-52, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t50 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t50;
    return (uint32_t)t49 & 0xffffff00u;
L_102a18d0:;
E_102a18d0:;
    l_28.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)(&l_14);
    t32 = (XI_AT(-44) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_14), (*out_eax), &pnx_callee_eax, out_ecx));
    t33 = (*out_ecx);
    t34 = (uint32_t)(*out_edx);
    if (((uint8_t)t32) != 0u)
    {
        eax = t32;
        edx = t34;
        goto L_102a1910;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_102a18e1:;
    l_28.f_0 = 0x4ecu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t35 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&g_103bd35c);
    l_38.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t37;
    {
        l_34.f_0 = (uintptr_t)(&g_103bd35c);
        t38 = sq_debug_printf(-60, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t39 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t39;
    return (uint32_t)t38 & 0xffffff00u;
L_102a1910:;
E_102a1910:;
    l_28.f_0 = 2u;
    t40 = l_14;
    l_2c.f_0 = t40;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = t40;
    *out_edx = (uint32_t)edx;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18 = l_18;
        l_14 = l_14;
        l_10 = l_10;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t41 = ((XI_AT(-52) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100da750_v752 *)t40, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t42 = (*out_ecx);
    t43 = (uint32_t)(*out_edx);
    if (((uint8_t)t41) != 0u)
    {
        ecx = t42;
        edx = t43;
        goto L_102a1961;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
E_102a1924:;
    l_28.f_0 = 0x4ecu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t44 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t45 = (*out_ecx);
    eax = t44;
    ecx = t45;
    edx = l_14;
    goto L_102a193c;
L_102a1961:;
E_102a1961:;
    l_28.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = (uint32_t)edx;
    t51 = (uint32_t)(XI_AT(-44) sqmdParseInt((uintptr_t)(&l_8), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t52 = (*out_ecx);
    t53 = (uint32_t)(*out_edx);
    if (((uint8_t)t51) != 0u)
    {
        eax = t51;
        edx = t53;
        goto L_102a19a1;
    }
    eax = t51;
    ecx = t52;
    edx = t53;
E_102a1972:;
    l_28.f_0 = 0x4edu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t54 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&g_103bd344);
    l_38.f_0 = (uintptr_t)(&g_103bca3c);
    *out_edx = t56;
    {
        l_34.f_0 = (uintptr_t)(&g_103bd344);
        t57 = sq_debug_printf(-60, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t58 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t58;
    return (uint32_t)t57 & 0xffffff00u;
L_102a19a1:;
E_102a19a1:;
    l_28.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t59 = (uint32_t)(XI_AT(-44) sqmdParseInt((uintptr_t)(&l_4), (*out_eax), (uintptr_t)(&l_4), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t60 = (*out_ecx);
    t61 = (uint32_t)(*out_edx);
    if (((uint8_t)t59) != 0u)
    {
        ecx = t60;
        goto L_102a19e1;
    }
    eax = t59;
    ecx = t60;
    edx = t61;
E_102a19b2:;
    l_28.f_0 = 0x4eeu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t62 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&g_103bd330);
    l_38.f_0 = (uintptr_t)(&g_103bca3c);
    *out_edx = t64;
    {
        l_34.f_0 = (uintptr_t)(&g_103bd330);
        t65 = sq_debug_printf(-60, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t66 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t66;
    return (uint32_t)t65 & 0xffffff00u;
L_102a19e1:;
E_102a19e1:;
    l_28.f_0 = (uintptr_t)(&l_c);
    t67 = l_18;
    l_2c.f_0 = (uintptr_t)t67;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)t67;
    t68 = ((XI_AT(-52) SqmdModel_LookupKind2((struct o_10279d30_0 *)arg1, t67, &l_c, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_102700e0_v177 *)pnx_callee_eax));
    l_34.f_0 = (uintptr_t)(&l_c);
    t69 = l_14;
    l_38.f_0 = t69;
    l_3c.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_c);
    *out_edx = t69;
    t70 = ((XI_AT(-64) SqmdModel_LookupKind2((struct o_10279d30_0 *)arg1, (struct o_100da750_v752 *)t69, &l_c, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10289500_1 *)pnx_callee_eax));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    if (t68 != 0)
    {
        eax = (uintptr_t)t70;
        ecx = t71;
        edx = t72;
        ebx = (uintptr_t)t70;
        edi = (uintptr_t)t68;
        goto L_102a1a3b;
    }
    eax = (uintptr_t)t70;
    ecx = t71;
    edx = t72;
    ebx = (uintptr_t)t70;
E_102a1a0c:;
    l_28.f_0 = 0x4f4u;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = (uintptr_t)l_18;
    l_34.f_0 = t75;
    l_38.f_0 = (uintptr_t)(&g_103bd308);
    *out_ebx = ebx;
    *out_eax = t75;
    *out_edx = t74;
    {
        l_34.f_0 = t75;
        t76 = sq_debug_printf(-60, (uintptr_t)(&g_103bd308), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd308));
    }
    t77 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t77;
    return (uint32_t)t76 & 0xffffff00u;
L_102a1a3b:;
E_102a1a3b:;
    if (ebx != 0)
    {
        goto L_102a1a6e;
    }
E_102a1a3f:;
    l_28.f_0 = 0x4f8u;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t78 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t79 = (*out_edx);
    t80 = l_14;
    l_34.f_0 = t80;
    l_38.f_0 = (uintptr_t)(&g_103bd2e4);
    *out_ebx = ebx;
    *out_edx = t79;
    {
        l_34.f_0 = t80;
        t81 = sq_debug_printf(-60, (uintptr_t)(&g_103bd2e4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd2e4));
    }
    t82 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t82;
    return (uint32_t)t81 & 0xffffff00u;
L_102a1a6e:;
E_102a1a6e:;
    if (((int32_t)l_8) < 0)
    {
        ecx = l_8;
        goto L_102a1aec;
    }
    ecx = l_8;
E_102a1a76:;
    if (((int32_t)ecx) >= ((int32_t)((struct o_102a17d0_v450 *)edi)->f_28))
    {
        goto L_102a1aec;
    }
E_102a1a7b:;
    if (((int32_t)l_4) < 0)
    {
        eax = l_4;
        goto L_102a1abe;
    }
    eax = l_4;
E_102a1a83:;
    if (((int32_t)eax) >= ((int32_t)((struct o_102a17d0_v450 *)ebx)->f_28))
    {
        goto L_102a1abe;
    }
E_102a1a88:;
    l_28.f_0 = eax;
    l_2c.f_0 = (uintptr_t)((void *)ecx);
    l_30.f_0 = ebx;
    l_34.f_0 = (uintptr_t)((struct o_102700e0_v177 *)edi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t83 = (XI_AT(-56) SqSnapRef_CreateRef((uint32_t)eax, (struct o_10278810_v262 *)((struct o_102700e0_v177 *)edi), ebx, (uintptr_t)((void *)ecx)));
    t84 = ((void *)(*out_ecx));
    t85 = arg1->f_44;
    l_38.f_0 = t85;
    l_3c.f_0 = 2u;
    t86 = l_10;
    l_40.f_0 = (uintptr_t)t86;
    l_44.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)t86;
    *out_edx = t85;
    t87 = (sqmdModel_ptr_list_append(-72, (uintptr_t)t84, t85, (uintptr_t)arg1, (uintptr_t)t86, 2u, (*out_eax), reg_ebp, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t88 = ((void *)(*out_ecx));
    t89 = (uint32_t)(*out_edx);
    l_48.f_0 = t83;
    l_4c.f_0 = (uintptr_t)arg1;
    *out_edx = t89;
    {
        l_44.f_0 = (uintptr_t)arg1;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = 2u;
        t90 = ((uint32_t)SqmdModel_AppendPair44(-80, (uintptr_t)t88, (uintptr_t)arg1, t83, (*out_eax), reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_edx));
    }
    t91 = ((void *)(*out_ecx));
    t92 = (*out_edx);
    l_50.f_0 = t83;
    l_54.f_0 = (uintptr_t)arg1;
    *out_edx = t92;
    {
        l_4c.f_0 = (uintptr_t)arg1;
        t93 = SqmdModel_AppendPairFlagged(-88, (uintptr_t)t91, (uintptr_t)arg1, t83);
    }
    t94 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t94;
    return ((uint32_t)t93 & 0xffffff00u) | ((uint8_t)((uint32_t)t93 | 0xffu));
L_102a1abe:;
E_102a1abe:;
    l_28.f_0 = 0x501u;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = (uintptr_t)((struct o_102a17d0_v511 *)ebx);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t95 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t96 = (*out_edx);
    t97 = ((struct o_102a17d0_v511 *)ebx)->f_28;
    l_34.f_0 = t97;
    l_38.f_0 = (uintptr_t)(&g_103bd2b4);
    *out_ebx = (uintptr_t)((struct o_102a17d0_v511 *)ebx);
    *out_edx = t96;
    {
        l_34.f_0 = t97;
        t98 = sq_debug_printf(-60, (uintptr_t)(&g_103bd2b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd2b4));
    }
    t99 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t99;
    return (uint32_t)t98 & 0xffffff00u;
L_102a1aec:;
E_102a1aec:;
    l_28.f_0 = 0x4fcu;
    l_2c.f_0 = (uintptr_t)(&g_103bc974);
    l_30.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103bc974);
        t100 = sq_debug_printf(-52, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t101 = (*out_ecx);
    t102 = ((struct o_102a17d0_v511 *)edi)->f_28;
    l_34.f_0 = t102;
    l_38.f_0 = (uintptr_t)(&g_103bd280);
    *out_ebx = ebx;
    *out_edx = t102;
    {
        l_34.f_0 = t102;
        t103 = sq_debug_printf(-60, (uintptr_t)(&g_103bd280), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd280));
    }
    t104 = (*out_edx);
    *out_ebx = l_1c.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_edx = t104;
    return (uint32_t)t103 & 0xffffff00u;
}

#undef SqmdModel_AppendPair44
#undef sqmdModel_ptr_list_append
#undef SqmdModel_AppendPairFlagged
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseJointSnapTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) sqmdParseJointSnapTag(((a0) == 0x102a17e7u ? 1u : (a0) == 0x102a1816u ? 2u : (a0) == 0x102a182eu ? 3u : (a0) == 0x102a1862u ? 4u : (a0) == 0x102a1873u ? 5u : (a0) == 0x102a18a2u ? 6u : (a0) == 0x102a18b6u ? 7u : (a0) == 0x102a18d0u ? 8u : (a0) == 0x102a18e1u ? 9u : (a0) == 0x102a1910u ? 10u : (a0) == 0x102a1924u ? 11u : (a0) == 0x102a193cu ? 12u : (a0) == 0x102a1961u ? 13u : (a0) == 0x102a1972u ? 14u : (a0) == 0x102a19a1u ? 15u : (a0) == 0x102a19b2u ? 16u : (a0) == 0x102a19e1u ? 17u : (a0) == 0x102a1a0cu ? 18u : (a0) == 0x102a1a3bu ? 19u : (a0) == 0x102a1a3fu ? 20u : (a0) == 0x102a1a6eu ? 21u : (a0) == 0x102a1a76u ? 22u : (a0) == 0x102a1a7bu ? 23u : (a0) == 0x102a1a83u ? 24u : (a0) == 0x102a1a88u ? 25u : (a0) == 0x102a1abeu ? 26u : (a0) == 0x102a1aecu ? 27u : 0u), (void *)(uintptr_t)(a1), (struct o_102a17d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10289500_1 *)(uintptr_t)(a7), (struct o_102700e0_v177 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
