/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102146f0 */
#define XI_TYPED
#include "menu_do_C_a_102146f0.h"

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
void menu_do_C_a(struct o_102146f0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = self->f_186;
    t2 = self->f_17a;
    self->f_17a = (uint16_t)((uint16_t)(arg1 + ((in_edx & 0xffff0000u) | t2)));
    if (((int32_t)arg2) <= ((int32_t)t1))
    {
        edx = arg1 + ((in_edx & 0xffff0000u) | t2);
        edi = (uint32_t)((int16_t)t2);
        goto L_10214739;
    }
    eax = t1;
    edx = arg1 + ((in_edx & 0xffff0000u) | t2);
    edi = (uint32_t)((int16_t)t2);
    if (((int32_t)(eax - ((uint32_t)((int16_t)edx)))) <= ((int32_t)arg2))
    {
        goto L_10214734;
    }
    self->f_17a = (uint16_t)((uint16_t)(eax - arg2));
L_10214742:;
    if (edi != ((uint32_t)((int16_t)self->f_17a)))
    {
        eax = (uint32_t)((int16_t)self->f_17a);
        (CTkMouse_fn_10037b30(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
L_10214734:;
    if (((int16_t)edx) <= 0)
    {
        goto L_10214742;
    }
L_10214739:;
    self->f_17a = (uint16_t)0u;
    goto L_10214742;
}

#undef CTkMouse_fn_10037b30

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_C_a(a0, a1, a2, a3, a4) (XI_SP(a4) menu_do_C_a((struct o_102146f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3)))
