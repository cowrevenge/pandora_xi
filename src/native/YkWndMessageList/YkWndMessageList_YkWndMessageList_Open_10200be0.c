/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200be0 */
#define XI_TYPED
#include "YkWndMessageList_YkWndMessageList_Open_10200be0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "YkWndMessageList_YkWndMessageList_Close_10200c90.h"
#include "YkWndMessageList_YkWndMessageList_MakeList_102007c0.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndMessageList_YkWndMessageList_Open(struct o_10200be0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10200be0_v21 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YkWndMessageList_YkWndMessageList_Close((struct o_10200c90_0 *)self, (*out_edx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t5 = (*out_edx);
    t6 = ((struct o_10200be0_v19 *)(*t4))->f_44c;
    t7 = *t4;
    self->f_74 = t6;
    *out_eax = t7;
    t8 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10200be0_v21 *)pnx_callee_eax));
    t9 = t8->f_0->f_12c;
    t10 = (uintptr_t)t8->f_0;
    self->f_70 = t9;
    self->f_34 = t9;
    self->f_49 = (uint8_t)1u;
    YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, t9);
    self->f_5c = arg2;
    self->f_16 = (uint16_t)5u;
    self->f_30 = (uintptr_t)(&g_10385174);
    self->f_26 = (uint16_t)0x10u;
    self->f_58 = arg1;
    self->f_60 = arg3;
    *out_edx = arg3;
    t11 = (XI_AT(-20) YkWndMessageList_YkWndMessageList_MakeList(0u, (struct o_102007c0_1 *)self, arg1, arg2, arg3, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, (struct o_102007c0_12 *)reg_ebx, reg_edi, (struct o_102007c0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        goto L_10200c8a;
    }
    eax = t11;
    edx = t12;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1038522c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    if (g_10578480 == 0)
    {
        eax = g_10578480;
    }
    else
    {
        eax = g_10578480;
        edx = t13;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t14 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10381fec), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t14;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10200c8a:;
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_YkWndMessageList_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) YkWndMessageList_YkWndMessageList_Open((struct o_10200be0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
