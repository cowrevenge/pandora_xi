/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139250 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkGift_OnKeyDown_10139250.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t CTkGift_OnKeyDown(uint32_t pnx_entry, struct o_10139250_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013925a;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013925f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10139268;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013926b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_10139275;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_1013927c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101392a6;
        case 8:
            eax = (*out_eax);
            self = ((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101392bb;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101392c5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101392d0;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101392d7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101392dd;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101392eb;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101392fa;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_101392fe;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_10139307;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10139250_1 *)(*out_ecx));
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            goto E_1013930c;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) == 2u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 2u;
        goto L_101392bb;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x4)))) - 2u;
E_1013925a:;
    if (eax == 4u)
    {
        eax = (uint32_t)eax - 4u;
        goto L_1013926b;
    }
    eax = (uint32_t)eax - 4u;
E_1013925f:;
    if (eax == 2u)
    {
        eax = (uint32_t)eax - 2u;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1013930c;
    }
    eax = (uint32_t)eax - 2u;
L_10139268:;
E_10139268:;
    return eax;
L_1013926b:;
E_1013926b:;
    if (g_10578484 == 0)
    {
        ecx = g_10578484;
        goto L_101392a6;
    }
    ecx = g_10578484;
E_10139275:;
    if (((struct o_10021680_v65 *)ecx)->f_8 == 0)
    {
        eax = ((struct o_10021680_v65 *)ecx)->f_8;
        goto L_101392a6;
    }
    eax = ((struct o_10021680_v65 *)ecx)->f_8;
E_1013927c:;
    (XI_AT(-12) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)eax, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, 0xau, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t1 = g_10578484;
    arg_0x8 = 0u;
    t2 = ((struct o_1007d110_v30 *)t1)->a_0[0].f_8_4;
    arg_0x4 = t2;
    *out_edx = t1;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t1, out_edx);
L_101392a6:;
E_101392a6:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_4.f_0 = 0u;
        t3 = CTkTrade_TradeCancel((struct o_10151340_0 *)((struct x_CTkTrade *)ecx), (*out_eax), &pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-4) CTkTrade_RequestExitTradeMode((*out_edx), out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101392bb:;
E_101392bb:;
    if ((*(struct o_n22211 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_5a != 2u)
    {
        goto L_10139268;
    }
    ecx = (uintptr_t)(*(struct o_n22211 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
E_101392c5:;
    if ((((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
        edx = in_edx;
        goto L_1013930c;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
E_101392d0:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_101392d7;
        case 1:
            goto L_101392dd;
        case 2:
            goto L_101392eb;
        case 3:
            goto L_101392fa;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101392d7:;
E_101392d7:;
    loc_8 = 5u;
L_101392fe:;
E_101392fe:;
    ecx = ((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_8_4;
    edx = g_10578484;
L_10139307:;
E_10139307:;
    *out_edx = edx;
    t8 = (XI_AT(-12) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, loc_8, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_1013930c:;
E_1013930c:;
    *out_edx = edx;
    (XI_AT(-4) YmSePlayWindowSelect((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t11 = (*out_edx);
    t12 = g_10578484;
    arg_0x8 = 0u;
    t13 = ((struct o_1007d110_v30 *)t12)->a_0[0].f_8_4;
    arg_0x4 = t13;
    *out_edx = t11;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, t11, out_edx);
L_101392dd:;
E_101392dd:;
    eax = g_10578484;
    ecx = ((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_8_4;
    edx = in_edx;
    loc_8 = 6u;
    goto L_10139307;
L_101392eb:;
E_101392eb:;
    ecx = ((struct o_1007d110_v30 *)g_10578484)->a_0[0].f_8_4;
    edx = in_edx;
    loc_8 = 7u;
    goto L_10139307;
L_101392fa:;
E_101392fa:;
    loc_8 = 8u;
    goto L_101392fe;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkGift_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkGift_OnKeyDown(((a0) == 0x1013925au ? 1u : (a0) == 0x1013925fu ? 2u : (a0) == 0x10139268u ? 3u : (a0) == 0x1013926bu ? 4u : (a0) == 0x10139275u ? 5u : (a0) == 0x1013927cu ? 6u : (a0) == 0x101392a6u ? 7u : (a0) == 0x101392bbu ? 8u : (a0) == 0x101392c5u ? 9u : (a0) == 0x101392d0u ? 10u : (a0) == 0x101392d7u ? 11u : (a0) == 0x101392ddu ? 12u : (a0) == 0x101392ebu ? 13u : (a0) == 0x101392fau ? 14u : (a0) == 0x101392feu ? 15u : (a0) == 0x10139307u ? 16u : (a0) == 0x1013930cu ? 17u : 0u), (struct o_10139250_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
