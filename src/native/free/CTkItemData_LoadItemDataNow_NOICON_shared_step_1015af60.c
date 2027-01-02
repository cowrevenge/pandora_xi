/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015af60 */
#define XI_TYPED
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"
#include "CTkObject_dtor_10126330.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON_shared_step(struct o_1015af60_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t esi, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t v_eax;
    struct o_100108b0_v517 *v_ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_14cc == 0)
    {
        v_eax = in_eax;
        edx = in_edx;
    }
    else
    {
        v_ecx = self->f_14cc;
        reg_eax = (uintptr_t)v_ecx->f_0;
        *out_edx = in_edx;
        t1 = v_ecx->f_0;
        t2 = XI_CALL((uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)v_ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        v_eax = t2;
        edx = t3;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    reg_eax = CTkObject_dtor();
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_LoadItemDataNow_NOICON_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) CTkItemData_LoadItemDataNow_NOICON_shared_step((struct o_1015af60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
