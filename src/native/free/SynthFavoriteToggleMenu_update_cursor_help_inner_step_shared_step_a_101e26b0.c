/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e26b0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a_101e26b0.h"

uint32_t SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a(uintptr_t self, struct o_101e26b0_1 *arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    arg1->f_4 = (uint16_t)((struct o_101e26b0_0 *)self)->a_4[0].f_2_2;
    arg1->f_6 = (uint16_t)(((struct o_101e26b0_0 *)self)->a_4[0].f_4_2 & 0x7fffu);
    eax = 0u;
    ecx = self;
    edx = self + 0xau;
    esi = (uintptr_t)(&arg1->p_8);
L_101e26d4:;
    t1 = *((uint16_t *)edx);
    *((uint16_t *)esi) = (uint16_t)((uint16_t)t1);
    if (((uint16_t)t1) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | t1;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | t1;
        arg1->a_38[(int32_t)eax] = (uint8_t)1u;
    }
    if (((int32_t)(eax + 1u)) < 8)
    {
        eax = eax + 1u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        goto L_101e26d4;
    }
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a(a0, a1) SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_101e26b0_1 *)(uintptr_t)(a1))
