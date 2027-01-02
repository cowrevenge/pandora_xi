/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218110 */
#define XI_TYPED
#include "FaqWndMainW_scroll_to_10218110.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t FaqWndMainW_scroll_to(struct o_102180b0_0 *self, uintptr_t arg1, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = in_eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    uint32_t t2;
    if (((int32_t)arg3) <= ((int32_t)self->a_0[0].f_5c_2))
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)((int16_t)self->a_0[0].f_50_2);
        goto L_1021815b;
    }
    ebx = (uint32_t)((int16_t)self->a_0[0].f_50_2);
    esi = self->a_0[0].f_5c_2;
    q1 = (int64_t)cow_muls(0xae147ae1u, (uint32_t)arg1 * (uint32_t)arg3);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 5u);
    self->a_0[0].f_50_2 = (uint16_t)((uint16_t)(t2 + (t2 >> 0x1fu)));
    if (((int32_t)((uint32_t)esi - ((uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)))))) <= ((int32_t)arg3))
    {
        eax = (uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)));
        edx = t2 + (t2 >> 0x1fu);
        goto L_10218156;
    }
    eax = (uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)));
    edx = t2 + (t2 >> 0x1fu);
    self->a_0[0].f_50_2 = (uint16_t)((uint16_t)((uint32_t)esi - (uint32_t)arg3));
L_10218161:;
    if (ebx != ((uint32_t)((int16_t)self->a_0[0].f_50_2)))
    {
        ecx = (uint32_t)((int16_t)self->a_0[0].f_50_2);
        ((XI_AT(-4) CTkMouse_fn_10037b30((void *)ecx, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    }
    return eax;
L_10218156:;
    if (((int16_t)edx) <= 0)
    {
        goto L_10218161;
    }
L_1021815b:;
    self->a_0[0].f_50_2 = (uint16_t)0u;
    goto L_10218161;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_scroll_to(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) FaqWndMainW_scroll_to((struct o_102180b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))))
