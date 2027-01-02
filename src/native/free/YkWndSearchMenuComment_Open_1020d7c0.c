/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d7c0 */
#define XI_TYPED
#include "YkWndSearchMenuComment_Open_1020d7c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t YkWndSearchMenuComment_Open(struct o_1020d7c0_0 *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t in_eax)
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
    if (((int16_t)arg1) < 0)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
    }
    else
    {
        if (((int16_t)arg1) >= 3)
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
        }
        else
        {
            self->f_14 = (uint16_t)((uint16_t)arg1);
            reg_eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg1);
            {
                pnx_callee_eax = reg_eax;
                t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385b04), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
            }
            eax = t1;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuComment_Open(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndSearchMenuComment_Open((struct o_1020d7c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7))))
