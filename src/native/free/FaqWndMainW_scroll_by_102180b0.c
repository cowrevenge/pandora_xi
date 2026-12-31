/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102180b0 */
#define XI_TYPED
#include "FaqWndMainW_scroll_by_102180b0.h"

/* not converted yet: CTkMouse_fn_10037b30 */
#ifdef XI_JUDGE32
#include "CTkMouse_fn_10037b30_10037b30.h"
#ifdef XI_STACK
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMouse_fn_10037b30(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMouse_fn_10037b30)((struct CTkMouse *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMouse_fn_10037b30(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMouse_fn_10037b30(sp, ...) (CTkMouse_fn_10037b30)(__VA_ARGS__)
#endif
uint32_t FaqWndMainW_scroll_by(struct o_102180b0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax = 0u;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = self->f_5c;
    t2 = self->f_50;
    self->f_50 = (uint16_t)((uint16_t)(arg1 + (((uint32_t)in_edx & 0xffff0000u) | t2)));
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
    self->f_50 = (uint16_t)((uint16_t)(eax - (uint32_t)arg2));
L_102180f3:;
    if (edi != ((uint32_t)((int16_t)self->f_50)))
    {
        eax = (uint32_t)((int16_t)self->f_50);
        (CTkMouse_fn_10037b30(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return eax;
L_102180e8:;
    if (((int16_t)edx) <= 0)
    {
        goto L_102180f3;
    }
L_102180ed:;
    self->f_50 = (uint16_t)0u;
    goto L_102180f3;
}

#undef CTkMouse_fn_10037b30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_scroll_by(a0, a1, a2, a3, a4) (XI_SP(a4) FaqWndMainW_scroll_by((struct o_102180b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
