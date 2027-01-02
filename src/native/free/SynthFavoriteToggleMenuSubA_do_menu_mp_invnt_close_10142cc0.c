/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142cc0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close_10142cc0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SynthFavoriteToggleMenuSubA_on_key_shared_step_10141e40.h"
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"
#include "menu_mp_invnt_close_101425a0.h"

uint32_t SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_10142310_v2 *t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t1 = SynthFavoriteToggleMenuSubA_on_key_shared_step(arg1);
        t2 = (*out_edx);
        *out_edx = t2;
        (XI_AT(-12) menu_mp_invnt_close((*out_eax), out_edx));
        t3 = (*out_edx);
        t4 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
        *out_edx = t3;
        t5 = g_10578204;
        t6 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t4, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx));
        t7 = (*out_edx);
        *out_edx = t7;
        (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t5, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            t10 = ((XI_AT(-16) SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_edx);
        t12 = g_10578284;
        g_10371480 = t10;
        t12->f_1c = 0u;
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SynthFavoriteToggleMenuSubA_do_menu_mp_invnt_close((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
