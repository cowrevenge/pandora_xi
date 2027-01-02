/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10131b40 */
#define XI_TYPED
#include "CTkEquip_CTkEquip_is_item_menu_open_10131b40.h"
#include "CTkEquip_CloseEquip_101332d0.h"

uint32_t CTkEquip_CTkEquip_is_item_menu_open(struct o_10074e60_v26 *self, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
        goto L_10131b5a;
    }
    if (g_10663740 == 0)
    {
        eax = g_10663740;
        edx = in_edx;
        goto L_10131b5a;
    }
    eax = g_10663740;
    if (((struct o_10130a80_v322 *)eax)->f_8 == 0)
    {
        edx = ((struct o_10130a80_v322 *)eax)->f_8;
        goto L_10131b5a;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10131b5a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t1 = ((XI_AT(-4) CTkEquip_CloseEquip((struct o_10028cd0_v279 *)self, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return (uint32_t)t1 & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_CTkEquip_is_item_menu_open(a0, a1, a2, a3) (XI_SP(a2) CTkEquip_CTkEquip_is_item_menu_open((struct o_10074e60_v26 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
