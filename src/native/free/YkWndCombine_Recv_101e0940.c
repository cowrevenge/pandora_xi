/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0940 */
#define XI_TYPED
#include "YkWndCombine_Recv_101e0940.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "menu_tskill2_fn_101e0700_101e0700.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

/* not converted yet: YkWndCombine_Recv_inner_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_Recv_inner_step_101e1b40.h"
#ifdef XI_STACK
#define YkWndCombine_Recv_inner_step(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndCombine_Recv_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndCombine_Recv_inner_step(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(YkWndCombine_Recv_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndCombine_Recv_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define YkWndCombine_Recv_inner_step(sp, ...) (YkWndCombine_Recv_inner_step)(__VA_ARGS__)
#endif
uint32_t YkWndCombine_Recv(uintptr_t arg1, uintptr_t in_df, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    menu_tskill2_fn_101e15f0((struct o_1005e4e0_0 *)g_106634ac, reg_eax);
    t1 = (*out_edx);
    if (((struct o_101e0940_0 *)arg1)->f_4 > 0xeu)
    {
        edx = t1;
        goto L_101e0a35;
    }
    eax = ((struct o_101e0940_0 *)arg1)->f_4;
    edx = t1;
    switch (eax)
    {
        case 0:
            ;
        case 12:
            goto L_101e096f;
        case 1:
            goto L_101e09b3;
        case 2:
            ;
        case 14:
            goto L_101e0a03;
        case 3:
            goto L_101e0a07;
        case 4:
            goto L_101e0a0f;
        case 6:
            goto L_101e0a0b;
        case 7:
            goto L_101e0a13;
        case 13:
            goto L_101e0a17;
        case 5:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            goto L_101e0a35;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101e096f:;
    t16 = g_106634b4;
    esi = arg1;
    edi = t16 + 0x18u;
    ecx = 0xdu;
    while (ecx)
    {
        ((struct o_10015cb0_v964 *)edi)->f_0_4 = ((struct o_10015cb0_v964 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10015cb0_v964 *)edi)->f_0_2 = (uint16_t)((struct o_10015cb0_v964 *)esi)->f_0_2;
    *out_edx = t16;
    {
        pnx_callee_eax = reg_eax;
        t17 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f298), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    *out_ebx = arg1;
    t19 = ((uint32_t)YkWndCombine_Recv_inner_step(-20, (uintptr_t)g_106634b8, arg1, in_df, reg_edi, reg_esi));
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = menu_tskill2_fn_101e0700((struct o_101e0700_0 *)g_106634ac);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t22;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
L_101e09b3:;
    *out_edx = edx;
    (XI_AT(-20) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0xau, 0xau >> 8, 0xau >> 16, &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    t8 = g_106634b4;
    esi = arg1;
    edi = (uint32_t)t8 + 0x18u;
    ecx = 0xdu;
    while (ecx)
    {
        ((struct o_10015cb0_v964 *)edi)->f_0_4 = ((struct o_10015cb0_v964 *)esi)->f_0_4;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10015cb0_v964 *)edi)->f_0_2 = (uint16_t)((struct o_10015cb0_v964 *)esi)->f_0_2;
    *out_edx = t7;
    t9 = g_106634b4;
    {
        pnx_callee_eax = reg_eax;
        t10 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f298), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_ebx = arg1;
    t12 = ((uint32_t)YkWndCombine_Recv_inner_step(-20, (uintptr_t)g_106634b8, arg1, in_df, reg_edi, reg_esi));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = menu_tskill2_fn_101e0700((struct o_101e0700_0 *)g_106634ac);
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t15;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
L_101e0a03:;
    loc_10 = 0xcu;
L_101e0a37:;
    *out_edx = edx;
    t23 = (XI_AT(-20) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, loc_10, (uint32_t)loc_10 >> 8, (uint32_t)loc_10 >> 16, &pnx_callee_eax, out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = menu_tskill2_fn_101e0700((struct o_101e0700_0 *)g_106634ac);
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t26;
    return ((uint32_t)t25 & 0xffffff00u) | 1u;
L_101e0a07:;
    loc_10 = 9u;
    goto L_101e0a37;
L_101e0a0b:;
    loc_10 = 0xdu;
    goto L_101e0a37;
L_101e0a0f:;
    loc_10 = 0xeu;
    goto L_101e0a37;
L_101e0a13:;
    loc_10 = 0x10u;
    goto L_101e0a37;
L_101e0a17:;
    *out_ebx = arg1;
    *out_edx = edx;
    t3 = (XI_AT(-20) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x64u, 0x64u >> 8, 0x64u >> 16, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = menu_tskill2_fn_101e0700((struct o_101e0700_0 *)g_106634ac);
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_101e0a35:;
    loc_10 = 0xbu;
    goto L_101e0a37;
    return 0u;
}

#undef YkWndCombine_Recv_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkWndCombine_Recv((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
