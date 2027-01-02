/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6800 */
#define XI_TYPED
#include "YkWndAuctionItem_dtor_101d6800.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "menu_roomlist_fn_101d6850_101d6850.h"

void YkWndAuctionItem_dtor(struct o_101d6800_0 *self, uint32_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_103384c8;
    t1 = (XI_AT(-64) menu_roomlist_fn_101d6850_101d6850((struct o_101d6850_0 *)self, in_edx, (uint32_t)(*out_esi), &reg_ecx, &reg_edx, &pnx_callee_esi));
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    *out_esi = saved_esi;
    reg_edx = edx;
    reg_eax = ((XI_AT(-64) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)(*out_esi), reg_edi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionItem_dtor(a0, a1, a2) YkWndAuctionItem_dtor((struct o_101d6800_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
