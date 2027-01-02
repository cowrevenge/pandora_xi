/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da8a0 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da8a0_101da8a0.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"

void YkWndAuctionMain_fn_101da8a0(uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_101d8140_12 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = g_1037ede7[(int32_t)((uint32_t)((int16_t)arg_0x4))];
    *out_eax = (uint32_t)((int16_t)arg_0x4);
    *out_edx = t1;
    t2 = ((XI_AT(-8) YkWndAuctionMain_fn_101da6a0(t1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101d8140_12 *)pnx_callee_eax));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101d8140_12 *)eax);
        t4 = ((XI_AT(-12) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_101d8140_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da8a0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkWndAuctionMain_fn_101da8a0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (a8)))
