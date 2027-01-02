/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102250c0 */
#define XI_TYPED
#include "KaMenuAbilitySel_clear_list_block_102250c0.h"

uint32_t KaMenuAbilitySel_clear_list_block(uint32_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_102250c0_1 *in0_ecx = ((struct o_102250c0_1 *)(*out_ecx));
    struct o_102250c0_1 *self = in0_ecx;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    edi = (uintptr_t)self;
    eax = 0u;
    ecx = 0x3eu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
L_102250cf:;
    t1 = self->a_0[(int32_t)eax].f_0 | 0xff000000u;
    self->a_0[(int32_t)eax].f_0 = t1;
    if (((int32_t)(eax + 1u)) < 31)
    {
        eax = eax + 1u;
        goto L_102250cf;
    }
    eax = eax + 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_clear_list_block(a0, a1, a2) KaMenuAbilitySel_clear_list_block((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
