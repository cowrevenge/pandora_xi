/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_GetRenderFlags3_Bit17_10084ba0.h"

uint32_t XiActor_XiActor_GetRenderFlags3_Bit17(struct XiActor *self)
{
uint32_t eax;

    if ((self->atel_work) == 0u) goto L_10084bb4;
    eax = (self->atel_work);
    return xi_ld32(XI_PTR(unsigned char *, eax) + (300)) >> 0x11u & 1u;
L_10084bb4: ;
    return (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x1047d631u));
    return eax;
}
