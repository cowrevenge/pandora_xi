/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ecf60 */
#define XI_TYPED
#include "YkWndGuildSellListCtrl_OnOK_101ecf60.h"
#include "item_look_count_entries_101cba50.h"

/* not converted yet: YkWndShop_Open */
#ifdef XI_JUDGE32
#include "YkWndShop_Open_102107d0.h"
#ifdef XI_STACK
#define YkWndShop_Open(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndShop_Open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkWndShop_Open(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndShop_Open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkWndShop_Open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndShop_Open(sp, ...) (YkWndShop_Open)(__VA_ARGS__)
#endif
uint32_t YkWndGuildSellListCtrl_OnOK(struct o_101ecf60_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101ecf60_v10 *t1;
    uint32_t t10;
    uintptr_t t11;
    struct o_101ecf60_v10 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_101ecf60_v10 *t9;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = (uintptr_t)self->f_8;
        goto L_101ed017;
    }
    edx = (uintptr_t)self->f_8;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_101ed017;
    }
    if (((struct o_101ecf60_v2 *)edx)->a_48[(uint8_t)arg1].f_0 == 0)
    {
        eax = (((uint8_t)arg1) * 8u) - ((uint8_t)arg1);
        goto L_101ed017;
    }
    esi = ((struct o_101ecf60_v2 *)edx)->a_48[(uint8_t)arg1].f_0;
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
    t3 = (YkWndShop_Open(-20, g_10664508, (uintptr_t)t2, (*out_ebx), 0u, esi, 0u, &pnx_callee_eax, out_ecx, out_edx), 0u);
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_101ecfcd:;
    t5 = ((((uint8_t)arg1) * 0x15u) & 0xffff0000u) | ((struct o_101ecf60_v8 *)esi)->f_0;
    *out_esi = esi;
    *out_edx = (uintptr_t)((struct o_101ecf60_v2 *)edx);
    t6 = item_look_count_entries(((void *)(*out_ecx)), 0u, t5, (uintptr_t)((struct o_101ecf60_v2 *)edx), out_eax, out_ecx, out_edx);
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
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101ecf60_v8 *)esi)->f_3;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101ecf60_v8 *)esi)->f_2;
        goto L_101ed017;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101ecf60_v8 *)esi)->f_3;
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)((uint8_t)arg1);
    t8 = ((struct o_101ecf60_v8 *)esi)->f_0;
    g_106636b8->f_12 = (uint16_t)((uint16_t)t8);
    *out_ebx = arg1;
    *out_eax = (((uint32_t)eax) & 0xffff0000u) | t8;
    t9 = g_106636b8;
    t10 = (YkWndShop_Open(-20, g_10664508, (uintptr_t)t9, (*out_ebx), 0u, esi, 0u, &pnx_callee_eax, out_ecx, out_edx), 0u);
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
L_101ed017:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef YkWndShop_Open

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellListCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YkWndGuildSellListCtrl_OnOK((struct o_101ecf60_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
