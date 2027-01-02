/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d8880 */
#define XI_TYPED
#include "YkWndAuctionHistory_OpenWindow_101d8880.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndAuctionHistory_OpenWindow(struct o_101d8880_0 *param_1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)param_1, 0xau, in_eax);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_16_2 = (uint16_t)5u;
    param_1->f_30 = (uintptr_t)(&g_1037ed5c);
    param_1->f_26 = (uint16_t)0x12u;
    param_1->f_2c = (uint8_t)4u;
    param_1->f_2d = (uint8_t)4u;
    {
        *out_edx = (uint32_t)edx;
        t3 = (XI_AT(-24) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037eea0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionHistory_OpenWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndAuctionHistory_OpenWindow((struct o_101d8880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
