/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a0fb0 */
#define XI_TYPED
#include "sqmdParseSnapTag_102a0fb0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqmdModelFindSnapByName_10279d90.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdSnapNew_wrapper_1028dde0.h"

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
uint32_t sqmdParseSnapTag(uint32_t pnx_entry, void *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102a0fb0_8 *machine_esi, struct o_102a0fb0_8 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_10010020_4 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10004ed0_0 l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_100da750_v752 *l_8;
    struct o_100da750_v752 *l_4;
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
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t t1;
    struct o_102a0fb0_8 *t10;
    uint32_t t100;
    uintptr_t t101;
    struct o_100da750_v752 *t102;
    uintptr_t t103;
    void *t104;
    uint32_t t105;
    uint32_t t106;
    void *t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100da750_v752 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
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
    uint32_t t54;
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
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uint32_t t69;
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
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_100da750_v752 *t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_100da750_v752 *t95;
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
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a0fc0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a0fc7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a0fdb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a0fea;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102a0ff6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1007;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a100e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1022;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1036;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1042;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a104c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1053;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1067;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1076;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1082;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a108f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1096;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10aa;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10b0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10ba;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10c1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10d5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10e4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10f0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a10fd;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1104;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1118;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a111c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1127;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1135;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1141;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a114b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1152;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1166;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1175;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1181;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a118a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a119e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a11a8;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a11b4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a11c6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a11de;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102a11f1;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a11fa;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1201;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102a1212;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102a1220;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1229;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1230;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102a1241;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1243;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1257;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1266;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1272;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1286;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a1295;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102a12a1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a12b9;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a12cd;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a12dd;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a12f0;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a12f7;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102a12fe;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t1 = (XI_AT(-40) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_4), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a0fc0:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a0ff6;
    }
E_102a0fc7:;
    l_24.f_0 = 0x479u;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x479u;
        t4 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a0fdb:;
    l_30.f_0 = (uintptr_t)(&g_103bd20c);
    l_34.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bd20c);
        t7 = sq_debug_printf(-56, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102a0fea:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a0ff6:;
E_102a0ff6:;
    l_24.f_0 = 2u;
    t9 = l_4;
    l_28.f_0 = (uintptr_t)t9;
    t10 = arg_0x4;
    l_2c.f_0 = (uintptr_t)t10;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t9;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t11 = ((XI_AT(-48) sqmdModel_ptr_list_find((struct o_10279a80_0 *)t10, t9, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = (uintptr_t)t10;
E_102a1007:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102a1042;
    }
E_102a100e:;
    l_24.f_0 = 0x479u;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x479u;
        t14 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102a1022:;
    t16 = (uintptr_t)l_4;
    l_30.f_0 = t16;
    l_34.f_0 = (uintptr_t)(&g_103bd20c);
    l_38.f_0 = (uintptr_t)(&g_103bcb24);
    *out_eax = eax;
    *out_edx = t16;
    {
        l_34.f_0 = (uintptr_t)(&g_103bd20c);
        l_30.f_0 = t16;
        t17 = sq_debug_printf(-60, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102a1036:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1042:;
E_102a1042:;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    t19 = (XI_AT(-40) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_8), (*out_eax), &pnx_callee_eax, out_ecx));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102a104c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1082;
    }
E_102a1053:;
    l_24.f_0 = 0x47au;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x47au;
        t22 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a1067:;
    l_30.f_0 = (uintptr_t)(&g_103bd1f4);
    l_34.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bd1f4);
        t25 = sq_debug_printf(-56, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_102a1076:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1082:;
E_102a1082:;
    l_24.f_0 = 3u;
    t27 = l_8;
    l_28.f_0 = (uintptr_t)t27;
    l_2c.f_0 = (uintptr_t)((struct o_102a0fb0_v483 *)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)t27;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t28 = ((XI_AT(-48) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_102a0fb0_v483 *)esi), t27, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_102a108f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a10b0;
    }
E_102a1096:;
    l_24.f_0 = 0x47au;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x47au;
        t31 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t32 = (*out_ecx);
    eax = t31;
    ecx = t32;
E_102a10aa:;
    edx = (uintptr_t)l_8;
L_102a111c:;
E_102a111c:;
    l_24.f_0 = edx;
    l_28.f_0 = 3u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (SqmdModel_ItemKindName(3u, &pnx_callee_eax), pnx_callee_eax);
    }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_102a1127:;
    l_28.f_0 = eax;
    l_2c.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28.f_0 = eax;
        t50 = sq_debug_printf(-48, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_102a1135:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a10b0:;
E_102a10b0:;
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t33 = (XI_AT(-40) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_c), (*out_eax), &pnx_callee_eax, out_ecx));
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_102a10ba:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a10f0;
    }
E_102a10c1:;
    l_24.f_0 = 0x47bu;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x47bu;
        t36 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102a10d5:;
    l_30.f_0 = (uintptr_t)(&g_103bd1e0);
    l_34.f_0 = (uintptr_t)(&g_103bcb40);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bd1e0);
        t39 = sq_debug_printf(-56, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_102a10e4:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a10f0:;
E_102a10f0:;
    l_24.f_0 = 3u;
    t41 = l_c;
    l_28.f_0 = t41;
    l_2c.f_0 = (uintptr_t)((struct o_102a0fb0_v483 *)esi);
    *out_eax = eax;
    *out_ecx = t41;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t42 = ((XI_AT(-48) sqmdModel_ptr_list_find((struct o_10279a80_0 *)((struct o_102a0fb0_v483 *)esi), (struct o_100da750_v752 *)t41, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a10fd:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1141;
    }
E_102a1104:;
    l_24.f_0 = 0x47bu;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x47bu;
        t45 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t46 = (*out_ecx);
    eax = t45;
    ecx = t46;
E_102a1118:;
    edx = l_c;
    goto L_102a111c;
L_102a1141:;
E_102a1141:;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = (uint32_t)edx;
    t52 = (XI_AT(-40) sqmdParseInt((uintptr_t)(&l_10), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t53 = (*out_ecx);
    t54 = (uint32_t)(*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102a114b:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_102a1181;
    }
E_102a1152:;
    l_24.f_0 = 0x47cu;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x47cu;
        t55 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a1166:;
    l_30.f_0 = (uintptr_t)(&g_103bd1cc);
    l_34.f_0 = (uintptr_t)(&g_103bca3c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bd1cc);
        t58 = sq_debug_printf(-56, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_102a1175:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1181:;
E_102a1181:;
    if (((int32_t)l_10) >= 1)
    {
        eax = l_10;
        goto L_102a11b4;
    }
    eax = l_10;
E_102a118a:;
    l_24.f_0 = 0x47eu;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x47eu;
        t60 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102a119e:;
    l_30.f_0 = (uintptr_t)(&g_103bd1a4);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103b379c);
        t63 = sq_debug_printf(-52, (uintptr_t)(&g_103bd1a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd1a4));
    }
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_102a11a8:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a11b4:;
E_102a11b4:;
    l_24.f_0 = 0x482u;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = 4u;
    l_30.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t65 = ((XI_AT(-52) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103bc974), 0x482u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t66 = (uint32_t)(*out_edx);
    eax = t65;
    edx = t66;
E_102a11c6:;
    l_34.f_0 = 0x483u;
    l_38.f_0 = (uintptr_t)(&g_103bc974);
    l_3c.f_0 = 4u;
    t67 = l_10;
    l_40.f_0 = t67;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t68 = ((XI_AT(-68) SqMem_AllocZeroed(t67, 4u, (uintptr_t)(&g_103bc974), 0x483u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t69 = (uint32_t)(*out_edx);
    edx = t69;
    edi = eax;
    eax = t68;
E_102a11de:;
    l_14.f_0 = 0u;
    if (((int32_t)l_10) <= 0)
    {
        ecx = l_10;
        ebx = eax;
        goto L_102a1212;
    }
    ecx = l_10;
    ebx = eax;
    eax = 0u;
    loc_14 = 0u;
L_102a11f1:;
E_102a11f1:;
    t70 = ((uint32_t)eax * 4u) + (uint32_t)edi;
    l_24.f_0 = t70;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t70;
    t71 = (XI_AT(-40) sqmdParseInt(t70, (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_102a11fa:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102a1243;
    }
E_102a1201:;
    t74 = (uint32_t)l_14.f_0 + 1u;
    t75 = l_14.f_0;
    l_14.f_0 = t74;
    if (((int32_t)((uint32_t)t75 + 1u)) < ((int32_t)l_10))
    {
        eax = t74;
        ecx = l_10;
        loc_14 = t74;
        goto L_102a11f1;
    }
    ecx = l_10;
L_102a1212:;
E_102a1212:;
    l_14.f_0 = 0u;
    if (((int32_t)ecx) <= 0)
    {
        eax = 0u;
        goto L_102a12a1;
    }
    eax = 0u;
    loc_14 = 0u;
L_102a1220:;
E_102a1220:;
    t81 = ((uint32_t)eax * 4u) + (uint32_t)ebx;
    l_24.f_0 = t81;
    *out_ebx = ebx;
    *out_eax = t81;
    *out_edx = edx;
    t82 = (XI_AT(-40) sqmdParseInt(t81, (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_102a1229:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_102a1272;
    }
E_102a1230:;
    t85 = (uint32_t)l_14.f_0 + 1u;
    t86 = l_14.f_0;
    l_14.f_0 = t85;
    if (((int32_t)((uint32_t)t86 + 1u)) < ((int32_t)l_10))
    {
        eax = t85;
        ecx = l_10;
        loc_14 = t85;
        goto L_102a1220;
    }
    eax = t85;
E_102a1241:;
L_102a12a1:;
E_102a12a1:;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = ebx;
    l_34.f_0 = edi;
    l_38.f_0 = (uintptr_t)(&l_14);
    t92 = l_c;
    l_3c.f_0 = t92;
    l_40.f_0 = (uintptr_t)((struct o_10279d30_0 *)esi);
    *out_eax = eax;
    *out_edx = t92;
    t93 = ((XI_AT(-68) sqmdModelFindSnapByName(((struct o_10279d30_0 *)esi), (struct o_100da750_v752 *)t92, (struct o_10004eb0_0 *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_102a12b9:;
    l_38.f_0 = eax;
    l_3c.f_0 = (uintptr_t)(&l_14);
    t95 = l_8;
    l_40.f_0 = (uintptr_t)t95;
    l_44.f_0 = (uintptr_t)((struct o_10279d30_0 *)esi);
    *out_eax = (uintptr_t)(&l_14);
    *out_ecx = (uintptr_t)t95;
    t96 = ((XI_AT(-72) sqmdModelFindSnapByName(((struct o_10279d30_0 *)esi), t95, (struct o_10004eb0_0 *)(&l_14), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t97 = (*out_ecx);
    eax = t96;
    ecx = t97;
E_102a12cd:;
    l_3c.f_0 = eax;
    t98 = l_10;
    l_40.f_0 = t98;
    l_44.f_0 = 0u;
    *out_eax = eax;
    *out_edx = t98;
    t99 = (XI_AT(-72) sqmdSnapNew_wrapper(0u, t98, eax, l_38.f_0, l_34.f_0, l_30.f_0, l_2c.f_0, l_28.f_0, l_24.f_0, (*out_eax), out_ecx, out_edx));
    t100 = (uint32_t)(*out_edx);
    eax = t99;
    edx = t100;
E_102a12dd:;
    t101 = ((struct o_102a0fb0_v757 *)esi)->f_44;
    l_48.f_0 = t101;
    l_4c.f_0 = 2u;
    t102 = l_4;
    l_50.f_0 = (uintptr_t)t102;
    l_54.f_0 = (uintptr_t)((struct o_102a0fb0_v757 *)esi);
    *out_eax = t101;
    *out_edx = (uint32_t)edx;
    t103 = (sqmdModel_ptr_list_append(-88, (uintptr_t)t102, t101, (uintptr_t)((struct o_102a0fb0_v757 *)esi), (uintptr_t)t102, 2u, (*out_eax), reg_ebp, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t104 = ((void *)(*out_ecx));
    t105 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)t104;
    edx = t105;
    edi = eax;
    eax = t103;
E_102a12f0:;
    l_58.f_0 = edi;
    l_5c.f_0 = (uintptr_t)((struct o_102a0fb0_v783 *)esi);
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t106 = ((uint32_t)SqmdModel_AppendPair44(-96, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_102a0fb0_v783 *)esi), edi, (*out_eax), reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_edx));
    t107 = ((void *)(*out_ecx));
    t108 = (*out_edx);
    eax = t106;
    ecx = (uintptr_t)t107;
    edx = t108;
E_102a12f7:;
    l_60.f_0 = edi;
    l_64.f_0 = (uintptr_t)((struct o_102a0fb0_v801 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t109 = SqmdModel_AppendPairFlagged(-104, (uintptr_t)((void *)ecx), (uintptr_t)((struct o_102a0fb0_v801 *)esi), edi);
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
E_102a12fe:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102a1243:;
E_102a1243:;
    l_24.f_0 = 0x485u;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x485u;
        t76 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_102a1257:;
    l_30.f_0 = (uintptr_t)(&g_103bd190);
    l_34.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bd190);
        t79 = sq_debug_printf(-56, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_102a1266:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_102a1272:;
E_102a1272:;
    l_24.f_0 = 0x487u;
    l_28.f_0 = (uintptr_t)(&g_103bc974);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103bc974);
        l_24.f_0 = 0x487u;
        t87 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_102a1286:;
    l_30.f_0 = (uintptr_t)(&g_103bd180);
    l_34.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = (uintptr_t)(&g_103bd180);
        t90 = sq_debug_printf(-56, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_102a1295:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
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
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseSnapTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) sqmdParseSnapTag(((a0) == 0x102a0fc0u ? 1u : (a0) == 0x102a0fc7u ? 2u : (a0) == 0x102a0fdbu ? 3u : (a0) == 0x102a0feau ? 4u : (a0) == 0x102a0ff6u ? 5u : (a0) == 0x102a1007u ? 6u : (a0) == 0x102a100eu ? 7u : (a0) == 0x102a1022u ? 8u : (a0) == 0x102a1036u ? 9u : (a0) == 0x102a1042u ? 10u : (a0) == 0x102a104cu ? 11u : (a0) == 0x102a1053u ? 12u : (a0) == 0x102a1067u ? 13u : (a0) == 0x102a1076u ? 14u : (a0) == 0x102a1082u ? 15u : (a0) == 0x102a108fu ? 16u : (a0) == 0x102a1096u ? 17u : (a0) == 0x102a10aau ? 18u : (a0) == 0x102a10b0u ? 19u : (a0) == 0x102a10bau ? 20u : (a0) == 0x102a10c1u ? 21u : (a0) == 0x102a10d5u ? 22u : (a0) == 0x102a10e4u ? 23u : (a0) == 0x102a10f0u ? 24u : (a0) == 0x102a10fdu ? 25u : (a0) == 0x102a1104u ? 26u : (a0) == 0x102a1118u ? 27u : (a0) == 0x102a111cu ? 28u : (a0) == 0x102a1127u ? 29u : (a0) == 0x102a1135u ? 30u : (a0) == 0x102a1141u ? 31u : (a0) == 0x102a114bu ? 32u : (a0) == 0x102a1152u ? 33u : (a0) == 0x102a1166u ? 34u : (a0) == 0x102a1175u ? 35u : (a0) == 0x102a1181u ? 36u : (a0) == 0x102a118au ? 37u : (a0) == 0x102a119eu ? 38u : (a0) == 0x102a11a8u ? 39u : (a0) == 0x102a11b4u ? 40u : (a0) == 0x102a11c6u ? 41u : (a0) == 0x102a11deu ? 42u : (a0) == 0x102a11f1u ? 43u : (a0) == 0x102a11fau ? 44u : (a0) == 0x102a1201u ? 45u : (a0) == 0x102a1212u ? 46u : (a0) == 0x102a1220u ? 47u : (a0) == 0x102a1229u ? 48u : (a0) == 0x102a1230u ? 49u : (a0) == 0x102a1241u ? 50u : (a0) == 0x102a1243u ? 51u : (a0) == 0x102a1257u ? 52u : (a0) == 0x102a1266u ? 53u : (a0) == 0x102a1272u ? 54u : (a0) == 0x102a1286u ? 55u : (a0) == 0x102a1295u ? 56u : (a0) == 0x102a12a1u ? 57u : (a0) == 0x102a12b9u ? 58u : (a0) == 0x102a12cdu ? 59u : (a0) == 0x102a12ddu ? 60u : (a0) == 0x102a12f0u ? 61u : (a0) == 0x102a12f7u ? 62u : (a0) == 0x102a12feu ? 63u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_102a0fb0_8 *)(uintptr_t)(a8), (struct o_102a0fb0_8 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
