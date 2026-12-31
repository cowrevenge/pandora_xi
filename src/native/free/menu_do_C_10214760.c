/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214760 */
#define XI_TYPED
#include "menu_do_C_10214760.h"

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
void menu_do_C(struct o_10214760_0 *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    uint32_t t2;
    if (((int32_t)arg3) <= ((int32_t)self->f_186))
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)((int16_t)self->f_17a);
        goto L_102147b7;
    }
    ebx = (uint32_t)((int16_t)self->f_17a);
    esi = self->f_186;
    q1 = (int64_t)cow_muls(0xae147ae1u, arg1 * arg3);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 5u);
    self->f_17a = (uint16_t)((uint16_t)(t2 + (t2 >> 0x1fu)));
    if (((int32_t)((uint32_t)esi - ((uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)))))) <= ((int32_t)arg3))
    {
        eax = (uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)));
        edx = t2 + (t2 >> 0x1fu);
        goto L_102147b2;
    }
    eax = (uint32_t)((int16_t)(t2 + (t2 >> 0x1fu)));
    edx = t2 + (t2 >> 0x1fu);
    self->f_17a = (uint16_t)((uint16_t)((uint32_t)esi - arg3));
L_102147c0:;
    if (ebx != ((uint32_t)((int16_t)self->f_17a)))
    {
        ecx = (uint32_t)((int16_t)self->f_17a);
        (CTkMouse_fn_10037b30(-4, ecx, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
L_102147b2:;
    if (((int16_t)edx) <= 0)
    {
        goto L_102147c0;
    }
L_102147b7:;
    self->f_17a = (uint16_t)0u;
    goto L_102147c0;
}

#undef CTkMouse_fn_10037b30

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_C(a0, a1, a2, a3, a4, a5) (XI_SP(a5) menu_do_C((struct o_10214760_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4)))
