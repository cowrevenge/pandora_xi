/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218110 */
#define XI_TYPED
#include "FaqWndMainW_scroll_to_10218110.h"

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
uint32_t FaqWndMainW_scroll_to(struct o_10218110_0 *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax = in_eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    uint32_t t2;
    if (((int32_t)arg3) <= ((int32_t)self->f_5c))
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)((int16_t)self->f_50);
        goto L_1021815b;
    }
    ebx = (uint32_t)((int16_t)self->f_50);
    esi = self->f_5c;
    q1 = (int64_t)cow_muls(0xae147ae1u, arg1 * arg3);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 5u);
    self->f_50 = (uint16_t)((uint16_t)(t2 + (t2 >> 0x1fu)));
    if (((int32_t)((uint32_t)esi - ((uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)))))) <= ((int32_t)arg3))
    {
        eax = (uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)));
        edx = t2 + (t2 >> 0x1fu);
        goto L_10218156;
    }
    eax = (uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)));
    edx = t2 + (t2 >> 0x1fu);
    self->f_50 = (uint16_t)((uint16_t)((uint32_t)esi - arg3));
L_10218161:;
    if (ebx != ((uint32_t)((int16_t)self->f_50)))
    {
        ecx = (uint32_t)((int16_t)self->f_50);
        (CTkMouse_fn_10037b30(-4, ecx, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return eax;
L_10218156:;
    if (((int16_t)edx) <= 0)
    {
        goto L_10218161;
    }
L_1021815b:;
    self->f_50 = (uint16_t)0u;
    goto L_10218161;
}

#undef CTkMouse_fn_10037b30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_scroll_to(a0, a1, a2, a3, a4, a5) (XI_SP(a5) FaqWndMainW_scroll_to((struct o_10218110_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
