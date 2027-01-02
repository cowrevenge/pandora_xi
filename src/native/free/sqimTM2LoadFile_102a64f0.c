/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a64f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqimTM2LoadFile_102a64f0.h"
#include "SqimImage_in_file_sqimImage_b_10298930.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10313f6c_10313f6c.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqimTM2BucketNew_102a67e0.h"
#include "sqimTM2Composite_102a5d40.h"
#include "sqimTM2FindExisting_102a6840.h"
#include "sqimTM2LoadFile_do_ReturnZero_102a6260.h"
#include "sqimTM2LoadFile_in_file_sqimImageTM2_102a6450.h"
#include "sqimTM2LoadFile_inner_step_102a63e0.h"
#include "sqimTM2LoadFile_step_ReturnZero_102a6970.h"
#include "sqimTM2LoadFile_step_ReturnZero_a_102a6330.h"
#include "sqimTM2LoadFile_step_ReturnZero_b_102a62c0.h"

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
uintptr_t sqimTM2LoadFile(uint32_t pnx_entry, void *self, struct o_102a64f0_2 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_100747d0_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_n22758 *)(uintptr_t)(xi_my + (-88)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n23339 *)(uintptr_t)(xi_my + (-72)))
#define l_30 (*(struct o_102a64f0_v417 *)(uintptr_t)(xi_my + (-48)))
#else
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6146 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    uintptr_t l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_n22758 l_58;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_n23339 l_48;
    struct o_102a64f0_v417 l_30;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_5c;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_78;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_102a64f0_v417 *t23;
    struct o_100747d0_1 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10001520_v178 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    struct o_10002760_0 *t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_10004f10_18 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_10003710_t3 *t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    void *t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            in_esi = l_6c.f_0;
            in_ebp = l_68.f_0;
            in_ebx = l_64.f_0;
            *out_ebp = l_68.f_0;
            *out_ebx = l_64.f_0;
            *out_esi = l_6c.f_0;
            goto E_102a6513;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a6525;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a652c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a6540;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a6542;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a654e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a6560;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a6568;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_5c = l_5c.f_0;
            goto E_102a6580;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            goto E_102a6589;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a6593;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_102a6595;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_102a65a8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_102a65aa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_102a65b6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_102a65ec;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a65fb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a660b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a661c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a6621;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a6670;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a667d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a6682;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a66a3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a66ba;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a66c4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a66e0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a66f7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a6720;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a672c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a6736;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_102a6768;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a677b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a677f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_102a6792;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a67a9;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102a67bd;
        default:
            break;
    }
    l_64.f_0 = in_ebx;
    l_68.f_0 = in_ebp;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    l_74.f_0 = (uintptr_t)(&g_1036bf68);
    t1 = arg_0x8;
    l_78.f_0 = t1;
    *out_edx = in_edx;
    t2 = (XI_AT(-124) mdlview_printf_to_output(0u, (uintptr_t)self, t1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    arg_0x8 = t2;
    if (t2 == 0)
    {
        eax = t2;
        loc_64 = in_ebx;
        loc_68 = in_ebp;
        loc_6c = in_esi;
        loc_70 = in_edi;
        goto L_102a6589;
    }
    ecx = t3;
    edx = t4;
    ebp = t1;
    esi = t2;
E_102a6513:;
    l_74.f_0 = esi;
    l_78.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_70.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-124) sqimTM2LoadFile_do_ReturnZero((struct o_102a6260_0 *)(&l_58), esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = in_edi;
        goto L_102a6580;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_102a6525:;
    if ((*((uint8_t *)&l_58.p_5)) != 1u)
    {
        edi = in_edi;
    }
    else
    {
    E_102a652c:;
        l_74.f_0 = esi;
        *out_eax = eax;
        {
            l_70.f_0 = l_70.f_0;
            l_6c.f_0 = l_6c.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t8 = ((XI_AT(-120) fn_10313de9(esi, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (uint32_t)(*out_edx);
        if (((int32_t)(0x80u - (uint32_t)t8)) <= 0)
        {
            eax = t8;
            edx = t9;
            edi = in_edi;
        }
        else
        {
            eax = t8;
            ecx = 0x80u - (uint32_t)t8;
            edx = t9;
        E_102a6540:;
            edi = ecx;
        L_102a6542:;
        E_102a6542:;
            l_74.f_0 = esi;
            *out_eax = eax;
            *out_ecx = ecx;
            {
                l_70.f_0 = l_70.f_0;
                l_6c.f_0 = l_6c.f_0;
                t10 = (uint32_t)(XI_AT(-120) fn_10313f6c((struct o_10313f6c_0 *)esi, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            }
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            if (edi != 1u)
            {
                eax = t10;
                ecx = t11;
                edx = t12;
                edi = (uint32_t)edi - 1u;
                goto L_102a6542;
            }
            eax = t10;
            edx = t12;
            edi = (uint32_t)edi - 1u;
        }
    }
E_102a654e:;
    l_74.f_0 = esi;
    l_78.f_0 = (uintptr_t)(&l_30);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_30);
    *out_edx = edx;
    {
        l_70.f_0 = l_70.f_0;
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-124) sqimTM2LoadFile_step_ReturnZero_b((struct o_102a62c0_0 *)(&l_30), esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_102a6580;
    }
    ecx = t14;
    edx = t15;
E_102a6560:;
    if (((uint8_t)((struct o_100669d0_v1636 *)&l_30.p_11)->f_0_4) <= 1u)
    {
        goto L_102a6593;
    }
    eax = ((struct o_100669d0_v1636 *)&l_30.p_11)->f_0_4;
E_102a6568:;
    l_74.f_0 = esi;
    l_78.f_0 = (uint32_t)((uint8_t)eax);
    l_7c.f_0 = (uintptr_t)(&l_48);
    *out_eax = (uint8_t)eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_48);
    {
        l_70.f_0 = l_70.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = ((XI_AT(-128) sqimTM2LoadFile_step_ReturnZero_a((struct o_102a6330_0 *)(&l_48), (uint8_t)eax, esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 != 0)
    {
        eax = t16;
        edx = t18;
        goto L_102a6595;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
L_102a6580:;
E_102a6580:;
    l_74.f_0 = esi;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        t81 = (XI_AT(-120) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    eax = t81;
    loc_64 = l_64.f_0;
    loc_68 = l_68.f_0;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
L_102a6589:;
E_102a6589:;
    *out_ebx = loc_64;
    *out_esi = loc_6c;
    *out_edi = loc_70;
    *out_ebp = loc_68;
    return (uint32_t)eax & 0xffffff00u;
L_102a6593:;
E_102a6593:;
    eax = 0u;
L_102a6595:;
E_102a6595:;
    if (((int32_t)((((uint16_t)(*(&l_30.a_8[1]))) - (uint32_t)eax) - 0x30u)) > 0)
    {
        ecx = (((uint16_t)(*(&l_30.a_8[1]))) - (uint32_t)eax) - 0x30u;
    E_102a65a8:;
        edi = ecx;
    L_102a65aa:;
    E_102a65aa:;
        l_74.f_0 = esi;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_70.f_0 = l_70.f_0;
            l_6c.f_0 = l_6c.f_0;
            t19 = (uint32_t)(XI_AT(-120) fn_10313f6c((struct o_10313f6c_0 *)esi, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t19;
            ecx = t20;
            edx = t21;
            edi = (uint32_t)edi - 1u;
            goto L_102a65aa;
        }
        edx = t21;
    }
E_102a65b6:;
    l_74.f_0 = (uintptr_t)(&l_60);
    l_78.f_0 = (uintptr_t)(&l_30);
    *out_eax = (uintptr_t)(&l_60);
    *out_ecx = (uintptr_t)(&l_30);
    t22 = sqimTM2LoadFile_inner_step((struct o_102a5ff0_0 *)(&l_30), (struct o_10004ed0_0 *)(&l_60));
    t23 = ((struct o_102a64f0_v417 *)(*out_ecx));
    l_5c.f_0 = t22;
    if (((int32_t)((((uint32_t)((uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2))))) * ((uint16_t)(*(&l_30.a_14[0])))) * (uint32_t)t22)) <= 0)
    {
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = (uint16_t)(*(&l_30.a_14[0]));
        edi = (((uint32_t)((uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2))))) * ((uint16_t)(*(&l_30.a_14[0])))) * (uint32_t)t22;
        goto L_102a6580;
    }
    eax = t22;
    ecx = (uintptr_t)t23;
    edx = (uint16_t)(*(&l_30.a_14[0]));
    ebx = t22;
    edi = (((uint32_t)((uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2))))) * ((uint16_t)(*(&l_30.a_14[0])))) * (uint32_t)t22;
    loc_5c = t22;
E_102a65ec:;
    l_74.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-120) sqimTM2FindExisting(0u, ((void *)ecx), ebp, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0)
    {
        eax = (uintptr_t)t24;
        ecx = t25;
        edx = t26;
        ebp = (uintptr_t)t24;
    }
    else
    {
        edx = t26;
        ebp = (uintptr_t)t24;
    E_102a65fb:;
        if (((struct o_100446a0_v319 *)ebp)->f_1c != ((uint16_t)(*(&l_30.a_14[0]))))
        {
            eax = (uint16_t)(*(&l_30.a_14[0]));
            ecx = ((struct o_100446a0_v319 *)ebp)->f_1c;
            goto L_102a6621;
        }
    E_102a660b:;
        if (((struct o_10005a40_v6463 *)ebp)->f_20 != ((uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2)))))
        {
            eax = ((struct o_10005a40_v6463 *)ebp)->f_20;
            ecx = (uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2)));
            goto L_102a6621;
        }
        eax = ((struct o_10005a40_v6463 *)ebp)->f_20;
        ecx = (uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2)));
    E_102a661c:;
        if (((struct o_10005a40_v6049 *)ebp)->f_24 == ebx)
        {
            goto L_102a6670;
        }
    L_102a6621:;
    E_102a6621:;
        l_74.f_0 = (uintptr_t)(&g_103be1f8);
        *out_ebx = ebx;
        *out_ecx = ecx;
        {
            l_70.f_0 = l_70.f_0;
            sq_debug_printf(-120, (uintptr_t)(&g_103be1f8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be1f8));
        }
        t27 = (*out_ecx);
        l_78.f_0 = ebx;
        t28 = (uint16_t)(*((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2)));
        l_7c.f_0 = t28;
        t29 = (uint16_t)(*(&l_30.a_14[0]));
        l_80.f_0 = t29;
        l_84.f_0 = (uintptr_t)(&g_103be1d8);
        *out_ebx = ebx;
        {
            l_80.f_0 = t29;
            sq_debug_printf(-136, (uintptr_t)(&g_103be1d8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be1d8));
        }
        t30 = ((struct o_1004e8d0_v14410 *)ebp)->f_24;
        l_88.f_0 = t30;
        t31 = ((struct o_1004e8d0_v14410 *)ebp)->f_20;
        l_8c.f_0 = t31;
        t32 = ((struct o_1004e8d0_v14410 *)ebp)->f_1c;
        l_90.f_0 = t32;
        l_94.f_0 = (uintptr_t)(&g_103be1b8);
        *out_ebx = ebx;
        *out_eax = t32;
        *out_ecx = t30;
        *out_edx = t31;
        {
            l_90.f_0 = t32;
            t33 = sq_debug_printf(-152, (uintptr_t)(&g_103be1b8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be1b8));
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        l_98.f_0 = (uintptr_t)(&g_103be1a4);
        *out_ebx = ebx;
        *out_ecx = t34;
        *out_edx = t35;
        {
            l_94.f_0 = (uintptr_t)(&g_103be1b8);
            t36 = sq_debug_printf(-156, (uintptr_t)(&g_103be1a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be1a4));
        }
        t37 = (*out_ecx);
        t38 = (*out_edx);
        eax = t36;
        ecx = t37;
        edx = t38;
        ebp = 0u;
    }
L_102a6670:;
E_102a6670:;
    if (l_60 == 3u)
    {
        ebx = l_60;
        goto L_102a6682;
    }
    ebx = l_60;
E_102a667d:;
    if (ebx != 4u)
    {
        goto L_102a66c4;
    }
L_102a6682:;
E_102a6682:;
    l_74.f_0 = 0x481u;
    l_78.f_0 = (uintptr_t)(&g_103bde10);
    l_7c.f_0 = (uint32_t)((uint32_t)ebx << 8u);
    l_80.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = (uint32_t)ebx << 8u;
    *out_edx = edx;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60 = l_60;
        pnx_callee_eax = (*out_eax);
        t39 = ((struct o_10001520_v178 *)(XI_AT(-132) sqMemPoolAlloc(0u, 0x481u, 1u, (uint32_t)ebx << 8u, (uintptr_t)(&g_103bde10), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    arg1->f_38 = t39;
    if (t39 != 0)
    {
        eax = (uintptr_t)t39;
        ecx = t40;
        edx = t41;
        goto L_102a66ba;
    }
    eax = (uintptr_t)t39;
    ecx = t40;
E_102a66a3:;
    t42 = arg_0x8;
    l_74.f_0 = t42;
    *out_edi = edi;
    *out_eax = eax;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        t43 = (uint32_t)(XI_AT(-120) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t42, (*out_edi), t42, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_68.f_0;
    return t43 & 0xffffff00u;
L_102a66ba:;
E_102a66ba:;
    arg1->f_30 = ebx;
    arg1->f_34 = 0x100u;
L_102a66c4:;
E_102a66c4:;
    l_74.f_0 = 0x48bu;
    l_78.f_0 = (uintptr_t)(&g_103bde10);
    l_7c.f_0 = edi;
    l_80.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60 = l_60;
        pnx_callee_eax = (*out_eax);
        t44 = ((struct o_10002760_0 *)(XI_AT(-132) sqMemPoolAlloc(0u, 0x48bu, 1u, edi, (uintptr_t)(&g_103bde10), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t45 = (*out_ecx);
    t46 = (uint32_t)(*out_edx);
    arg1->f_28 = (struct o_1029d730_9 *)t44;
    if (t44 != 0)
    {
        goto L_102a66f7;
    }
    ecx = t45;
    edx = t46;
E_102a66e0:;
    t47 = arg_0x8;
    l_74.f_0 = t47;
    *out_edi = edi;
    *out_eax = t47;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        t48 = (uint32_t)(XI_AT(-120) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t47, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_68.f_0;
    return t48 & 0xffffff00u;
L_102a66f7:;
E_102a66f7:;
    t49 = l_5c.f_0;
    t50 = *(&l_30.a_14[0]);
    t51 = *((uint32_t *)((unsigned char *)&l_30.a_14[0] + 2));
    arg1->f_24 = t49;
    t52 = ((struct o_100669d0_v1636 *)&l_30.p_11)->f_0_1;
    arg1->f_1c = (uint32_t)((uint16_t)t50);
    arg1->f_20 = (uint32_t)((uint16_t)t51);
    if (((uint8_t)t52) <= 1u)
    {
        edx = (uint16_t)t51;
    E_102a672c:;
        t55 = arg_0x8;
        l_74.f_0 = t55;
        t56 = *(&l_30.a_8[0]);
        l_78.f_0 = t56;
        eax = t55;
        ecx = t56;
        loc_78 = t56;
        loc_74 = t55;
    }
    else
    {
        eax = ((uint32_t)t49 & 0xffffff00u) | t52;
    E_102a6720:;
        t53 = arg_0x8;
        l_74.f_0 = t53;
        t54 = *(uintptr_t *)((unsigned char *)&l_48 + XI_BY(0x10, 0x14));
        l_78.f_0 = t54;
        ecx = t53;
        edx = t54;
        loc_78 = t54;
        loc_74 = t53;
    }
E_102a6736:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (*out_eax);
        t57 = ((XI_AT(-124) sqimTM2LoadFile_in_file_sqimImageTM2(loc_78, loc_74, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t58 = (*out_ecx);
    t59 = arg_0x8;
    l_74.f_0 = t59;
    t60 = *(&l_30.f_4);
    l_78.f_0 = t60;
    *out_eax = t60;
    *out_edx = t59;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (*out_eax);
        t61 = ((XI_AT(-124) sqimTM2LoadFile_in_file_sqimImageTM2(t60, t59, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10003710_t3 *)pnx_callee_eax));
    }
    t62 = (*out_edx);
    l_7c.f_0 = (uintptr_t)t61;
    l_80.f_0 = (uintptr_t)t57;
    l_84.f_0 = (uintptr_t)(&l_30);
    l_88.f_0 = (uintptr_t)arg1;
    *out_edx = t62;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (XI_AT(-140) sqimTM2LoadFile_step_ReturnZero(0u, (uintptr_t)(&l_30), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (struct o_10003710_t3 *)(*out_edi), (struct o_10298730_v650 *)(*out_esi), (uintptr_t)arg1, (uintptr_t)(&l_30), (uintptr_t)t57, (uintptr_t)t61, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (t57 == 0)
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        ebx = (uintptr_t)t61;
        edi = (uintptr_t)t57;
    }
    else
    {
        eax = t63;
        ecx = t64;
        edx = t65;
        ebx = (uintptr_t)t61;
        edi = (uintptr_t)t57;
    E_102a6768:;
        l_74.f_0 = 0x4c5u;
        l_78.f_0 = (uintptr_t)(&g_103bde10);
        l_7c.f_0 = edi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t66 = (uint32_t)(XI_AT(-128) sqMemFree(edi, (uintptr_t)(&g_103bde10), 0x4c5u, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t67 = (uint32_t)(*out_ecx);
        t68 = (uint32_t)(*out_edx);
        eax = t66;
        ecx = t67;
        edx = t68;
    }
E_102a677b:;
    if (ebx != 0)
    {
    E_102a677f:;
        l_74.f_0 = 0x4cau;
        l_78.f_0 = (uintptr_t)(&g_103bde10);
        l_7c.f_0 = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        t69 = (uint32_t)(XI_AT(-128) sqMemFree(ebx, (uintptr_t)(&g_103bde10), 0x4cau, in_df, &pnx_callee_eax, out_ecx, out_edx));
        t70 = (uint32_t)(*out_ecx);
        eax = t69;
        ecx = t70;
    }
E_102a6792:;
    t71 = arg_0x8;
    l_74.f_0 = t71;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        t72 = (uint32_t)(XI_AT(-120) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t71, (*out_edi), t71, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t73 = ((void *)(*out_ecx));
    t74 = (uint32_t)(*out_edx);
    l_74.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t73;
    *out_edx = t74;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60 = l_60;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        ((struct o_n23340 *)&l_58.p_4)->f_0 = ((struct o_n23340 *)&l_58.p_4)->f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        t75 = ((XI_AT(-120) SqimImage_in_file_sqimImage_b(((void *)(*out_ecx)), (struct o_10298930_1 *)arg1, in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (ebp == 0)
    {
        ecx = t76;
        edx = t77;
        goto L_102a67bd;
    }
    eax = t75;
    ecx = t76;
    edx = t77;
E_102a67a9:;
    l_78.f_0 = (uintptr_t)((struct o_100747d0_1 *)ebp);
    l_7c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        t78 = ((XI_AT(-128) sqimTM2Composite(0u, ((void *)(*out_ecx)), (struct o_102a5d40_2 *)arg1, (struct o_102a5d40_3 *)((struct o_100747d0_1 *)ebp), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_68.f_0;
    return ((uint32_t)t78 & 0xffffff00u) | ((uint8_t)((uint32_t)t78 | 0xffu));
L_102a67bd:;
E_102a67bd:;
    l_78.f_0 = (uintptr_t)arg1;
    l_7c.f_0 = g_109a2864;
    *out_eax = g_109a2864;
    t79 = g_109a2864;
    {
        l_74.f_0 = l_74.f_0;
        t80 = (XI_AT(-128) sqimTM2BucketNew((struct o_102a5e20_10 *)t79, (uintptr_t)arg1, (*out_eax), out_ecx, out_edx, (*out_edi)));
    }
    *out_ebx = l_64.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_68.f_0;
    return ((uint32_t)t80 & 0xffffff00u) | ((uint8_t)((uint32_t)t80 | 0xffu));
}

#undef sq_debug_printf
#undef l_30
#undef l_48
#undef l_4c
#undef l_50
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
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2LoadFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) sqimTM2LoadFile(((a0) == 0x102a6513u ? 1u : (a0) == 0x102a6525u ? 2u : (a0) == 0x102a652cu ? 3u : (a0) == 0x102a6540u ? 4u : (a0) == 0x102a6542u ? 5u : (a0) == 0x102a654eu ? 6u : (a0) == 0x102a6560u ? 7u : (a0) == 0x102a6568u ? 8u : (a0) == 0x102a6580u ? 9u : (a0) == 0x102a6589u ? 10u : (a0) == 0x102a6593u ? 11u : (a0) == 0x102a6595u ? 12u : (a0) == 0x102a65a8u ? 13u : (a0) == 0x102a65aau ? 14u : (a0) == 0x102a65b6u ? 15u : (a0) == 0x102a65ecu ? 16u : (a0) == 0x102a65fbu ? 17u : (a0) == 0x102a660bu ? 18u : (a0) == 0x102a661cu ? 19u : (a0) == 0x102a6621u ? 20u : (a0) == 0x102a6670u ? 21u : (a0) == 0x102a667du ? 22u : (a0) == 0x102a6682u ? 23u : (a0) == 0x102a66a3u ? 24u : (a0) == 0x102a66bau ? 25u : (a0) == 0x102a66c4u ? 26u : (a0) == 0x102a66e0u ? 27u : (a0) == 0x102a66f7u ? 28u : (a0) == 0x102a6720u ? 29u : (a0) == 0x102a672cu ? 30u : (a0) == 0x102a6736u ? 31u : (a0) == 0x102a6768u ? 32u : (a0) == 0x102a677bu ? 33u : (a0) == 0x102a677fu ? 34u : (a0) == 0x102a6792u ? 35u : (a0) == 0x102a67a9u ? 36u : (a0) == 0x102a67bdu ? 37u : 0u), (void *)(uintptr_t)(a1), (struct o_102a64f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_100747d0_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
