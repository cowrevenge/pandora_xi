/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da630 */
#define XI_TYPED
#include "YkWndAuctionMain_OnKeyDown_101da630.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndAuctionMain_fn_100dfa20_100dfa20.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t YkWndAuctionMain_OnKeyDown(uint32_t pnx_entry, void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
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
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101da638;
        case 2:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101da640;
        case 3:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101da643;
        case 4:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101da646;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101da64f;
        case 6:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101da657;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            goto E_101da685;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_101da698;
        default:
            break;
    }
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101da698;
    }
E_101da638:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101da685;
    }
E_101da640:;
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101da657;
    }
E_101da643:;
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_101da698;
    }
E_101da646:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 3u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkWndAuctionMain_fn_100dfa20(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101da698;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_101da64f:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_101da657:;
E_101da657:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    t6 = StringPageDestroyAll(((void *)(*out_ecx)), 0x12u, (*out_edx), 0xdu, 0x12u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    (XI_AT(-12) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t6, 2u, (*out_eax), (*out_edx), reg_esi, out_edx));
    t8 = (*out_edx);
    *out_eax = g_10663440;
    *out_edx = t8;
    t9 = g_10663440;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t9, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101da685:;
E_101da685:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ef68), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_101da698:;
E_101da698:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndAuctionMain_OnKeyDown(((a0) == 0x101da638u ? 1u : (a0) == 0x101da640u ? 2u : (a0) == 0x101da643u ? 3u : (a0) == 0x101da646u ? 4u : (a0) == 0x101da64fu ? 5u : (a0) == 0x101da657u ? 6u : (a0) == 0x101da685u ? 7u : (a0) == 0x101da698u ? 8u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
