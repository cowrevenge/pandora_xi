/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da6a0 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "FFWCaSetAuctionCategory_10103fa0.h"
#include "FFWCaSetAuctionMarket_10103f90.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndAuctionMarket_init_query_1020a730.h"
#include "YkWndAuctionMarket_set_query_inner_step_101d7780.h"

void YkWndAuctionMain_fn_101da6a0(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        *out_edx = in_edx;
        t1 = g_10663428;
        {
            *out_ecx = t1;
            YkWndAuctionMarket_init_query((uint32_t)(*out_eax), out_ecx, out_edx);
        }
        t2 = (*out_edx);
        t3 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
        *out_eax = g_104dfd98;
        *out_ecx = t3;
        *out_edx = t2;
        t4 = g_104dfd98;
        t5 = YkWndAuctionItem_MakeListOwn_shared_step(t3);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        *out_ecx = t6;
        *out_edx = t7;
        FFWCaSetAuctionMarket(t1 + 0x7ecu, t5, out_ecx);
        t8 = 0u;
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edx = t10;
        FFWCaSetAuctionCategory((struct o_10103fa0_0 *)(t1 + 0x7ecu), arg1);
        t11 = 0u;
        t12 = (*out_edx);
        (XI_AT(-20) YkWndAuctionMarket_set_query_inner_step((void *)g_10663448, arg1, t1 + 0x7ecu, reg_ebp, arg1, reg_ebx, reg_edi, reg_esi));
        ((struct o_101d9200_v1 *)g_10663428)->f_8c8 = (uint16_t)((uint16_t)arg1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da6a0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndAuctionMain_fn_101da6a0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
