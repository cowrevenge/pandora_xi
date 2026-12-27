/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080340 */
#define XI_TYPED
#include "cmd_unlisted_open_auction_menu_10080340.h"

/* not converted yet: AuctionMenu_CreateTaskOnce */
#ifdef XI_JUDGE32
#include "AuctionMenu_CreateTaskOnce_100a3040.h"
#ifdef XI_STACK
#define AuctionMenu_CreateTaskOnce(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(AuctionMenu_CreateTaskOnce)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define AuctionMenu_CreateTaskOnce(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(AuctionMenu_CreateTaskOnce)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t AuctionMenu_CreateTaskOnce(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define AuctionMenu_CreateTaskOnce(sp, ...) (AuctionMenu_CreateTaskOnce)(__VA_ARGS__)
#endif
void cmd_unlisted_open_auction_menu(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((uint32_t)AuctionMenu_CreateTaskOnce(-4, 0x0u, 0u, (uint32_t)(*out_ecx), (*out_edx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    *out_eax = param_3;
    return;
}

#undef AuctionMenu_CreateTaskOnce

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_unlisted_open_auction_menu(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmd_unlisted_open_auction_menu((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
