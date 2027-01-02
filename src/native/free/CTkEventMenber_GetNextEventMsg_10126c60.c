/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126c60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEventMenber_GetNextEventMsg_10126c60.h"
#include "CTkEventMenber_GetNextEventMsg_clear_global_helper_1012a340.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_GetByte9_1012a410.h"
#include "NetCellFont_GetWord1A_1012a400.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_SetString_1012a420.h"
#include "fn_10312090_10312090.h"
#include "free_allmul_10315c20_10315c20.h"

struct o_10126bc0_v17 *CTkEventMenber_GetNextEventMsg(uint32_t pnx_entry, struct o_10126c60_1 *self, uintptr_t arg1, struct o_10126c60_3 *arg2, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, struct o_10126c60_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10126c60_v448 **)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_n22176 *)(uintptr_t)(xi_my + (-548)))
#define l_200 (*(struct o_100da170_4 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_24c;
    struct o_10005a40_v6732 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6146 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_100013c0_t3 l_230;
    struct o_10126c60_v448 *l_22c;
    struct o_10005a40_v6146 l_228;
    struct o_n22176 l_224;
    struct o_100da170_4 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_228;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10126c60_v448 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    struct o_10126c60_v448 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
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
    struct o_10126c60_v448 *t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    struct o_10126c60_v448 *t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_23c.f_0;
            in_esi = l_238.f_0;
            in_ebp = l_234.f_0;
            in_ebx = l_230.f_0;
            *out_ebp = l_234.f_0;
            *out_ebx = l_230.f_0;
            *out_edi = l_23c.f_0;
            *out_esi = l_238.f_0;
            goto E_10126c86;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            in_edi = l_23c.f_0;
            in_esi = l_238.f_0;
            in_ebp = l_234.f_0;
            in_ebx = l_230.f_0;
            *out_ebp = l_234.f_0;
            *out_ebx = l_230.f_0;
            *out_edi = l_23c.f_0;
            *out_esi = l_238.f_0;
            goto E_10126c95;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_23c.f_0;
            in_esi = l_238.f_0;
            in_ebp = l_234.f_0;
            in_ebx = l_230.f_0;
            *out_ebp = l_234.f_0;
            *out_ebx = l_230.f_0;
            *out_edi = l_23c.f_0;
            *out_esi = l_238.f_0;
            goto E_10126c9a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            in_edi = l_23c.f_0;
            in_esi = l_238.f_0;
            in_ebp = l_234.f_0;
            in_ebx = l_230.f_0;
            *out_ebp = l_234.f_0;
            *out_ebx = l_230.f_0;
            *out_edi = l_23c.f_0;
            *out_esi = l_238.f_0;
            goto E_10126ca9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126cb6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126cd8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126cdc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126ce4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126cf6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126d1f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126d28;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126d3a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126d4b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126d52;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            loc_228 = l_228.f_0;
            goto E_10126d9f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126da8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126db3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126db7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126dd5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126dde;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126de0;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126de9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126dec;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126df2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126dfb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126e0c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126e33;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126e56;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126e5b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126e88;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126e8d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126eda;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126f21;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            goto E_10126f29;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126f5e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126f98;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10126fd9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1012703d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1012704d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101270b1;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_101270c1;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1012711f;
        default:
            break;
    }
    l_230.f_0 = in_ebx;
    l_234.f_0 = in_ebp;
    l_238.f_0 = in_esi;
    l_23c.f_0 = in_edi;
    ((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)->f_0_1 = (uint8_t)0u;
    l_22c = (struct o_10126c60_v448 *)self;
    if ((*((uintptr_t *)arg1)) != 0)
    {
        eax = *((uintptr_t *)arg1);
        goto L_10126c95;
    }
E_10126c86:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_10126c95:;
E_10126c95:;
    if (((struct o_10126c60_v279 *)eax)->a_0[0].f_0_1 != 0u)
    {
        goto L_10126ca9;
    }
E_10126c9a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_10126ca9:;
E_10126ca9:;
    l_228.f_0 = 0u;
    *out_edx = in_edx;
    (XI_AT(-576) NetCellFont_InitTextLayout((struct o_1012a360_0 *)(&l_224), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_edx);
    edx = t1;
E_10126cb6:;
    t2 = self->f_83c;
    ((struct o_10126c60_t3 *)t2)->f_20 = 0x8000u;
    t3 = self->f_83c;
    ((struct o_10126c60_t3 *)t3)->f_28 = 0u;
    ((struct o_10126c60_t3 *)t3)->f_2c = 0u;
    if (((struct o_10126c60_v301 *)(*((uintptr_t *)arg1)))->a_0[0].f_0_1 == 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | ((struct o_10126c60_v301 *)(*((uintptr_t *)arg1)))->a_0[0].f_0_1;
        ebp = *((uintptr_t *)arg1);
        goto L_10126ce4;
    }
    eax = ((uint32_t)t2 & 0xffffff00u) | ((struct o_10126c60_v301 *)(*((uintptr_t *)arg1)))->a_0[0].f_0_1;
    ebp = *((uintptr_t *)arg1);
L_10126cd8:;
E_10126cd8:;
    if (((uint8_t)eax) == 0x7fu)
    {
        goto L_10126d3a;
    }
E_10126cdc:;
    if (((struct o_10126c60_v301 *)ebp)->a_0[0].f_1_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10126c60_v301 *)ebp)->a_0[0].f_1_1;
        ebp = (uintptr_t)(((unsigned char *)&((struct o_10126c60_v301 *)ebp)->a_0[0].f_0_4 + 1));
        goto L_10126cd8;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10126c60_v301 *)ebp)->a_0[0].f_1_1;
    ebp = (uintptr_t)(((unsigned char *)&((struct o_10126c60_v301 *)ebp)->a_0[0].f_0_4 + 1));
L_10126ce4:;
E_10126ce4:;
    l_240.f_0 = 0x400u;
    l_244.f_0 = *((uintptr_t *)arg1);
    l_248.f_0 = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    fn_10312090((struct o_10001520_v178 *)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)), *((uintptr_t *)arg1), 0x400u, eax, (*out_edx), out_edx);
E_10126cf6:;
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - (*((uintptr_t *)arg1))) = (uint8_t)0u;
    *((uintptr_t *)arg1) = 0u;
    t91 = self->f_83c;
    ((struct o_10126c60_t3 *)t91)->f_20 = 0x8003u;
    t92 = self->f_83c;
    ((struct o_10126c60_t3 *)t92)->f_28 = 0u;
    ((struct o_10126c60_t3 *)t92)->f_2c = 0u;
    eax = t92;
    edx = t91;
L_10126d1f:;
E_10126d1f:;
    *out_edx = edx;
    (XI_AT(-576) NetCellFont_ClearBuffers((struct o_1012a3b0_0 *)(&l_224), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t93 = (*out_edx);
    edx = t93;
E_10126d28:;
    *out_ebx = l_230.f_0;
    *out_esi = l_238.f_0;
    *out_edi = l_23c.f_0;
    *out_ebp = l_234.f_0;
    *out_edx = edx;
    return (struct o_10126bc0_v17 *)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
L_10126d3a:;
E_10126d3a:;
    if ((((struct o_10126c60_v329 *)ebp)->a_0[0].f_1_1 - 0x31u) > 7u)
    {
        goto L_1012711f;
    }
    eax = ((struct o_10126c60_v329 *)ebp)->a_0[0].f_1_1 - 0x31u;
E_10126d4b:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10126d52;
        case 1:
            goto L_10126e8d;
        case 2:
            goto L_10126eda;
        case 4:
            goto L_10126f29;
        case 6:
            goto L_10126f98;
        case 5:
            goto L_10126fd9;
        case 3:
            goto L_1012704d;
        case 7:
            goto L_101270c1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10126d52:;
E_10126d52:;
    t53 = self->f_83c;
    ((struct o_10126c60_t3 *)t53)->f_20 = 0x8001u;
    t54 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t55 = *((uintptr_t *)arg1);
    esi = t55;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t54 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t54 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_240.f_0 = (uintptr_t)arg2;
    l_244.f_0 = 0u;
    l_248.f_0 = 1u;
    l_24c.f_0 = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    t56 = *((uintptr_t *)arg1);
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - t56) = (uint8_t)0u;
    *out_eax = t56;
    *out_edx = t53;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (XI_AT(-592) NetCellFont_SetString(0u, (struct o_1012a420_1 *)(&l_224), (struct o_1012a420_2 *)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)), 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_1012a420_1 *)(*out_esi), 0u, (uintptr_t)arg2, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    loc_228 = l_228.f_0;
L_10126d9f:;
E_10126d9f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t59 = (NetCellFont_GetWord1A((struct o_1012a400_0 *)(&l_224), &pnx_callee_eax), pnx_callee_eax);
    }
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_10126da8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t61 = (CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)(&l_224), &pnx_callee_eax), pnx_callee_eax);
    }
    t62 = (*out_edx);
    edx = t62;
    edi = eax;
    eax = t61;
E_10126db3:;
    if (eax != 0)
    {
        goto L_10126df2;
    }
E_10126db7:;
    t63 = (uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_32);
    l_240.f_0 = t63;
    l_244.f_0 = 0x200u;
    l_248.f_0 = (uintptr_t)(&l_200);
    *out_ebx = arg1;
    *out_edx = g_1062193c;
    t64 = g_1062193c;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-588) CTkMsgWinData_copy_line_with_wrap(0u, (struct o_1012a4f0_1 *)(&l_224), 0x200u, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100da170_4 *)(*out_ebp), (*out_ebx), (*out_edi), (struct o_1012a4f0_1 *)(*out_esi), (uintptr_t)(&l_200), t63, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t65 = (*out_edx);
    edx = t65;
E_10126dd5:;
    if (((int32_t)l_228.f_0) > 3)
    {
        goto L_10126e0c;
    }
    eax = l_228.f_0;
    zf = l_228.f_0 == 3u;
E_10126dde:;
    if (zf)
    {
    E_10126de0:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t66 = (NetCellFont_GetByte9((struct o_1012a410_0 *)(&l_224), &pnx_callee_eax), pnx_callee_eax);
        }
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
    E_10126de9:;
        arg2->a_0[0].f_1_1 = (uint8_t)((uint8_t)eax);
    }
E_10126dec:;
    t68 = (uint32_t)l_228.f_0 + 1u;
    l_228.f_0 = t68;
    loc_228 = t68;
    goto L_10126d9f;
L_10126df2:;
E_10126df2:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t84 = (NetCellFont_GetByte9((struct o_1012a410_0 *)(&l_224), &pnx_callee_eax), pnx_callee_eax);
    }
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_10126dfb:;
    arg2->a_0[0].f_1_1 = (uint8_t)((uint8_t)eax);
    ((struct o_10126c60_v301 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    *((uintptr_t *)arg1) = (uintptr_t)(((unsigned char *)&((struct o_10126c60_v301 *)ebp)->a_0[0].f_0_4 + 2));
    goto L_10126d1f;
L_10126e0c:;
E_10126e0c:;
    t69 = l_22c;
    ((struct o_10126c60_t3 *)t69->f_83c)->f_20 = 1u;
    t70 = t69->f_83c;
    ((struct o_10126c60_t3 *)t70)->f_28 = 0u;
    ((struct o_10126c60_t3 *)t70)->f_2c = 0u;
    if (t69->f_4 != 0x97u)
    {
    E_10126e5b:;
        t77 = (uintptr_t)(((unsigned char *)(*((uintptr_t *)arg1)) - 4 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        *((uintptr_t *)arg1) = t77;
        ((struct o_10126c60_v301 *)t77)->a_0[0].f_0_1 = (uint8_t)0x20u;
        ((struct o_10126c60_v301 *)(*((uintptr_t *)arg1)))->a_0[0].f_1_1 = (uint8_t)0x20u;
        t78 = *((uintptr_t *)arg1);
        t79 = arg2->a_0[0].f_0_1;
        *(uint8_t *)((unsigned char *)t78 + 2) = (uint8_t)((uint8_t)t79);
        t80 = arg2->a_0[0].f_1_1;
        t81 = *((uintptr_t *)arg1);
        *(uint8_t *)((unsigned char *)t81 + 3) = (uint8_t)((uint8_t)t80);
        *(uint8_t *)(r_104e1958 + XI_BY(0x3f8, 0x5a0) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)) = (uint8_t)0u;
        *out_eax = ((uint32_t)t78 & 0xffffff00u) | t80;
        *out_edx = t81;
        CTkEventMenber_GetNextEventMsg_clear_global_helper((*out_eax));
        t82 = 0u;
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
    E_10126e88:;
    }
    else
    {
    E_10126e33:;
        t71 = (uintptr_t)(((unsigned char *)(*((uintptr_t *)arg1)) - 2 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        *((uintptr_t *)arg1) = t71;
        t72 = arg2->a_0[0].f_0_1;
        ((struct o_10126c60_v301 *)t71)->a_0[0].f_0_1 = (uint8_t)((uint8_t)t72);
        t73 = arg2->a_0[0].f_1_1;
        t74 = *((uintptr_t *)arg1);
        ((struct o_10126c60_v301 *)t74)->a_0[0].f_1_1 = (uint8_t)((uint8_t)t73);
        *(uint8_t *)(r_104e1958 + XI_BY(0x3f8, 0x5a0) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)) = (uint8_t)0u;
        *out_eax = ((uint32_t)t71 & 0xffffff00u) | t73;
        *out_edx = t74;
        CTkEventMenber_GetNextEventMsg_clear_global_helper((*out_eax));
        t75 = 0u;
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    E_10126e56:;
    }
    goto L_10126d1f;
L_10126e8d:;
E_10126e8d:;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 0x4002u;
    t49 = self->f_83c;
    ((struct o_10126c60_t3 *)t49)->f_28 = 0u;
    ((struct o_10126c60_t3 *)t49)->f_2c = 0u;
    t50 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t51 = *((uintptr_t *)arg1);
    esi = t51;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t50 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t50 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t52 = *((uintptr_t *)arg1);
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - t52) = (uint8_t)0u;
    ((struct o_10126c60_v279 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    *((uintptr_t *)arg1) = ebp + 2u;
    eax = t52;
    edx = t49;
    goto L_10126d1f;
L_10126eda:;
E_10126eda:;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 0x4001u;
    t46 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t47 = *((uintptr_t *)arg1);
    esi = t47;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t46 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t46 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t48 = *((uintptr_t *)arg1);
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - t48) = (uint8_t)0u;
    ((struct o_10126c60_v526 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    *((uintptr_t *)arg1) = ebp + 2u;
    if (((struct o_10126c60_v526 *)ebp)->a_0[0].f_2_1 != 7u)
    {
        eax = (t46 & 0xffffff00u) | ((struct o_10126c60_v526 *)ebp)->a_0[0].f_2_1;
        edx = t48;
    }
    else
    {
        eax = (t46 & 0xffffff00u) | ((struct o_10126c60_v526 *)ebp)->a_0[0].f_2_1;
        edx = t48;
        ebp = ebp + 2u;
    E_10126f21:;
        *((uintptr_t *)arg1) = (uint32_t)((uint32_t)ebp + 1u);
    }
    goto L_10126d1f;
L_10126f29:;
E_10126f29:;
    l_240.f_0 = 0u;
    l_244.f_0 = 0x3cu;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 0x8003u;
    t35 = ((struct o_10126c60_v564 *)ebp)->a_0[0].f_2_1;
    t36 = self->f_83c;
    t37 = ((struct o_10126c60_v564 *)ebp)->a_0[0].f_2_1;
    ((struct o_10126c60_t3 *)t36)->f_28 = t35;
    ((struct o_10126c60_t3 *)t36)->f_2c = (uint32_t)((uint32_t)(((int32_t)t37) >> 0x1fu));
    t38 = ((struct o_10126c60_t3 *)self->f_83c)->f_2c;
    l_248.f_0 = t38;
    t39 = ((struct o_10126c60_t3 *)self->f_83c)->f_28;
    l_24c.f_0 = t39;
    *out_eax = t39;
    *out_edx = t38;
    t40 = self->f_83c;
    t41 = (uint32_t)free_allmul_10315c20(0u, t39, t38, 0x3cu, out_edx);
    t42 = (uint32_t)(*out_edx);
    eax = t41;
    edx = t42;
    esi = t40;
E_10126f5e:;
    ((struct o_10126c60_v581 *)esi)->f_28 = eax;
    ((struct o_10126c60_v581 *)esi)->f_2c = edx;
    t43 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t44 = *((uintptr_t *)arg1);
    esi = t44;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = (uint32_t)t43 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t43 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t45 = *((uintptr_t *)arg1);
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - t45) = (uint8_t)0u;
    ((struct o_10126c60_v279 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    *((uintptr_t *)arg1) = ebp + 3u;
    eax = (uint32_t)ebp - (uint32_t)t45;
    edx = t43;
    goto L_10126d1f;
L_10126f98:;
E_10126f98:;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 1u;
    t32 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t33 = *((uintptr_t *)arg1);
    esi = t33;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = (uint32_t)t32 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t32 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t34 = *((uintptr_t *)arg1);
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - t34) = (uint8_t)0u;
    ((struct o_10126c60_v279 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    *((uintptr_t *)arg1) = ebp + 2u;
    eax = (uint32_t)ebp - (uint32_t)t34;
    edx = t32;
    goto L_10126d1f;
L_10126fd9:;
E_10126fd9:;
    l_240.f_0 = 0u;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 2u;
    l_244.f_0 = 0x3cu;
    t22 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t23 = *((uintptr_t *)arg1);
    esi = t23;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t22 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t22 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t24 = l_22c;
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - (*((uintptr_t *)arg1))) = (uint8_t)0u;
    t25 = ((struct o_10126c60_v526 *)ebp)->a_0[0].f_2_1;
    ((struct o_10126c60_v526 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    t26 = t24->f_83c;
    ((struct o_10126c60_t3 *)t26)->f_28 = t25;
    ((struct o_10126c60_t3 *)t26)->f_2c = (uint32_t)((uint32_t)(((int32_t)t25) >> 0x1fu));
    t27 = ((struct o_10126c60_t3 *)t24->f_83c)->f_2c;
    l_248.f_0 = t27;
    t28 = ((struct o_10126c60_t3 *)t24->f_83c)->f_28;
    l_24c.f_0 = t28;
    *out_eax = t25;
    *out_edx = t28;
    t29 = t24->f_83c;
    t30 = (uint32_t)free_allmul_10315c20(0u, t28, t27, 0x3cu, out_edx);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    esi = t29;
E_1012703d:;
    ((struct o_10126c60_v581 *)esi)->f_28 = eax;
    ((struct o_10126c60_v581 *)esi)->f_2c = edx;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)ebp + 3u);
    goto L_10126d1f;
L_1012704d:;
E_1012704d:;
    l_240.f_0 = 0u;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 0x8002u;
    t12 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    l_244.f_0 = 0x3cu;
    t13 = *((uintptr_t *)arg1);
    esi = t13;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t12 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t12 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t14 = l_22c;
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - (*((uintptr_t *)arg1))) = (uint8_t)0u;
    t15 = ((struct o_10126c60_v526 *)ebp)->a_0[0].f_2_1;
    ((struct o_10126c60_v526 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    t16 = t14->f_83c;
    ((struct o_10126c60_t3 *)t16)->f_28 = t15;
    ((struct o_10126c60_t3 *)t16)->f_2c = (uint32_t)((uint32_t)(((int32_t)t15) >> 0x1fu));
    t17 = ((struct o_10126c60_t3 *)t14->f_83c)->f_2c;
    l_248.f_0 = t17;
    t18 = ((struct o_10126c60_t3 *)t14->f_83c)->f_28;
    l_24c.f_0 = t18;
    *out_eax = t15;
    *out_edx = t18;
    t19 = t14->f_83c;
    t20 = (uint32_t)free_allmul_10315c20(0u, t18, t17, 0x3cu, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    esi = t19;
E_101270b1:;
    ((struct o_10126c60_v581 *)esi)->f_28 = eax;
    ((struct o_10126c60_v581 *)esi)->f_2c = edx;
    *((uintptr_t *)arg1) = (uint32_t)((uint32_t)ebp + 3u);
    goto L_10126d1f;
L_101270c1:;
E_101270c1:;
    ((struct o_10126c60_t3 *)self->f_83c)->f_20 = 0x8002u;
    t5 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t6 = *((uintptr_t *)arg1);
    esi = t6;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t5 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t5 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - (*((uintptr_t *)arg1))) = (uint8_t)0u;
    t7 = ((struct o_10126c60_v746 *)ebp)->a_0[0].f_2_1;
    ((struct o_10126c60_v746 *)ebp)->a_0[0].f_0_1 = (uint8_t)0u;
    t8 = (((uint32_t)((struct o_10126c60_v746 *)ebp)->a_0[0].f_3_1) << 8u) | t7;
    t9 = l_22c->f_83c;
    t10 = ((struct o_10126c60_v746 *)ebp)->a_0[0].f_3_1;
    ((struct o_10126c60_t3 *)t9)->f_28 = t8;
    t11 = (uint32_t)(((int32_t)((t10 << 8u) | t7)) >> 0x1fu);
    ((struct o_10126c60_t3 *)t9)->f_2c = t11;
    *((uintptr_t *)arg1) = ebp + 4u;
    eax = t8;
    edx = t11;
    goto L_10126d1f;
L_1012711f:;
E_1012711f:;
    t86 = (uint32_t)ebp - (uint32_t)(*((uintptr_t *)arg1));
    t87 = *((uintptr_t *)arg1);
    esi = t87;
    edi = (uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8));
    ecx = t86 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v339 *)edi)->a_0[0].f_0_4 = ((struct o_10126c60_v339 *)esi)->a_0[0].f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t86 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10126c60_v279 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_10126c60_v279 *)esi)->a_0[0].f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t88 = l_22c;
    *(uint8_t *)((uintptr_t)(((struct o_104e1d50 *)&g_104e1958.a_0[0].p_3f8)) + ebp - (*((uintptr_t *)arg1))) = (uint8_t)0u;
    *((uintptr_t *)arg1) = 0u;
    t89 = t88->f_83c;
    ((struct o_10126c60_t3 *)t89)->f_20 = 0x8003u;
    t90 = t88->f_83c;
    ((struct o_10126c60_t3 *)t90)->f_28 = 0u;
    ((struct o_10126c60_t3 *)t90)->f_2c = 0u;
    eax = t90;
    edx = t89;
    goto L_10126d1f;
    return 0;
}

#undef l_200
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240
#undef l_244
#undef l_248
#undef l_24c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMenber_GetNextEventMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkEventMenber_GetNextEventMsg(((a0) == 0x10126c86u ? 1u : (a0) == 0x10126c95u ? 2u : (a0) == 0x10126c9au ? 3u : (a0) == 0x10126ca9u ? 4u : (a0) == 0x10126cb6u ? 5u : (a0) == 0x10126cd8u ? 6u : (a0) == 0x10126cdcu ? 7u : (a0) == 0x10126ce4u ? 8u : (a0) == 0x10126cf6u ? 9u : (a0) == 0x10126d1fu ? 10u : (a0) == 0x10126d28u ? 11u : (a0) == 0x10126d3au ? 12u : (a0) == 0x10126d4bu ? 13u : (a0) == 0x10126d52u ? 14u : (a0) == 0x10126d9fu ? 15u : (a0) == 0x10126da8u ? 16u : (a0) == 0x10126db3u ? 17u : (a0) == 0x10126db7u ? 18u : (a0) == 0x10126dd5u ? 19u : (a0) == 0x10126ddeu ? 20u : (a0) == 0x10126de0u ? 21u : (a0) == 0x10126de9u ? 22u : (a0) == 0x10126decu ? 23u : (a0) == 0x10126df2u ? 24u : (a0) == 0x10126dfbu ? 25u : (a0) == 0x10126e0cu ? 26u : (a0) == 0x10126e33u ? 27u : (a0) == 0x10126e56u ? 28u : (a0) == 0x10126e5bu ? 29u : (a0) == 0x10126e88u ? 30u : (a0) == 0x10126e8du ? 31u : (a0) == 0x10126edau ? 32u : (a0) == 0x10126f21u ? 33u : (a0) == 0x10126f29u ? 34u : (a0) == 0x10126f5eu ? 35u : (a0) == 0x10126f98u ? 36u : (a0) == 0x10126fd9u ? 37u : (a0) == 0x1012703du ? 38u : (a0) == 0x1012704du ? 39u : (a0) == 0x101270b1u ? 40u : (a0) == 0x101270c1u ? 41u : (a0) == 0x1012711fu ? 42u : 0u), (struct o_10126c60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10126c60_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_10126c60_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
