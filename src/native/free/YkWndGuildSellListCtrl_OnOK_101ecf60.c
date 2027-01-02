/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ecf60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_OnOK_101ecf60.h"
#include "YkWndShop_Open_102107d0.h"
#include "item_look_count_entries_101cba50.h"

uint32_t YkWndGuildSellListCtrl_OnOK(struct o_101ecf60_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101ecf60_v10 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101ecf60_v10 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_101ecf60_v10 *t9;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = self->f_8;
        goto L_101ed017;
    }
    edx = self->f_8;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_101ed017;
    }
    if ((*(uintptr_t *)((unsigned char *)edx + XI_BY(0x48, 0x88) + ((uint8_t)arg1) * XI_BY(84, 156))) == 0)
    {
        eax = (((uint8_t)arg1) * 8u) - ((uint8_t)arg1);
        goto L_101ed017;
    }
    esi = *(uintptr_t *)((unsigned char *)edx + XI_BY(0x48, 0x88) + ((uint8_t)arg1) * XI_BY(84, 156));
    if (esi != 1u)
    {
        goto L_101ecfcd;
    }
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)((uint8_t)arg1);
    t1 = g_106636b8;
    t1->f_12 = (uint16_t)0u;
    *out_ebx = arg1;
    *out_eax = (uintptr_t)g_106636b8;
    t2 = g_106636b8;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)t1;
        t3 = ((XI_AT(-20) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t2, (*out_ebx), reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_101ecfcd:;
    t5 = ((((uint8_t)arg1) * 0x15u) & 0xffff0000u) | ((struct o_101ecf60_v8 *)esi)->f_0;
    *out_esi = esi;
    *out_edx = edx;
    t6 = (uint32_t)item_look_count_entries(((void *)(*out_ecx)), 0u, t5, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101ed017;
    }
    eax = t6;
    edx = t7;
    if (((struct o_101ecf60_v8 *)esi)->f_2 >= ((struct o_101ecf60_v8 *)esi)->f_3)
    {
        eax = (eax & 0xffffff00u) | ((struct o_101ecf60_v8 *)esi)->f_3;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ecf60_v8 *)esi)->f_2;
        goto L_101ed017;
    }
    eax = (eax & 0xffffff00u) | ((struct o_101ecf60_v8 *)esi)->f_3;
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)((uint8_t)arg1);
    t8 = ((struct o_101ecf60_v8 *)esi)->f_0;
    g_106636b8->f_12 = (uint16_t)((uint16_t)t8);
    *out_ebx = arg1;
    *out_eax = (eax & 0xffff0000u) | t8;
    t9 = g_106636b8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uintptr_t)t9;
        t10 = ((XI_AT(-20) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t9, (*out_ebx), reg_edi, (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_101ed017:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YkWndGuildSellListCtrl_OnOK((struct o_101ecf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
