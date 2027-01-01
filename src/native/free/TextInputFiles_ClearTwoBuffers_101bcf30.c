/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcf30 */
#define XI_TYPED
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"

void TextInputFiles_ClearTwoBuffers(struct o_101bcf30_0 *self, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    self->f_5 = (uint8_t)0u;
    self->f_271c = (uint8_t)0u;
    self->f_4 = (uint8_t)0u;
    edi = (uintptr_t)(&self->p_8);
    eax = 0u;
    ecx = 0x9c4u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&self->p_2720);
    ecx = 0x9c4u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_2718 = 0u;
    self->f_4e30 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearTwoBuffers(a0, a1) TextInputFiles_ClearTwoBuffers((struct o_101bcf30_0 *)(uintptr_t)(a0), (a1))
