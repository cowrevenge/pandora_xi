/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d97b0 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_101d97b0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"

uintptr_t YkWndAuctionMain_YkWndAuctionMain_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d97c7;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d97ce;
        default:
            break;
    }
    t1 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = in_edx;
    t2 = g_10578204;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = t2;
E_101d97c7:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)esi, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101d97ce:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (XI_AT(0) YkWndSearchList_CloseSearch((struct o_1020a9d0_v118 *)g_1066342c, edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndAuctionMain_YkWndAuctionMain_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(((a0) == 0x101d97c7u ? 1u : (a0) == 0x101d97ceu ? 2u : 0u), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
