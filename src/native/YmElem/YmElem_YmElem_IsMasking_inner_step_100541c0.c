/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100541c0 */
#define XI_TYPED
#include "YmElem_YmElem_IsMasking_inner_step_100541c0.h"
#include "CMoTask_Destructor_100747c0.h"

uintptr_t YmElem_YmElem_IsMasking_inner_step(uint32_t pnx_entry, struct o_100541c0_1 *self, struct o_100541c0_v6 **in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    struct o_100541c0_v6 *t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            self = ((struct o_100541c0_1 *)(*out_ecx));
            goto E_100541d2;
        case 2:
            eax = (uintptr_t)in_eax;
            self = ((struct o_100541c0_1 *)(*out_ecx));
            goto E_100541df;
        default:
            break;
    }
    self->f_0 = (struct o_10037730_v6 *)c_1032b654;
    self->f_18 = 0u;
    if (self->f_38 == 0)
    {
        goto L_100541df;
    }
    eax = (uintptr_t)self->f_38;
E_100541d2:;
    t1 = *((struct o_100541c0_v6 **)eax);
    t1->f_a8 = 0u;
    *out_edx = 0u;
    {
        *out_edx = 0u;
        reg_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, (uintptr_t)t1, out_edx));
    }
    return reg_eax;
L_100541df:;
E_100541df:;
    *(uint32_t *)XI_NARROW((uintptr_t)0xa8u) = 0u;
    *out_edx = 0u;
    {
        *out_edx = 0u;
        reg_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, 0u, out_edx));
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_YmElem_IsMasking_inner_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmElem_YmElem_IsMasking_inner_step(((a0) == 0x100541d2u ? 1u : (a0) == 0x100541dfu ? 2u : 0u), (struct o_100541c0_1 *)(uintptr_t)(a1), (struct o_100541c0_v6 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
