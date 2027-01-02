/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102180b0 */
#define XI_TYPED
#include "FaqWndMainW_scroll_by_102180b0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t FaqWndMainW_scroll_by(struct o_102180b0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = self->a_0[0].f_5c_2;
    t2 = self->a_0[0].f_50_2;
    self->a_0[0].f_50_2 = (uint16_t)((uint16_t)(arg1 + (((uint32_t)in_edx & 0xffff0000u) | t2)));
    if (((int32_t)arg2) <= ((int32_t)t1))
    {
        edx = arg1 + (((uint32_t)in_edx & 0xffff0000u) | t2);
        edi = (uint32_t)((int16_t)t2);
        goto L_102180ed;
    }
    eax = t1;
    edx = arg1 + (((uint32_t)in_edx & 0xffff0000u) | t2);
    edi = (uint32_t)((int16_t)t2);
    if (((int32_t)(eax - ((uint32_t)((int16_t)edx)))) <= ((int32_t)arg2))
    {
        goto L_102180e8;
    }
    self->a_0[0].f_50_2 = (uint16_t)((uint16_t)(eax - (uint32_t)arg2));
L_102180f3:;
    if (edi != ((uint32_t)((int16_t)self->a_0[0].f_50_2)))
    {
        eax = (uint32_t)((int16_t)self->a_0[0].f_50_2);
        (XI_AT(-4) CTkMouse_fn_10037b30((void *)self, reg_edx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, &reg_edx));
    }
    return reg_eax;
L_102180e8:;
    if (((int16_t)edx) <= 0)
    {
        goto L_102180f3;
    }
L_102180ed:;
    self->a_0[0].f_50_2 = (uint16_t)0u;
    goto L_102180f3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_scroll_by(a0, a1, a2, a3, a4) (XI_SP(a4) FaqWndMainW_scroll_by((struct o_102180b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
