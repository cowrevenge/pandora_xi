/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ac30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "AddSearchListItem_1020ac30.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "SetTitleStr_1020b330.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: XiStrSnprintf */
#ifdef XI_JUDGE32
#include "XiStrSnprintf_10153150.h"
#ifdef XI_STACK
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiStrSnprintf(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintf(sp, ...) (XiStrSnprintf)(__VA_ARGS__)
#endif
uintptr_t AddSearchListItem(uint32_t pnx_entry, struct o_1020ac30_1 *arg1, struct o_1020ac30_2 *arg2, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10142b80_v261 **)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    uint32_t l_90;
    struct o_10005a40_v6146 l_8c;
    uintptr_t l_88;
    struct o_10142b80_v261 *l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uint32_t loc_8c;
    uintptr_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t t1;
    uintptr_t t10;
    struct o_100013c0_t3 *t100;
    uintptr_t t101;
    uintptr_t t102;
    struct o_1020ac30_v1011 *t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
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
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    struct o_10142b80_13 *t29;
    uint32_t t3;
    uint32_t t30;
    struct o_1020ac30_v1011 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10142b80_13 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1002d9a0_2 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    struct o_10142b80_13 *t49;
    uintptr_t t5;
    struct o_1020ac30_v993 *t50;
    uint32_t t51;
    uintptr_t t52;
    struct o_1020ac30_v1011 *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1002d9a0_2 *t57;
    uint32_t t58;
    struct o_1020ac30_v867 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_1020ac30_v867 *t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uint32_t t91;
    uintptr_t t92;
    uint32_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uint32_t)machine_edi;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            goto E_1020ac45;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uint32_t)machine_edi;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            goto E_1020ac4f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = (uint32_t)machine_edi;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020ac5e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = (uint32_t)machine_edi;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020ac6f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ac7a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ac83;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uint32_t)machine_edi;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020ac96;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uint32_t)machine_edi;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020aca4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = (uint32_t)machine_edi;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020acaf;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = (uint32_t)machine_edi;
            goto E_1020acb9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020acd3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020acdd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ace6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020acf9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad00;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad08;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad0b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad12;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad19;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad1e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad3c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad4f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1020ad68;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            goto E_1020ad78;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ad82;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ad98;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020ada7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020adb4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020adbe;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020adc5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020adce;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020add9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020adec;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020adf3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020ae00;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            loc_84 = (uintptr_t)l_84;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020ae2b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            loc_84 = (uintptr_t)l_84;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020ae30;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ae45;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ae52;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ae56;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ae70;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020ae94;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_84 = (uintptr_t)l_84;
            goto E_1020ae9c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_84 = (uintptr_t)l_84;
            goto E_1020aea4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020aebd;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020aecb;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020aecf;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020aed2;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020aeda;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020aedf;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020aef1;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020af05;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020af0d;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020af12;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020af2b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1020af39;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1020af4d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1020af56;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1020af74;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020af8a;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020af8d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8c = (uint32_t)l_8c.f_0;
            goto E_1020af9e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            goto E_1020afa9;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            goto E_1020afb2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020affe;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b002;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b011;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            goto E_1020b016;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            goto E_1020b03b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020b040;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            goto E_1020b04a;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            loc_88 = l_88;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b063;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b06a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b071;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b07a;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b0bc;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b0c0;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b0cb;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b0d0;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b0db;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b0e4;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b126;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b12a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b135;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b13a;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            loc_90 = l_90;
            loc_8c = (uint32_t)l_8c.f_0;
            loc_88 = l_88;
            goto E_1020b15f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b164;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b169;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b172;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b178;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            goto E_1020b17e;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            goto E_1020b185;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b18b;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            goto E_1020b191;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            goto E_1020b19c;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1ab;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1c2;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1cb;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1d4;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1d7;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1de;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1e4;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1e6;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1e8;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1f7;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b1fc;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b20d;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b21e;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b238;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b26b;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1020b2bc;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1020b2c0;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020b2e3;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b2f7;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b2fd;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b30c;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b312;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_a0.f_0;
            in_esi = l_9c.f_0;
            in_ebp = l_98.f_0;
            in_ebx = l_94.f_0;
            *out_ebp = l_98.f_0;
            *out_ebx = l_94.f_0;
            *out_edi = l_a0.f_0;
            *out_esi = l_9c.f_0;
            goto E_1020b321;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a0 = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94 = l_94.f_0;
            goto E_1020b325;
        default:
            break;
    }
    l_94.f_0 = in_ebx;
    l_98.f_0 = in_ebp;
    l_9c.f_0 = in_esi;
    l_a0.f_0 = in_edi;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = in_edx;
    }
    else
    {
        eax = g_105781f8;
    E_1020ac45:;
        l_a4.f_0 = 8u;
        *out_eax = (uintptr_t)((struct o_1013a450_3 *)eax);
        *out_edx = in_edx;
        t1 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 8u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_1020ac4f:;
    if (arg2 != 0)
    {
        goto L_1020ada7;
    }
E_1020ac5e:;
    t3 = g_10385a04.f_0_2;
    if (((uint16_t)t3) != 1u)
    {
    E_1020ac96:;
        if (g_106644e4 == 0)
        {
            loc_94 = in_ebx;
            loc_98 = in_ebp;
            loc_9c = in_esi;
            loc_a0 = in_edi;
        }
        else
        {
            ecx = g_106644e4;
        E_1020aca4:;
            if (((struct o_100446a0_v319 *)ecx)->f_1c == 0u)
            {
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
            }
            else
            {
                eax = ((struct o_100446a0_v319 *)ecx)->f_1c;
            E_1020acaf:;
                t9 = ((struct o_10021680_v65 *)ecx)->f_8;
                l_a4.f_0 = t9;
                l_a8.f_0 = eax;
                *out_ebx = (uintptr_t)arg2;
                *out_edx = edx;
                (XI_AT(-172) SetTitleStr(eax, t9, (*out_eax), (*out_ebp), (*out_edi), (uint32_t)(*out_esi), out_ecx, out_edx));
                t10 = (*out_edx);
                edx = t10;
            E_1020acb9:;
                l_a4.f_0 = 1u;
                t11 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1020a420_v4 *)g_106644e4)->f_8_2;
                l_a8.f_0 = t11;
                t12 = ((struct o_1020a420_v4 *)g_106644e4)->f_1c;
                l_ac.f_0 = t12;
                *out_esi = (uintptr_t)arg1;
                (XI_AT(-176) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t12, t11, 1u, t11, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
            E_1020acd3:;
                t15 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                if (t15 != 0)
                {
                    eax = g_106644e4;
                }
                else
                {
                    eax = g_106644e4;
                E_1020acdd:;
                    l_a4.f_0 = 0x6bu;
                    l_a8.f_0 = 7u;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6bu, (*out_edx), 7u, 0x6bu, &pnx_callee_eax, out_ecx, out_edx);
                    t17 = (*out_ecx);
                    t18 = (*out_edx);
                    eax = t16;
                    ecx = t17;
                    edx = t18;
                E_1020ace6:;
                    arg1->f_3c = eax;
                    arg1->f_44 = (uint8_t)0x20u;
                    arg1->f_45 = (uint8_t)0x18u;
                    eax = g_106644e4;
                }
            E_1020acf9:;
                if (((struct o_1020a9d0_v174 *)eax)->f_17 == 0u)
                {
                    loc_94 = l_94.f_0;
                    loc_98 = l_98.f_0;
                    loc_9c = l_9c.f_0;
                    loc_a0 = l_a0.f_0;
                }
                else
                {
                E_1020ad00:;
                    if (((struct o_1009ee60_v201 *)eax)->f_16 == 1u)
                    {
                    E_1020ad19:;
                        ecx = 0x35u;
                    }
                    else
                    {
                        ecx = ((struct o_1009ee60_v201 *)eax)->f_16 - 1u;
                    E_1020ad08:;
                        if (ecx == 1u)
                        {
                        E_1020ad12:;
                            ecx = 6u;
                        }
                        else
                        {
                        E_1020ad0b:;
                            ecx = 5u;
                        }
                    }
                E_1020ad1e:;
                    t19 = ((struct o_1000aea0_v353 *)eax)->f_c - (uint32_t)g_106644f0;
                    l_a4.f_0 = t19;
                    l_a8.f_0 = ecx;
                    l_ac.f_0 = 0xau;
                    l_b0.f_0 = 0x80u;
                    l_b4.f_0 = (uintptr_t)(&l_80);
                    *out_eax = (uintptr_t)(&l_80);
                    *out_edx = t19;
                    t20 = g_106644f0;
                    {
                        l_a4.f_0 = t19;
                        t21 = ((uint32_t)XiStrSnprintf(-184, ecx, (uintptr_t)(&l_80), 0x80u, 0xau, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_80), 0x80u, 0xau, ecx));
                    }
                    t22 = (*out_edx);
                    eax = t21;
                    edx = t22;
                    ebx = t20;
                E_1020ad3c:;
                    l_a4.f_0 = (uintptr_t)(&l_80);
                    *out_ebx = ebx;
                    (XI_AT(-168) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, (uintptr_t)(&l_80), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax));
                E_1020ad4f:;
                    if ((((uint32_t)g_106644f0 + (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4) - 1u) >= ((struct o_1020a420_v4 *)g_106644e4)->f_c_4)
                    {
                        edx = ((uint32_t)g_106644f0 + (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4) - 1u;
                        loc_94 = l_94.f_0;
                        loc_98 = l_98.f_0;
                        loc_9c = l_9c.f_0;
                        loc_a0 = l_a0.f_0;
                    }
                    else
                    {
                        eax = g_106644e4;
                        edx = ((uint32_t)g_106644f0 + (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4) - 1u;
                    E_1020ad68:;
                        l_a4.f_0 = 0xbfu;
                        *out_ebx = ebx;
                        *out_edx = edx;
                        (XI_AT(-168) CTkMsgWinData_CTkMsgWinData_AddMsg((uintptr_t)g_10578158, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0xbfu, 0xbfu >> 8, 0xbfu >> 16, &pnx_callee_eax, out_edx));
                        t23 = (*out_edx);
                        edx = t23;
                        loc_94 = l_94.f_0;
                        loc_98 = l_98.f_0;
                        loc_9c = l_9c.f_0;
                        loc_a0 = l_a0.f_0;
                    }
                }
            }
        }
    }
    else
    {
    E_1020ac6f:;
        l_a4.f_0 = 1u;
        l_a8.f_0 = 0u;
        l_ac.f_0 = 0u;
        *out_esi = (uintptr_t)arg1;
        *out_eax = eax;
        t4 = (XI_AT(-176) YkWndList_SetItem((struct o_101f7020_0 *)arg1, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_1020ac7a:;
        l_a4.f_0 = 0x65u;
        l_a8.f_0 = 7u;
        *out_eax = eax;
        *out_edx = edx;
        t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x65u, (*out_edx), 7u, 0x65u, &pnx_callee_eax, out_ecx, out_edx);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    E_1020ac83:;
        arg1->f_3c = eax;
        arg1->f_44 = (uint8_t)0x20u;
        arg1->f_45 = (uint8_t)0x18u;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
    }
E_1020ad78:;
    *out_edx = edx;
    XI_CALL_AT(-160, (uintptr_t)arg1->f_0->f_84, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t24 = (*out_edx);
    edx = t24;
E_1020ad82:;
    t25 = g_106644e4;
    g_10385a04.f_0_2 = (uint16_t)4u;
    if (t25 == 0)
    {
        eax = t25;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
        goto L_1020b325;
    }
    eax = t25;
E_1020ad98:;
    t26 = l_98.f_0;
    t27 = l_9c.f_0;
    t28 = l_a0.f_0;
    ((struct o_1009ee60_v201 *)eax)->f_16 = (uint8_t)0u;
    *out_ebx = l_94.f_0;
    *out_esi = t27;
    *out_edi = t28;
    *out_ebp = t26;
    *out_edx = edx;
    return (uintptr_t)((struct o_1009ee60_v201 *)eax);
L_1020ada7:;
E_1020ada7:;
    if (g_106644e4 == 0)
    {
        eax = g_106644e4;
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        goto L_1020b325;
    }
    eax = g_106644e4;
E_1020adb4:;
    if (arg2->f_0 == 0)
    {
        goto L_1020b2f7;
    }
    ecx = arg2->f_0;
E_1020adbe:;
    if (ecx == 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        goto L_1020b164;
    }
    ecx = (uint32_t)ecx - 1u;
E_1020adc5:;
    if (ecx != 2u)
    {
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        goto L_1020b325;
    }
E_1020adce:;
    if (((struct o_100446a0_v319 *)eax)->f_1c == 0u)
    {
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
        goto L_1020b325;
    }
    edi = ((struct o_100446a0_v319 *)eax)->f_1c;
E_1020add9:;
    if (arg2->f_4 == 2u)
    {
        ecx = arg2->f_4 - 2u;
    E_1020b040:;
        t56 = arg1->f_58;
        if (t56 != 5u)
        {
            esi = in_esi;
            loc_94 = in_ebx;
            loc_98 = in_ebp;
            loc_9c = in_esi;
            loc_a0 = in_edi;
        }
        else
        {
        E_1020b04a:;
            l_8c.f_0 = 0u;
            t57 = arg2->f_8_4;
            l_88 = (uintptr_t)t57;
            t58 = t57->f_0;
            if (((uint16_t)t58) == 0u)
            {
                esi = in_esi;
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
            }
            else
            {
                ebx = (uintptr_t)t57;
                loc_88 = (uintptr_t)t57;
            E_1020b063:;
                l_90 = (uint32_t)((uint32_t)ebx + 4u);
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
                loc_8c = 0u;
                loc_90 = (uint32_t)ebx + 4u;
                ebx = (uint32_t)ebx + 4u;
            L_1020b06a:;
            E_1020b06a:;
                if (((int32_t)((struct o_10005a40_v6916 *)ebx)->f_4) >= 0)
                {
                E_1020b071:;
                    if (((int32_t)((struct o_1020ac30_v862 *)eax)->f_8) < ((int32_t)((struct o_1020ac30_v862 *)eax)->f_0))
                    {
                        ecx = ((struct o_1020ac30_v862 *)eax)->f_8;
                    E_1020b07a:;
                        t59 = (struct o_1020ac30_v867 *)XI_NARROW(((uint32_t)ecx * 0x4cu) + ((struct o_100087d0_v7 *)eax)->f_20);
                        l_a4.f_0 = (uintptr_t)t59;
                        t60 = ((uint32_t)ecx * 0x54u) + ((struct o_100087d0_v7 *)eax)->f_1c;
                        l_a8.f_0 = t60;
                        t59->f_4 = ((struct o_1000d950_0 *)ebx)->f_0;
                        t61 = ((struct o_1000d950_0 *)ebx)->f_4;
                        t59->f_8 = t61;
                        t62 = ((struct o_1000d950_0 *)ebx)->f_8;
                        t59->f_0 = 3u;
                        t59->f_c = t62;
                        *out_eax = (uintptr_t)(&t59->f_4);
                        t63 = XI_CALL_AT(-160, (uintptr_t)arg1->f_0->f_78, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)l_a8.f_0, (uintptr_t)l_a4.f_0);
                        eax = t63;
                        esi = (uintptr_t)t59;
                        edi = t60;
                    E_1020b0bc:;
                        if (((uint8_t)eax) != 0u)
                        {
                        E_1020b0c0:;
                            ((struct o_1020ac30_v887 *)edi)->f_48 = esi;
                            t64 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                            ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = (uint32_t)((uint32_t)t64 + 1u);
                        }
                    E_1020b0cb:;
                        eax = g_106644e4;
                        loc_94 = l_94.f_0;
                        loc_98 = l_98.f_0;
                        loc_9c = l_9c.f_0;
                        loc_a0 = l_a0.f_0;
                        loc_8c = (uint32_t)l_8c.f_0;
                        loc_88 = l_88;
                        loc_90 = l_90;
                    }
                }
            E_1020b0d0:;
                if (((int32_t)((struct o_10004a80_1 *)loc_90)->f_8) >= 0)
                {
                    ebx = (uintptr_t)((struct o_10004a80_1 *)loc_90);
                E_1020b0db:;
                    if (((int32_t)((struct o_1020ac30_v862 *)eax)->f_8) < ((int32_t)((struct o_1020ac30_v862 *)eax)->f_0))
                    {
                        ecx = ((struct o_1020ac30_v862 *)eax)->f_8;
                    E_1020b0e4:;
                        t65 = (struct o_1020ac30_v867 *)XI_NARROW(((uint32_t)ecx * 0x4cu) + ((struct o_100087d0_v7 *)eax)->f_20);
                        l_a4.f_0 = (uintptr_t)t65;
                        t66 = ((uint32_t)ecx * 0x54u) + ((struct o_100087d0_v7 *)eax)->f_1c;
                        l_a8.f_0 = t66;
                        t65->f_4 = ((struct o_1000d950_0 *)ebx)->f_0;
                        t67 = ((struct o_1000d950_0 *)ebx)->f_4;
                        t65->f_8 = t67;
                        t68 = ((struct o_1000d950_0 *)ebx)->f_8;
                        t65->f_0 = 4u;
                        t65->f_c = t68;
                        *out_eax = (uintptr_t)(&t65->f_4);
                        t69 = XI_CALL_AT(-160, (uintptr_t)arg1->f_0->f_78, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)l_a8.f_0, (uintptr_t)l_a4.f_0);
                        eax = t69;
                        esi = (uintptr_t)t65;
                        edi = t66;
                    E_1020b126:;
                        if (((uint8_t)eax) != 0u)
                        {
                        E_1020b12a:;
                            ((struct o_1020ac30_v887 *)edi)->f_48 = esi;
                            t70 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                            ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = (uint32_t)((uint32_t)t70 + 1u);
                        }
                    E_1020b135:;
                        eax = g_106644e4;
                        loc_94 = l_94.f_0;
                        loc_98 = l_98.f_0;
                        loc_9c = l_9c.f_0;
                        loc_a0 = l_a0.f_0;
                        loc_8c = (uint32_t)l_8c.f_0;
                        loc_88 = l_88;
                        loc_90 = l_90;
                    }
                }
            E_1020b13a:;
                l_8c.f_0 = (uint32_t)(loc_8c + 1u);
                l_90 = (uint32_t)((uint32_t)loc_90 + 0xcu);
                if (((int32_t)(loc_8c + 1u)) < ((int32_t)(*((uint16_t *)loc_88))))
                {
                    ebx = (uint32_t)loc_90 + 0xcu;
                    loc_8c = loc_8c + 1u;
                    loc_90 = (uint32_t)loc_90 + 0xcu;
                    goto L_1020b06a;
                }
                ecx = loc_8c + 1u;
                esi = (uintptr_t)((uint16_t *)loc_88);
            E_1020b15f:;
            }
        }
    }
    else
    {
        ecx = arg2->f_4 - 2u;
    E_1020adec:;
        if (ecx == 1u)
        {
        E_1020af05:;
            if (arg1->f_58 == 6u)
            {
                goto L_1020af12;
            }
            ecx = arg1->f_58;
        E_1020af0d:;
            if (ecx != 7u)
            {
                esi = in_esi;
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
                goto L_1020aedf;
            }
        L_1020af12:;
        E_1020af12:;
            t41 = arg2->f_8_4;
            l_88 = (uintptr_t)t41;
            l_a4.f_0 = (uint32_t)t41->f_0;
            l_a8.f_0 = (uintptr_t)t41;
            XI_CALL_AT(-160, (uintptr_t)arg1->f_0->f_88, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)t41, (uintptr_t)t41->f_0);
            esi = (uintptr_t)t41;
        E_1020af2b:;
            if (((struct o_1020a420_v4 *)g_106644e4)->f_8_4 != 0)
            {
                eax = g_106644e4;
                edi = 0u;
            }
            else
            {
                eax = g_106644e4;
            E_1020af39:;
                t42 = l_88;
                l_a4.f_0 = t42;
                t43 = ((struct o_100446a0_v319 *)eax)->f_1c;
                l_a8.f_0 = t43;
                *out_eax = t43;
                t44 = XI_CALL_AT(-160, (uintptr_t)arg1->f_0->f_8c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)t43, (uintptr_t)t42);
                eax = t44;
            E_1020af4d:;
                if (((uint8_t)eax) == 0u)
                {
                    eax = g_106644e4;
                    edi = 0u;
                }
                else
                {
                    eax = g_106644e4;
                E_1020af56:;
                    l_a4.f_0 = 1u;
                    t45 = ((struct o_100030c0_v5 *)eax)->f_8 + 1u;
                    ((struct o_100030c0_v5 *)eax)->f_8 = t45;
                    t46 = (t45 & 0xffff0000u) | ((struct o_1020a420_v4 *)g_106644e4)->f_8_2;
                    l_a8.f_0 = t46;
                    t47 = ((struct o_1020a420_v4 *)g_106644e4)->f_1c;
                    l_ac.f_0 = t47;
                    *out_esi = esi;
                    *out_edi = 0u;
                    (XI_AT(-176) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t47, t46, l_a4.f_0, t47, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                E_1020af74:;
                    if (((int32_t)((*((uint16_t *)esi)) + (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4)) < 10)
                    {
                        eax = g_106644e4;
                        edi = 0u;
                    }
                    else
                    {
                        eax = g_106644e4;
                        ecx = (*((uint16_t *)esi)) + (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                    E_1020af8a:;
                        edi = (uint32_t)ecx - 0xau;
                    }
                }
            }
        E_1020af8d:;
            l_8c.f_0 = edi;
            if (((int32_t)edi) >= ((int32_t)(*((uint16_t *)esi))))
            {
                ecx = *((uint16_t *)esi);
                loc_94 = l_94.f_0;
                loc_98 = l_98.f_0;
                loc_9c = l_9c.f_0;
                loc_a0 = l_a0.f_0;
            }
            else
            {
                loc_8c = (uint32_t)edi;
            E_1020af9e:;
                t48 = (((uint32_t)edi * 0x28u) + (uint32_t)esi) + 0xcu;
                l_90 = t48;
                loc_90 = t48;
            L_1020afa9:;
            E_1020afa9:;
                if (((int32_t)((struct o_1020ac30_v862 *)eax)->f_8) < ((int32_t)((struct o_1020ac30_v862 *)eax)->f_0))
                {
                    ecx = ((struct o_1020ac30_v862 *)eax)->f_8;
                E_1020afb2:;
                    t49 = (struct o_10142b80_13 *)XI_NARROW(((uint32_t)ecx * 0x54u) + ((struct o_100087d0_v7 *)eax)->f_1c);
                    l_84 = (struct o_10142b80_v261 *)t49;
                    t50 = (struct o_1020ac30_v993 *)XI_NARROW(((uint32_t)ecx * 0x4cu) + ((struct o_100087d0_v7 *)eax)->f_20);
                    l_a4.f_0 = (uintptr_t)t50;
                    l_a8.f_0 = (uintptr_t)t49;
                    t51 = ((struct o_100087d0_v7 *)eax)->f_20;
                    t50->f_0 = 5u;
                    t52 = ecx;
                    esi = (uint32_t)loc_90;
                    edi = (uintptr_t)(&t50->p_4);
                    ecx = 0xau;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    t50->f_2c = (uint16_t)((struct o_100224d0_v747 *)l_88)->f_2;
                    *out_eax = (uintptr_t)arg1->f_0;
                    t53 = arg1->f_0;
                    t54 = XI_CALL_AT(-160, (uintptr_t)t53->f_78, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)l_a8.f_0, (uintptr_t)l_a4.f_0);
                    eax = t54;
                    ebx = (uintptr_t)t50;
                E_1020affe:;
                    if (((uint8_t)eax) != 0u)
                    {
                    E_1020b002:;
                        l_84->f_48 = ebx;
                        t55 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                        ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = (uint32_t)((uint32_t)t55 + 1u);
                    }
                E_1020b011:;
                    eax = g_106644e4;
                    loc_8c = (uint32_t)l_8c.f_0;
                    loc_90 = l_90;
                }
            E_1020b016:;
                l_8c.f_0 = (uint32_t)(loc_8c + 1u);
                l_90 = (uint32_t)(((uint32_t)loc_90) + 0x28u);
                if (((int32_t)(loc_8c + 1u)) < ((int32_t)((struct o_100224d0_v747 *)l_88)->f_0))
                {
                    loc_8c = loc_8c + 1u;
                    loc_90 = ((uint32_t)loc_90) + 0x28u;
                    goto L_1020afa9;
                }
                ecx = loc_8c + 1u;
                esi = l_88;
                edi = ((uint32_t)loc_90) + 0x28u;
            E_1020b03b:;
                loc_94 = l_94.f_0;
                loc_98 = l_98.f_0;
                loc_9c = l_9c.f_0;
                loc_a0 = l_a0.f_0;
            }
        }
        else
        {
        E_1020adf3:;
            if (((int32_t)((struct o_1020ac30_v862 *)eax)->f_8) >= ((int32_t)((struct o_1020ac30_v862 *)eax)->f_0))
            {
                ecx = ((struct o_1020ac30_v862 *)eax)->f_8;
                esi = in_esi;
                loc_94 = in_ebx;
                loc_98 = in_ebp;
                loc_9c = in_esi;
                loc_a0 = in_edi;
            }
            else
            {
                ecx = ((struct o_1020ac30_v862 *)eax)->f_8;
            E_1020ae00:;
                t29 = (struct o_10142b80_13 *)XI_NARROW(((uint32_t)ecx * 0x54u) + ((uint32_t)edi));
                l_84 = (struct o_10142b80_v261 *)t29;
                if (g_106644e8 == 0)
                {
                    ebx = ((uint32_t)ecx * 0x4cu) + ((struct o_10005a40_v6463 *)eax)->f_20;
                    eax = g_106644e8;
                    esi = (uintptr_t)arg2->f_8_4;
                    loc_94 = in_ebx;
                    loc_98 = in_ebp;
                    loc_9c = in_esi;
                    loc_a0 = in_edi;
                    loc_84 = (uintptr_t)t29;
                    goto L_1020aea4;
                }
                edx = (uintptr_t)t29;
                ebx = ((uint32_t)ecx * 0x4cu) + ((struct o_10005a40_v6463 *)eax)->f_20;
                eax = g_106644e8;
                esi = (uintptr_t)arg2->f_8_4;
                loc_84 = (uintptr_t)t29;
            E_1020ae2b:;
                if (eax == ((struct o_1002a3b0_v535 *)esi)->f_34)
                {
                    loc_94 = in_ebx;
                    loc_98 = in_ebp;
                    loc_9c = in_esi;
                    loc_a0 = in_edi;
                    goto L_1020aea4;
                }
            E_1020ae30:;
                ((struct o_10146c60_v20 *)ebx)->f_0 = 2u;
                t30 = ((struct o_1002a3b0_v535 *)esi)->f_34;
                ((struct o_10146c60_v20 *)ebx)->f_44 = t30;
                if (g_106644ec != 0u)
                {
                    goto L_1020ae94;
                }
            E_1020ae45:;
                l_a4.f_0 = ebx;
                l_a8.f_0 = edx;
                *out_eax = (uintptr_t)arg1->f_0;
                t31 = arg1->f_0;
                t32 = XI_CALL_AT(-160, (uintptr_t)t31->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)edx, (uintptr_t)ebx);
                eax = t32;
            E_1020ae52:;
                if (((uint8_t)eax) == 0u)
                {
                    loc_84 = (uintptr_t)l_84;
                    goto L_1020ae9c;
                }
            E_1020ae56:;
                t33 = (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4 + 1u;
                ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = t33;
                if (((int32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4) >= ((int32_t)((struct o_1020a420_v4 *)g_106644e4)->f_0))
                {
                    eax = g_106644e4;
                    ecx = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                    edi = t33;
                    loc_94 = l_94.f_0;
                    loc_98 = l_98.f_0;
                    loc_9c = l_9c.f_0;
                    loc_a0 = l_a0.f_0;
                    goto L_1020aedf;
                }
                eax = g_106644e4;
                ecx = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
            E_1020ae70:;
                t34 = (struct o_10142b80_13 *)XI_NARROW(((uint32_t)ecx * 0x54u) + ((struct o_100087d0_v7 *)eax)->f_1c);
                l_84 = (struct o_10142b80_v261 *)t34;
                ebx = ((uint32_t)ecx * 0x4cu) + ((struct o_100087d0_v7 *)eax)->f_20;
                loc_84 = (uintptr_t)t34;
            L_1020ae9c:;
            E_1020ae9c:;
                t36 = ((struct o_100e5af0_v354 *)esi)->f_34;
                g_106644e8 = t36;
                eax = t36;
                loc_94 = l_94.f_0;
                loc_98 = l_98.f_0;
                loc_9c = l_9c.f_0;
                loc_a0 = l_a0.f_0;
            L_1020aea4:;
            E_1020aea4:;
                ((struct o_1000fdc0_v40 *)ebx)->f_0 = 0u;
                edi = (uintptr_t)(&((struct o_1000fdc0_v40 *)ebx)->p_4);
                ecx = 0x12u;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                if (g_106644ec != 0u)
                {
                    goto L_1020aed2;
                }
                eax = ((uint32_t)eax & 0xffffff00u) | g_106644ec;
            E_1020aebd:;
                l_a4.f_0 = ebx;
                t37 = (uintptr_t)l_84;
                l_a8.f_0 = t37;
                *out_eax = eax;
                t38 = XI_CALL_AT(-160, (uintptr_t)arg1->f_0->f_78, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)t37, (uintptr_t)ebx);
                t39 = (*out_ecx);
                eax = t38;
                ecx = t39;
                esi = t37;
            E_1020aecb:;
                if (((uint8_t)eax) == 0u)
                {
                    goto L_1020aeda;
                }
            E_1020aecf:;
                ((struct o_1020ac30_v887 *)esi)->f_48 = ebx;
            L_1020aed2:;
            E_1020aed2:;
                t40 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
                ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = (uint32_t)((uint32_t)t40 + 1u);
            L_1020aeda:;
            E_1020aeda:;
                eax = g_106644e4;
                loc_94 = l_94.f_0;
                loc_98 = l_98.f_0;
                loc_9c = l_9c.f_0;
                loc_a0 = l_a0.f_0;
            }
        }
    }
L_1020aedf:;
E_1020aedf:;
    l_a4.f_0 = 1u;
    t71 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1020ac30_v1107 *)eax)->f_8;
    l_a8.f_0 = t71;
    t72 = ((struct o_1020ac30_v1107 *)eax)->f_1c;
    l_ac.f_0 = t72;
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = (uintptr_t)((struct o_1020ac30_v1107 *)eax);
    t73 = (XI_AT(-176) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t72, t71, 1u, t72, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_1020aef1:;
    t75 = l_98.f_0;
    t76 = l_9c.f_0;
    t77 = l_a0.f_0;
    g_10385a04.f_0_2 = (uint16_t)3u;
    *out_ebx = l_94.f_0;
    *out_esi = t76;
    *out_edi = t77;
    *out_ebp = t75;
    *out_edx = edx;
    return eax;
L_1020ae94:;
E_1020ae94:;
    t35 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
    ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = (uint32_t)((uint32_t)t35 + 1u);
    loc_84 = (uintptr_t)l_84;
    goto L_1020ae9c;
L_1020b164:;
E_1020b164:;
    t78 = ((struct o_100446a0_v319 *)eax)->f_1c;
    if (t78 == 0u)
    {
        loc_94 = in_ebx;
        loc_98 = in_ebp;
        loc_9c = in_esi;
        loc_a0 = in_edi;
    }
    else
    {
    E_1020b169:;
        if (((struct o_100446a0_v319 *)eax)->f_1c == 0u)
        {
            esi = (uintptr_t)((struct o_100446a0_v319 *)eax);
            loc_94 = in_ebx;
            loc_98 = in_ebp;
            loc_9c = in_esi;
            loc_a0 = in_edi;
        }
        else
        {
            esi = (uintptr_t)((struct o_100446a0_v319 *)eax);
            eax = ((struct o_100446a0_v319 *)eax)->f_1c;
        E_1020b172:;
            l_a4.f_0 = eax;
            (XI_AT(-168) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t79 = (*out_ecx);
            t80 = (*out_edx);
            ecx = t79;
            edx = t80;
        E_1020b178:;
            ((struct o_100446a0_v319 *)esi)->f_1c = 0u;
            loc_94 = l_94.f_0;
            loc_98 = l_98.f_0;
            loc_9c = l_9c.f_0;
            loc_a0 = l_a0.f_0;
        }
    E_1020b17e:;
        if (((struct o_10005a40_v6463 *)esi)->f_20 != 0u)
        {
            eax = ((struct o_10005a40_v6463 *)esi)->f_20;
        E_1020b185:;
            l_a4.f_0 = eax;
            (XI_AT(-168) operator_delete(eax, &pnx_callee_eax, out_ecx));
        E_1020b18b:;
            ((struct o_10005a40_v6463 *)esi)->f_20 = 0u;
            loc_94 = l_94.f_0;
            loc_98 = l_98.f_0;
            loc_9c = l_9c.f_0;
            loc_a0 = l_a0.f_0;
        }
    E_1020b191:;
        ((struct o_100013c0_t3 *)esi)->f_0 = 0xffffffffu;
        eax = g_106644e4;
        loc_94 = l_94.f_0;
        loc_98 = l_98.f_0;
        loc_9c = l_9c.f_0;
        loc_a0 = l_a0.f_0;
    }
E_1020b19c:;
    t81 = ((struct o_100033c0_v18 *)eax)->f_4;
    ((struct o_100033c0_v18 *)eax)->f_0 = t81;
    t82 = ((struct o_1020a420_v4 *)g_106644e4)->f_1c;
    if (t82 != 0)
    {
        eax = g_106644e4;
        ecx = t81;
    }
    else
    {
        eax = g_106644e4;
        ecx = t81;
    E_1020b1ab:;
        t83 = (*((uint32_t *)eax)) * 0x54u;
        l_a4.f_0 = t83;
        *out_eax = ((*((uint32_t *)eax)) * 8u) - (*((uint32_t *)eax));
        t84 = *((uint32_t *)eax);
        {
            l_a0.f_0 = l_a0.f_0;
            l_9c.f_0 = l_9c.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = t83;
            t85 = (uint32_t)(XI_AT(-168) Allocator_Generic(XI_ROOM(t83), &pnx_callee_eax, out_ecx, out_edx));
        }
        t86 = (*out_ecx);
        t87 = (uint32_t)(*out_edx);
        eax = t85;
        ecx = t86;
        edx = t87;
        esi = t84;
    E_1020b1c2:;
        if (eax == 0)
        {
        E_1020b1e6:;
            ebp = 0u;
        }
        else
        {
            ebp = eax;
        E_1020b1cb:;
            if (((int32_t)(((uint32_t)esi) - 1u)) >= 0)
            {
                eax = ((uint32_t)esi) - 1u;
                edi = ebp;
            E_1020b1d4:;
                esi = (uint32_t)eax + 1u;
            L_1020b1d7:;
            E_1020b1d7:;
                *out_eax = eax;
                *out_edx = edx;
                t88 = item_list_row_reset_colors((struct o_101f4af0_0 *)edi, out_edx);
                t89 = (*out_ecx);
                t90 = (uint32_t)(*out_edx);
                eax = t88;
                ecx = t89;
                edx = t90;
            E_1020b1de:;
                if (((uint32_t)esi) != 1u)
                {
                    esi = ((uint32_t)esi) - 1u;
                    edi = (uint32_t)edi + 0x54u;
                    goto L_1020b1d7;
                }
            E_1020b1e4:;
            }
        }
    E_1020b1e8:;
        ((struct o_1020a420_v4 *)g_106644e4)->f_1c = (uintptr_t)((struct o_1020a420_v12 *)ebp);
        eax = g_106644e4;
    }
E_1020b1f7:;
    t91 = ((struct o_10005a40_v6463 *)eax)->f_20;
    if (t91 == 0u)
    {
    E_1020b1fc:;
        t92 = (*((uint32_t *)eax)) * 0x4cu;
        l_a4.f_0 = t92;
        *out_eax = *((uint32_t *)eax);
        t93 = *((uint32_t *)eax);
        {
            l_a0.f_0 = l_a0.f_0;
            l_9c.f_0 = l_9c.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = t92;
            t94 = (uint32_t)(XI_AT(-168) Allocator_Generic(XI_ROOM(t92), &pnx_callee_eax, out_ecx, out_edx));
        }
        eax = t94;
    E_1020b20d:;
        t95 = g_106644e4;
        ((struct o_1020a420_v4 *)t95)->f_20 = eax;
        eax = g_106644e4;
        ecx = t95;
    }
E_1020b21e:;
    g_106644f0 = 0u;
    t96 = (uintptr_t)arg2->f_8_4;
    ((struct o_1003ac40_2 *)eax)->f_c = t96;
    t97 = g_106644e4;
    ((struct o_1020a420_v4 *)t97)->f_8_4 = 0u;
    t98 = arg2->f_c;
    if (((uint16_t)t98) != 0u)
    {
        eax = t97;
    E_1020b238:;
        t99 = g_106644e4;
        ((struct o_1020a420_v4 *)t99)->a_e_2[1] = (uint16_t)arg2->f_e;
        ((struct o_1020a420_v4 *)g_106644e4)->a_e_2[2] = (uint16_t)arg2->f_10;
        ((struct o_1020a420_v4 *)g_106644e4)->a_e_2[3] = (uint16_t)arg2->f_12;
        g_106644e8 = 0xffffffffu;
    }
E_1020b26b:;
    t100 = (struct o_100013c0_t3 *)XI_NARROW((uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_20 + ((uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4 * 0x4cu));
    l_a4.f_0 = (uintptr_t)t100;
    t100->f_0 = 1u;
    arg1->f_3c = 0u;
    arg1->f_44 = (uint8_t)0x20u;
    arg1->f_45 = (uint8_t)0x18u;
    t101 = (uintptr_t)(((unsigned char *)(((struct o_1020a420_v4 *)g_106644e4)->f_1c) + ((int32_t)((uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4)) * XI_BY(84, 88)));
    l_a8.f_0 = t101;
    *out_eax = (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4 * 0x15u;
    *out_edx = t101;
    t102 = ((struct o_1020a420_v4 *)g_106644e4)->f_8_4;
    t103 = arg1->f_0;
    t104 = XI_CALL_AT(-160, (uintptr_t)t103->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 2u, (uintptr_t)t101, (uintptr_t)l_a4.f_0);
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
    edi = (uintptr_t)t103;
E_1020b2bc:;
    if (((uint8_t)eax) != 0u)
    {
    E_1020b2c0:;
        l_a4.f_0 = 1u;
        t107 = (uint32_t)((struct o_1020a420_v4 *)g_106644e4)->f_8_4 + 1u;
        ((struct o_1020a420_v4 *)g_106644e4)->f_8_4 = t107;
        t108 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1020a420_v4 *)g_106644e4)->f_8_2;
        l_a8.f_0 = t108;
        t109 = ((struct o_1020a420_v4 *)g_106644e4)->f_1c;
        l_ac.f_0 = t109;
        *out_esi = (uintptr_t)arg1;
        *out_edi = edi;
        *out_eax = g_106644e4;
        t110 = g_106644e4;
        t111 = (XI_AT(-176) YkWndList_SetItem((struct o_101f7020_0 *)arg1, t109, t108, 1u, t109, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t112 = (*out_edx);
        eax = t111;
        edx = t112;
    }
E_1020b2e3:;
    t113 = l_98.f_0;
    t114 = l_9c.f_0;
    t115 = l_a0.f_0;
    g_10385a04.f_0_2 = (uint16_t)2u;
    *out_ebx = l_94.f_0;
    *out_esi = t114;
    *out_edi = t115;
    *out_ebp = t113;
    *out_edx = edx;
    return eax;
L_1020b2f7:;
E_1020b2f7:;
    t116 = arg2->f_8_2;
    if (((uint16_t)t116) != 0u)
    {
        goto L_1020b30c;
    }
E_1020b2fd:;
    ((struct o_1009ee60_v201 *)eax)->f_16 = (uint8_t)2u;
    *out_ebx = l_94.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)((struct o_1009ee60_v201 *)eax);
L_1020b30c:;
E_1020b30c:;
    t117 = arg2->f_a_2;
    if (((uint16_t)t117) != 0u)
    {
        goto L_1020b321;
    }
E_1020b312:;
    ((struct o_1009ee60_v201 *)eax)->f_16 = (uint8_t)0u;
    *out_ebx = l_94.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uintptr_t)((struct o_1009ee60_v201 *)eax);
L_1020b321:;
E_1020b321:;
    ((struct o_1009ee60_v201 *)eax)->f_16 = (uint8_t)1u;
    loc_94 = l_94.f_0;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_a0 = l_a0.f_0;
L_1020b325:;
E_1020b325:;
    *out_ebx = loc_94;
    *out_esi = loc_9c;
    *out_edi = loc_a0;
    *out_ebp = loc_98;
    *out_edx = edx;
    return eax;
}

#undef XiStrSnprintf
#undef l_80
#undef l_84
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define AddSearchListItem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) AddSearchListItem(((a0) == 0x1020ac45u ? 1u : (a0) == 0x1020ac4fu ? 2u : (a0) == 0x1020ac5eu ? 3u : (a0) == 0x1020ac6fu ? 4u : (a0) == 0x1020ac7au ? 5u : (a0) == 0x1020ac83u ? 6u : (a0) == 0x1020ac96u ? 7u : (a0) == 0x1020aca4u ? 8u : (a0) == 0x1020acafu ? 9u : (a0) == 0x1020acb9u ? 10u : (a0) == 0x1020acd3u ? 11u : (a0) == 0x1020acddu ? 12u : (a0) == 0x1020ace6u ? 13u : (a0) == 0x1020acf9u ? 14u : (a0) == 0x1020ad00u ? 15u : (a0) == 0x1020ad08u ? 16u : (a0) == 0x1020ad0bu ? 17u : (a0) == 0x1020ad12u ? 18u : (a0) == 0x1020ad19u ? 19u : (a0) == 0x1020ad1eu ? 20u : (a0) == 0x1020ad3cu ? 21u : (a0) == 0x1020ad4fu ? 22u : (a0) == 0x1020ad68u ? 23u : (a0) == 0x1020ad78u ? 24u : (a0) == 0x1020ad82u ? 25u : (a0) == 0x1020ad98u ? 26u : (a0) == 0x1020ada7u ? 27u : (a0) == 0x1020adb4u ? 28u : (a0) == 0x1020adbeu ? 29u : (a0) == 0x1020adc5u ? 30u : (a0) == 0x1020adceu ? 31u : (a0) == 0x1020add9u ? 32u : (a0) == 0x1020adecu ? 33u : (a0) == 0x1020adf3u ? 34u : (a0) == 0x1020ae00u ? 35u : (a0) == 0x1020ae2bu ? 36u : (a0) == 0x1020ae30u ? 37u : (a0) == 0x1020ae45u ? 38u : (a0) == 0x1020ae52u ? 39u : (a0) == 0x1020ae56u ? 40u : (a0) == 0x1020ae70u ? 41u : (a0) == 0x1020ae94u ? 42u : (a0) == 0x1020ae9cu ? 43u : (a0) == 0x1020aea4u ? 44u : (a0) == 0x1020aebdu ? 45u : (a0) == 0x1020aecbu ? 46u : (a0) == 0x1020aecfu ? 47u : (a0) == 0x1020aed2u ? 48u : (a0) == 0x1020aedau ? 49u : (a0) == 0x1020aedfu ? 50u : (a0) == 0x1020aef1u ? 51u : (a0) == 0x1020af05u ? 52u : (a0) == 0x1020af0du ? 53u : (a0) == 0x1020af12u ? 54u : (a0) == 0x1020af2bu ? 55u : (a0) == 0x1020af39u ? 56u : (a0) == 0x1020af4du ? 57u : (a0) == 0x1020af56u ? 58u : (a0) == 0x1020af74u ? 59u : (a0) == 0x1020af8au ? 60u : (a0) == 0x1020af8du ? 61u : (a0) == 0x1020af9eu ? 62u : (a0) == 0x1020afa9u ? 63u : (a0) == 0x1020afb2u ? 64u : (a0) == 0x1020affeu ? 65u : (a0) == 0x1020b002u ? 66u : (a0) == 0x1020b011u ? 67u : (a0) == 0x1020b016u ? 68u : (a0) == 0x1020b03bu ? 69u : (a0) == 0x1020b040u ? 70u : (a0) == 0x1020b04au ? 71u : (a0) == 0x1020b063u ? 72u : (a0) == 0x1020b06au ? 73u : (a0) == 0x1020b071u ? 74u : (a0) == 0x1020b07au ? 75u : (a0) == 0x1020b0bcu ? 76u : (a0) == 0x1020b0c0u ? 77u : (a0) == 0x1020b0cbu ? 78u : (a0) == 0x1020b0d0u ? 79u : (a0) == 0x1020b0dbu ? 80u : (a0) == 0x1020b0e4u ? 81u : (a0) == 0x1020b126u ? 82u : (a0) == 0x1020b12au ? 83u : (a0) == 0x1020b135u ? 84u : (a0) == 0x1020b13au ? 85u : (a0) == 0x1020b15fu ? 86u : (a0) == 0x1020b164u ? 87u : (a0) == 0x1020b169u ? 88u : (a0) == 0x1020b172u ? 89u : (a0) == 0x1020b178u ? 90u : (a0) == 0x1020b17eu ? 91u : (a0) == 0x1020b185u ? 92u : (a0) == 0x1020b18bu ? 93u : (a0) == 0x1020b191u ? 94u : (a0) == 0x1020b19cu ? 95u : (a0) == 0x1020b1abu ? 96u : (a0) == 0x1020b1c2u ? 97u : (a0) == 0x1020b1cbu ? 98u : (a0) == 0x1020b1d4u ? 99u : (a0) == 0x1020b1d7u ? 100u : (a0) == 0x1020b1deu ? 101u : (a0) == 0x1020b1e4u ? 102u : (a0) == 0x1020b1e6u ? 103u : (a0) == 0x1020b1e8u ? 104u : (a0) == 0x1020b1f7u ? 105u : (a0) == 0x1020b1fcu ? 106u : (a0) == 0x1020b20du ? 107u : (a0) == 0x1020b21eu ? 108u : (a0) == 0x1020b238u ? 109u : (a0) == 0x1020b26bu ? 110u : (a0) == 0x1020b2bcu ? 111u : (a0) == 0x1020b2c0u ? 112u : (a0) == 0x1020b2e3u ? 113u : (a0) == 0x1020b2f7u ? 114u : (a0) == 0x1020b2fdu ? 115u : (a0) == 0x1020b30cu ? 116u : (a0) == 0x1020b312u ? 117u : (a0) == 0x1020b321u ? 118u : (a0) == 0x1020b325u ? 119u : 0u), (struct o_1020ac30_1 *)(uintptr_t)(a1), (struct o_1020ac30_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
