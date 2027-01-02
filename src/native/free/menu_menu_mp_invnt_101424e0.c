/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101424e0 */
#define XI_TYPED
#include "menu_menu_mp_invnt_101424e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void menu_menu_mp_invnt(struct o_101424e0_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_n22232 **t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        self->f_50 = 0xfffffc19u;
        self->f_54 = 0xfffffc19u;
        self->f_58 = (uintptr_t)arg1;
        self->f_5c = arg2;
        t1 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 0xbu, arg2);
        *out_edx = *arg1;
        t2 = *arg1;
        t3 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t2)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t4 = (*out_edx);
        *out_eax = *arg1;
        t5 = *arg1;
        t6 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t5)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        self->f_16 = (uint16_t)((uint16_t)t6);
        self->f_30 = t3;
        self->f_26 = (uint16_t)0x12u;
        *out_edx = *arg1;
        t7 = *arg1;
        t8 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t7)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t9 = (*out_edx);
        self->f_40 = t8;
        *out_eax = *arg1;
        *out_edx = t9;
        t10 = *arg1;
        t11 = XI_CALL_AT(-12, (uintptr_t)((struct o_100fca00_0 *)t10)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (((uint8_t)t11) == 0u)
        {
            eax = t11;
            edx = t13;
        }
        else
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            *out_eax = eax;
            t14 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22232 **)pnx_callee_eax));
            t15 = (*t14)->f_6b0;
            self->f_49 = (uint8_t)1u;
            self->f_34 = t15;
            self->f_2e = (uint8_t)0u;
            self->f_2f = (uint8_t)6u;
            eax = (uintptr_t)t14;
            edx = t15;
        }
        self->f_2c = (uint8_t)0u;
        self->f_2d = (uint8_t)3u;
        self->f_47 = (uint8_t)1u;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371540), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        if (self->f_8 != 0)
        {
            esi = self->f_8;
            ((struct o_10134250_v558 *)esi)->f_38 = (uint16_t)0x81u;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_menu_mp_invnt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) menu_menu_mp_invnt((struct o_101424e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
