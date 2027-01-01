/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6850 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6850_101d6850.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_roomlist_fn_101d6850(struct o_101d6850_0 *self, uintptr_t eax, uint32_t esi, uintptr_t in_eax, uint32_t saved_esi, uint32_t arg_0x4, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t v_eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_5c == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        v_eax = self->f_5c;
        (XI_AT(-64) operator_delete(v_eax, &pnx_callee_eax, &reg_ecx));
        t1 = (uint32_t)reg_ecx;
        t2 = reg_edx;
        ecx = t1;
        edx = t2;
        self->f_5c = 0u;
    }
    if (self->f_60 == 0u)
    {
        v_eax = self->f_60;
    }
    else
    {
        v_eax = self->f_60;
        reg_eax = v_eax;
        t3 = (uint32_t)(XI_AT(-64) operator_delete(v_eax, &pnx_callee_eax, &reg_ecx));
        v_eax = t3;
        self->f_60 = 0u;
    }
    *out_esi = in_esi;
    return (uint32_t)v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6850(a0, a1, a2, a3, a4, a5, a6) menu_roomlist_fn_101d6850((struct o_101d6850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
