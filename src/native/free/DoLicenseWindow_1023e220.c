/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e220 */
#define XI_TYPED
#include "DoLicenseWindow_1023e220.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void DoLicenseWindow(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103883a0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (uintptr_t)((void *)(*out_ecx));
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    t3 = (uintptr_t)(&(*((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388))->f_1c);
    *out_eax = t3;
    *out_edx = edx;
    t4 = (XI_AT(-8) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t3, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883a0), reg_esi, out_edx));
    {
        *out_eax = (*((struct o_10164b80_v203 **)&g_10668c78.a_0[0].p_388))->f_18;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DoLicenseWindow(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) DoLicenseWindow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
