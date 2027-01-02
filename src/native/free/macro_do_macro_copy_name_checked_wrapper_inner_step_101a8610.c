/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8610 */
#define XI_TYPED
#include "macro_do_macro_copy_name_checked_wrapper_inner_step_101a8610.h"

uint32_t macro_do_macro_copy_name_checked_wrapper_inner_step(struct o_101a8610_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg1) < 0x14u)
    {
        goto L_101a861e;
    }
    *out_edx = arg1;
    return (uint32_t)in_eax & 0xffffff00u;
L_101a861e:;
    eax = (uintptr_t)(&self->a_644[0].f_1);
    esi = 0u;
L_101a862d:;
    if (((uint8_t *)eax)[-1] == 0xffu)
    {
        goto L_101a8636;
    }
    if ((*((uint8_t *)eax)) == ((uint8_t)arg1))
    {
        goto L_101a8641;
    }
L_101a8636:;
    if (((int32_t)(esi + 1u)) < 20)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (2));
        esi = esi + 1u;
        goto L_101a862d;
    }
L_101a8653:;
    t1 = self->f_66c;
    self->a_644[(uint8_t)arg1].f_1 = (uint8_t)((uint8_t)t1);
    self->a_644[(uint8_t)arg1].f_0 = (uint8_t)arg_0x8;
    arg_0x8 = ((uint32_t)arg_0x8 & 0xffffff00u) | ((uint32_t)((uint8_t)arg1));
    t2 = (uint32_t)arg_0x8;
    self->f_66c = (uint8_t)((uint8_t)arg1);
    eax = t2;
    edx = 0u;
L_101a8684:;
    if (((int32_t)edx) < 19)
    {
        goto L_101a8696;
    }
    self->a_644[(uint8_t)((uint32_t)eax)].f_1 = (uint8_t)0xffu;
L_101a86ab:;
    if (((int32_t)(edx + 1u)) < 20)
    {
        edx = edx + 1u;
        goto L_101a8684;
    }
    edx = edx + 1u;
L_101a86b1:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101a8641:;
    self->a_644[(int32_t)esi].f_1 = (uint8_t)self->a_644[(uint8_t)arg1].f_1;
    goto L_101a8653;
L_101a8696:;
    if (self->a_644[(uint8_t)((uint32_t)eax)].f_1 == 0xffu)
    {
        eax = self->a_644[(uint8_t)((uint32_t)eax)].f_1;
        goto L_101a86b1;
    }
    eax = self->a_644[(uint8_t)((uint32_t)eax)].f_1;
    arg_0x8 = ((uint32_t)arg_0x8 & 0xffffff00u) | ((uint32_t)((uint8_t)((uint32_t)eax)));
    eax = (uint32_t)arg_0x8;
    goto L_101a86ab;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_macro_copy_name_checked_wrapper_inner_step(a0, a1, a2, a3, a4, a5) macro_do_macro_copy_name_checked_wrapper_inner_step((struct o_101a8610_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
