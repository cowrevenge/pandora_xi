/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5f60 */
#define XI_TYPED
#include "CommentEditMenu_open_101e5f60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CommentEditMenu_open(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    if (g_10663484 != 0)
    {
        eax = g_10663484;
        ((struct o_101336d0_v34 *)eax)->f_16 = (uint8_t)3u;
        ((struct o_101336d0_v34 *)eax)->f_17 = (uint8_t)0x73u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f868), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CommentEditMenu_open(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CommentEditMenu_open((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
