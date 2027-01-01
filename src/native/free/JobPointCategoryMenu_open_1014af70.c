/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014af70 */
#define XI_TYPED
#include "JobPointCategoryMenu_open_1014af70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t JobPointCategoryMenu_open(uint32_t pnx_entry, struct o_1014af70_1 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_1014af91;
        default:
            break;
    }
    self->f_54 = (uint8_t)((uint8_t)arg1);
    self->f_58 = 0u;
    reg_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371a10), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t1;
E_1014af91:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenu_open(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) JobPointCategoryMenu_open(((a0) == 0x1014af91u ? 1u : 0u), (struct o_1014af70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8))))
