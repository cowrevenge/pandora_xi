/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e26b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a_101e26b0.h"

uint32_t SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)(xi_ld16((uint32_t)(uintptr_t)(self) + (6))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)(xi_ld16((uint32_t)(uintptr_t)(self) + (8)) & 0x7fffu));
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xau);
    esi = arg1 + 8u;
L_101e26d4: ;
    t1 = xi_ld16(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t1));
    if ((uint16_t)t1 != 0u)
    {
        ecx = (ecx & 0xffff0000u) | t1;
    }
    else
    {
        ecx = (ecx & 0xffff0000u) | t1;
        xi_st8(XI_PTR(unsigned char *, arg1 + eax + 0x38u), (uint8_t)(1u));
    }
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        esi = esi + 2u;
        goto L_101e26d4;
    }
    return 0u;
    return eax;
}
