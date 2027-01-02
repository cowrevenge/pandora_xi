/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d95b0 */
#define XI_TYPED
#include "BetYnCallBack_101d95b0.h"
#include "BetYnCallBack_shared_step_101d75d0.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "auction_send_bid_100dfbe0.h"

uintptr_t BetYnCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101d95c6;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101d95f9;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101d9608;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101d9615;
        default:
            break;
    }
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        t1 = BetYnCallBack_shared_step(0u);
        t2 = (*out_edx);
        if (((int32_t)t1) < 0)
        {
            eax = t1;
            edx = t2;
        E_101d9608:;
            *out_eax = eax;
            *out_edx = edx;
            t8 = (XI_AT(-8) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x6cu, 0x6cu >> 8, 0x6cu >> 16, &pnx_callee_eax, out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
        else
        {
            eax = t1;
        E_101d95c6:;
            *out_edx = g_1066345c;
            t3 = g_1066345c;
            auction_send_bid(g_10663460, eax, arg1, t3, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t4 = (*out_edx);
            t5 = g_105781f8;
            g_1066344e = (uint8_t)1u;
            g_1066344d = (uint8_t)0u;
            if (t5 == 0)
            {
                eax = t5;
                edx = t4;
            }
            else
            {
                eax = t5;
                edx = t4;
            E_101d95f9:;
                *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
                *out_edx = edx;
                t6 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 0x80000000u, &pnx_callee_eax, out_edx);
                t7 = (*out_edx);
                eax = t6;
                edx = t7;
            }
        }
    }
E_101d9615:;
    {
        *out_edx = edx;
        t10 = (XI_AT(-20) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), reg_esi, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BetYnCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) BetYnCallBack(((a0) == 0x101d95c6u ? 1u : (a0) == 0x101d95f9u ? 2u : (a0) == 0x101d9608u ? 3u : (a0) == 0x101d9615u ? 4u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
