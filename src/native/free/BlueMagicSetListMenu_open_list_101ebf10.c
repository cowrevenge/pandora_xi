/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebf10 */
#define XI_TYPED
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void BlueMagicSetListMenu_open_list(struct o_101ebf10_0 *self, uint32_t arg4, uintptr_t *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_10134250_v558 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_n22232 **t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        self->f_58 = arg1;
        self->f_54 = arg3;
        self->f_50 = arg2;
        t1 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 0xau, arg2);
        *out_edx = *self->f_58;
        t2 = *self->f_58;
        t3 = XI_CALL_AT(-8, (uintptr_t)((struct o_101df590_v35 *)t2)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 0u);
        t4 = (*out_edx);
        *out_eax = *self->f_58;
        t5 = *self->f_58;
        t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_101df590_v35 *)t5)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_58, (uintptr_t)0u, 0u);
        t7 = self->f_58;
        self->f_16 = (uint16_t)((uint16_t)t6);
        self->f_30 = t3;
        self->f_26 = (uint16_t)0x12u;
        *out_edx = *t7;
        t8 = *t7;
        t9 = XI_CALL_AT(-8, (uintptr_t)((struct o_101df590_v35 *)t8)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 0u);
        t10 = (*out_edx);
        t11 = self->f_58;
        self->f_40 = t9;
        *out_eax = *t11;
        *out_edx = t10;
        t12 = *t11;
        t13 = XI_CALL_AT(-8, (uintptr_t)((struct o_101df590_v35 *)t12)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (((uint8_t)t13) == 0u)
        {
            edx = t15;
        }
        else
        {
            ecx = t14;
            edx = t15;
            t16 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22232 **)pnx_callee_eax));
            t17 = (*t16)->f_6b0;
            self->f_49 = (uint8_t)1u;
            self->f_34 = t17;
            self->f_2e = (uint8_t)0u;
            self->f_2f = (uint8_t)6u;
            edx = t17;
        }
        self->f_2c = (uint8_t)0u;
        self->f_2d = (uint8_t)3u;
        self->f_47 = (uint8_t)1u;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10382040), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        if (self->f_8 != 0)
        {
            eax = t18;
            esi = self->f_8;
            esi->f_38 = (uint16_t)((uint16_t)arg4);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_open_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) BlueMagicSetListMenu_open_list((struct o_101ebf10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
