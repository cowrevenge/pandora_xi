/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120730 */
#define XI_TYPED
#include "DamageNumberMenu_shape_get_10120730.h"
#include "Cell_GetFrameBounds_1011fa80.h"
#include "ShapeMng_FindShape_10120450.h"

uint32_t DamageNumberMenu_shape_get(struct o_10120730_0 *self, uint16_t *arg4, uint16_t *arg5, uintptr_t arg1, struct o_10003710_t3 *arg2, struct o_10120730_5 *arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10120510_v19 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (self->f_40 != 0)
    {
        goto L_10120756;
    }
    t1 = (XI_AT(-12) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036cf44), reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    self->f_40 = (struct o_10120660_v87 *)t1;
    if (t1 != 0)
    {
        goto L_10120756;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_10120756:;
    if ((*(uint32_t *)((unsigned char *)(self->f_40->f_0) - 192 + ((uint8_t)arg1) * 4)) != 0u)
    {
        ecx = (struct o_10120510_v19 *)*(uintptr_t *)((unsigned char *)(self->f_40->f_0) - 192 + ((uint8_t)arg1) * 4);
        edx = self->f_40->f_0;
        goto L_10120775;
    }
    return 0u;
L_10120775:;
    if (arg4 != 0)
    {
        t2 = ecx->f_20;
        *arg4 = (uint16_t)((uint16_t)t2);
        edx = ((uint32_t)edx & 0xffff0000u) | t2;
    }
    if (arg5 != 0)
    {
        *arg5 = (uint16_t)ecx->f_24;
    }
    t3 = (XI_AT(-16) Cell_GetFrameBounds((struct o_1011e2f0_0 *)ecx, (struct o_1002ce20_v830 *)arg2, (struct o_10003d70_v453 *)arg3, (uint32_t)reg_eax, reg_edi, reg_edx, (uint32_t)reg_esi, &reg_ecx, &reg_edx));
    return ((uint32_t)t3 & 0xffffff00u) | (t3 != 0);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DamageNumberMenu_shape_get(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) DamageNumberMenu_shape_get((struct o_10120730_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10003710_t3 *)(uintptr_t)(a4), (struct o_10120730_5 *)(uintptr_t)(a5)))
