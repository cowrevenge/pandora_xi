/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a2a0 */
#define XI_TYPED
#include "ranking_board_open_list_1020a2a0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void ranking_board_open_list(struct o_1020a2a0_0 *self, uint32_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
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
    uint32_t t1;
    uintptr_t t2;
    self->f_50 = (uint8_t)((uint8_t)arg1);
    if ((((uint32_t)((int8_t)arg1)) - 1u) > 6u)
    {
        goto L_1020a310;
    }
    switch (((uint32_t)((int8_t)arg1)) - 1u)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            goto L_1020a2ba;
        case 3:
            goto L_1020a2c3;
        case 4:
            goto L_1020a2cc;
        case 5:
            ;
        case 6:
            goto L_1020a2d5;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1020a2ba:;
    self->f_30 = (uintptr_t)(&g_103855e8);
L_1020a2dc:;
    self->f_16 = (uint16_t)5u;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, ((uint32_t)((int8_t)arg1)) - 1u);
    t2 = (*out_edx);
    self->f_26 = (uint16_t)0x10u;
    self->f_2c = (uint8_t)0u;
    self->f_2d = (uint8_t)4u;
    self->f_51 = (uint8_t)1u;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10385618), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_1020a310:;
    return;
L_1020a2c3:;
    self->f_30 = (uintptr_t)(&g_10385600);
    goto L_1020a2dc;
L_1020a2cc:;
    self->f_30 = (uintptr_t)(&g_103855f4);
    goto L_1020a2dc;
L_1020a2d5:;
    self->f_30 = (uintptr_t)(&g_1038560c);
    goto L_1020a2dc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ranking_board_open_list(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) ranking_board_open_list((struct o_1020a2a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
