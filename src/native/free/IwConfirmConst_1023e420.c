/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e420 */
#define XI_TYPED
#include "IwConfirmConst_1023e420.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"

void IwConfirmConst(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = *((uintptr_t *)&g_10668c78.a_0[0].p_390);
    ((struct o_10164b80_v337 *)t1)->f_30 = 0u;
    ((struct o_10164b80_v337 *)t1)->f_18 = 0u;
    ((struct o_10164b80_v337 *)t1)->f_20 = (uint8_t)0u;
    ((struct o_10164b80_v337 *)t1)->f_14 = 1u;
    ((struct o_10164b80_v337 *)t1)->f_34 = 0u;
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_390);
    ((struct o_10164b80_v337 *)t2)->f_14 = 2u;
    *out_ebx = 0u;
    *out_eax = t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103883dc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = (*((uintptr_t *)&g_10668c78.a_0[0].p_390)) + 0x30u;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-16) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t5, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_eax = eax;
    t8 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103883dc), reg_esi, out_edx));
    esi = eax;
    eax = t8;
    if (((int32_t)esi) >= 0)
    {
        goto L_1023e487;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_1023e487:;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = ((struct o_10164b80_v337 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_390)))->f_14;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwConfirmConst(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) IwConfirmConst((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
