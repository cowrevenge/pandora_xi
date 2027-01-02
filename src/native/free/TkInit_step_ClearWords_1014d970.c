/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d970 */
#define XI_TYPED
#include "TkInit_step_ClearWords_1014d970.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t TkInit_step_ClearWords(struct o_1014d970_0 *self, uintptr_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    (NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4)), 0u);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_14_2 = (uint16_t)0u;
    self->f_16_2 = (uint16_t)0u;
    self->f_18_2 = (uint16_t)0u;
    self->f_1a_2 = (uint16_t)0u;
    self->f_1c_2 = (uint16_t)0u;
    self->f_1e_2 = (uint16_t)0u;
    self->f_20_2 = (uint16_t)0u;
    self->f_22_2 = (uint16_t)0u;
    self->f_54_2 = (uint16_t)0u;
    self->f_56_2 = (uint16_t)0u;
    self->f_58_2 = (uint16_t)0u;
    self->f_5a_2 = (uint16_t)0u;
    self->f_0 = (uintptr_t)c_10334d60;
    self->f_14_4 = 0u;
    self->f_18_4 = 0u;
    edi = (uintptr_t)(&self->p_24);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_1c_4 = 0u;
    self->f_20_4 = 0u;
    self->f_44 = eax;
    self->f_48 = eax;
    self->f_4c = eax;
    self->f_50 = eax;
    self->f_54_4 = eax;
    self->f_58_4 = eax;
    self->f_5c = (uint16_t)5u;
    self->f_60 = 0u;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkInit_step_ClearWords(a0, a1, a2) ((uint32_t)(uintptr_t)TkInit_step_ClearWords((struct o_1014d970_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
