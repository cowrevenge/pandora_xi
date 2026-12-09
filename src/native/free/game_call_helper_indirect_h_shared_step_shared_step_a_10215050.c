/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10215050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"

uint32_t game_call_helper_indirect_h_shared_step_shared_step_a(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_102150b6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (78)) == 0u) goto L_102150b6;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (77)) == 0u) goto L_10215070;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (77));
    if ((uint8_t)eax == 1u) goto L_10215070;
    if ((uint8_t)eax != 2u) goto L_102150b6;
L_10215070: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) < (int16_t)xi_ld16(self + (380)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (380));
        goto L_102150b6;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (380));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)edx >= (int32_t)(eax + xi_ld16(self + (388)))) goto L_102150b6;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) < (int16_t)xi_ld16(self + (382)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (382));
        goto L_102150b6;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (382));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    return (int32_t)edx < (int32_t)(eax + xi_ld16(self + (390)));
L_102150b6: ;
    return eax & 0xffff0000u;
    return eax;
}
