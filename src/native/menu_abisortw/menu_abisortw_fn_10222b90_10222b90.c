/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222b90 */
#define XI_TYPED
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaMenuAbilitySel_Create_10223ec0.h"

uintptr_t menu_abisortw_fn_10222b90(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
    }
    else
    {
        eax = g_104dfd98;
        if (((uint8_t)arg2) != 1u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103861d0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103861bc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        *out_eax = arg3;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XI_AT(-20) KaMenuAbilitySel_Create(0u, (struct o_10223ec0_1 *)g_10667148, arg1, arg2, arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, (struct o_10223ec0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t4;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10222b90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_abisortw_fn_10222b90((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
