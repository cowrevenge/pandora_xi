/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f860 */
#define XI_TYPED
#include "CIwHnCancel_OnKeyDown_1023f860.h"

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
/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#ifdef XI_STACK
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMoneyCtrl_fn_10037b90(sp, ...) (CTkMoneyCtrl_fn_10037b90)(__VA_ARGS__)
#endif
uintptr_t CIwHnCancel_OnKeyDown(struct o_1023f860_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx = (uint32_t)(*out_edx);
    struct o_1014d220_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1014d220_v3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_14 == 1u)
    {
        eax = self->f_14;
        edx = 1u;
        goto L_1023f893;
    }
    if (((uint32_t)((int16_t)arg1)) == 2u)
    {
        goto L_1023f87e;
    }
    if ((((uint32_t)((int16_t)arg1)) - 2u) == 3u)
    {
        goto L_1023f896;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = 1u;
        goto L_1023f893;
    }
L_1023f87e:;
    t4 = self->f_8;
    t4->f_5d = (uint8_t)1u;
    self->f_14 = 1u;
    self->f_18 = 0u;
    *out_eax = (uintptr_t)t4;
    *out_edx = 1u;
    t5 = CTkMouse_fn_10037b30(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1023f893:;
    *out_edx = edx;
    return eax;
L_1023f896:;
    t1 = self->f_8;
    t1->f_5d = (uint8_t)1u;
    self->f_14 = 1u;
    self->f_18 = 1u;
    *out_eax = (uintptr_t)t1;
    *out_edx = 1u;
    t2 = CTkMoneyCtrl_fn_10037b90(-4, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

#undef CTkMouse_fn_10037b30
#undef CTkMoneyCtrl_fn_10037b90

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnCancel_OnKeyDown(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CIwHnCancel_OnKeyDown((struct o_1023f860_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
