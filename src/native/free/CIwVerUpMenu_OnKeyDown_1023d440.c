/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwVerUpMenu_OnKeyDown_1023d440.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t CIwVerUpMenu_OnKeyDown(struct o_1023d440_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1023c290_v22 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) == 1u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1023d48a;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_1023d48a;
    }
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            ecx = 0u;
            goto L_1023d465;
        case 2:
            ecx = 1u;
            goto L_1023d46e;
        case 3:
            ;
        case 4:
            ;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_1023d48a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023d465:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = in_edx;
    t4 = (XI_AT(-8) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1023d46e:;
    (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t2 = *(struct o_1023c290_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 1u;
    t3 = ((uint32_t)((int16_t)arg2)) - 1u;
    self->a_0[0].f_1c_4 = t3;
    t2->f_5d = (uint8_t)1u;
    eax = (uintptr_t)t2;
    edx = t3;
L_1023d48a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwVerUpMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CIwVerUpMenu_OnKeyDown((struct o_1023d440_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
