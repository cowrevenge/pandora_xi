/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226d00 */
#define XI_TYPED
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_10226d00.h"
#include "menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_10226ce0.h"

uint32_t menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(struct o_10226d00_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t zf;
    *out_eax = arg1;
    t1 = menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((uint16_t *)self, arg1);
    t2 = (*out_edx);
    t3 = menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((uint16_t *)self, arg2);
    t4 = (*out_edx);
    if (t1 == 0xffffffffu)
    {
        eax = t3;
        goto L_10226d74;
    }
    eax = t3;
    edx = t4;
    ebp = t1;
    if (eax == 0xffffffffu)
    {
        goto L_10226d74;
    }
    if (ebp == eax)
    {
        goto L_10226d74;
    }
    zf = ebp == eax;
    sf = ((int32_t)(ebp - eax)) < 0;
    of = ((ebp ^ eax) & (ebp ^ (ebp - eax))) >> 0x1fu;
    if (zf || (sf != of))
    {
        goto L_10226d52;
    }
    if (((int32_t)eax) >= ((int32_t)ebp))
    {
        goto L_10226d64;
    }
    esi = (uintptr_t)(&self->a_2[(int32_t)eax]);
    edi = (uintptr_t)(&self->a_0[(int32_t)eax]);
    ecx = ebp - eax;
    while (ecx)
    {
        *((uint16_t *)edi) = (uint16_t)(*((uint16_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-2) : 2u);
        edi = (uint32_t)edi + (in_df ? (-2) : 2u);
        ecx--;
    }
    self->a_0[(int32_t)ebp] = (uint16_t)((uint16_t)arg2);
    return (((eax & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | 1u;
L_10226d52:;
    if (((int32_t)eax) <= ((int32_t)ebp))
    {
        goto L_10226d64;
    }
L_10226d56:;
    t5 = *(uint16_t *)((unsigned char *)self - 2 + ((int32_t)eax) * 2);
    self->a_0[(int32_t)eax] = (uint16_t)((uint16_t)t5);
    if (((int32_t)(eax - 1u)) > ((int32_t)ebp))
    {
        eax = eax - 1u;
        edx = ((uint32_t)edx & 0xffff0000u) | t5;
        goto L_10226d56;
    }
    eax = eax - 1u;
L_10226d64:;
    self->a_0[(int32_t)ebp] = (uint16_t)((uint16_t)arg2);
    return (((eax & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | 1u;
L_10226d74:;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) menu_abisortw_wraps_OnKeyDown_step_currency_window_get_page_inner_step((struct o_10226d00_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
