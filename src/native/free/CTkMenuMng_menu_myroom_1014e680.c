/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e680 */
#define XI_TYPED
#include "CTkMenuMng_menu_myroom_1014e680.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPost_RequestEnterPostMode_1014ce80.h"

uintptr_t CTkMenuMng_menu_myroom(struct o_100030c0_v5 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1014e6b7;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_1014e706;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036fff0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    t2 = self->f_8;
    *out_edx = t1;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1014e6b7:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_1014e6eb;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        edx = in_edx;
        goto L_1014e6f6;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036fff0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    t7 = self->f_8;
    *out_edx = t6;
    t8 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1014e6eb:;
    *out_edx = in_edx;
    t10 = (XI_AT(-8) CTkPost_RequestEnterPostMode((struct o_1014ce80_0 *)g_10578450, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &reg_ecx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1014e6f6:;
    t12 = self->f_8;
    *out_edx = edx;
    t13 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t12, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_1014e706:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_menu_myroom(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMenuMng_menu_myroom((struct o_100030c0_v5 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9))))
